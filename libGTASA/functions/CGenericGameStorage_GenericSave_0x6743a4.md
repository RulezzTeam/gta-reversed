# Function: `GenericSave`

> **Qualified Name:** `CGenericGameStorage::GenericSave`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6743a4` |
| **Signature** | `bool GenericSave(int SlotNum)` |
| **Return Type** | `bool` |
| **Namespace** | `CGenericGameStorage` |
| **Class** | `CGenericGameStorage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 262 |
| **Body Range** | `0x6743a4` .. `0x6747bb` |

## Function Metadata

**Comment:**

GenericGameStorage_overlap.cpp:176
DWARF DIE: cc0727
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6743a4
 * Qualified namespace: CGenericGameStorage
 * Class / struct (namespace): CGenericGameStorage
 * Signature: bool GenericSave(int SlotNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetFenceCount @ 0x331620 | (global)
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x675490 | CGenericGameStorage
 * CALLEE: Construct @ 0x324b20 | CSimpleVariablesSaveStructure
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: Save @ 0x32cdb0 | CTheScripts
 * CALLEE: Save @ 0x32a790 | CPools
 * CALLEE: Save @ 0x32d250 | CGarages
 * CALLEE: Save @ 0x320eb0 | CGameLogic
 * CALLEE: Save @ 0x319a50 | CPathFind
 * CALLEE: Save @ 0x324a40 | CPickups
 * CALLEE: Save @ 0x330c40 | CRestart
 * CALLEE: Save @ 0x3197e0 | CRadar
 * CALLEE: Save @ 0x32fbf0 | CTheZones
 * CALLEE: Save @ 0x31d220 | CGangs
 * CALLEE: Save @ 0x31a7d0 | CTheCarGenerators
 * CALLEE: Save @ 0x3201b0 | CPlayerInfo
 * CALLEE: Save @ 0x31f3a0 | CStats
 * CALLEE: Save @ 0x31ca60 | CSetPieces
 * CALLEE: Save @ 0x31be30 | CStreaming
 * CALLEE: Save @ 0x31a0a0 | CPedType
 * CALLEE: Save @ 0x31b9b0 | CTagManager
 * CALLEE: Save @ 0x328760 | CIplStore
 * CALLEE: Save @ 0x32ae30 | CShopping
 * CALLEE: Save @ 0x330060 | CGangWars
 * CALLEE: Save @ 0x321070 | CStuntJumpManager
 * CALLEE: Save @ 0x327a00 | CEntryExitManager
 * CALLEE: Save @ 0x323c30 | CAERadioTrackManager
 * CALLEE: SaveUser3dMarkers @ 0x325b70 | C3dMarkers
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: void * | void
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* GenericGameStorage_overlap.cpp:176
   DWARF DIE: cc0727
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGenericGameStorage::GenericSave(int SlotNum)

{
  bool bVar1;
  bool bVar2;
  int32 iVar3;
  void *__dest;
  int iVar4;
  CSimpleVariablesSaveStructure CStack_210;
  
                    /* Unresolved local var: CSimpleVariablesSaveStructure simpleVars@[???]
                       Unresolved local var: uint32 amountToSave@[???]
                       Unresolved local var: int diff@[???]
                       Unresolved local var: bool bCloseSuccess@[???] */
  ResetFenceCount();
                    /* Begin: inline bool OpenFileForWriting(void) */
  ms_bFailed = false;
  ms_FileHandle = CFileMgr::OpenFile(ms_ValidSaveName,"wb");
  if (ms_FileHandle == 0) {
    PcSaveHelper.ErrorCode = 4;
    return false;
  }
  ms_FilePos = 0;
  ms_WorkBufferPos = 0;
  if (_ms_WorkBuffer == (uint8 *)0x0) {
    _ms_WorkBuffer = operator_new__(0xfde9);
                    /* Begin: inline void Initialize(EndianBuffer * this, uint8 * data, size_t size)
                        */
    ms_WorkBuffer.size = 0xfde9;
    ms_WorkBuffer.data = _ms_WorkBuffer;
  }
  iVar4 = -1;
  ms_CheckSum = 0;
  do {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 block@[???]
                       Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: bool lastUseDataFence@[???] */
    bVar2 = UseDataFence;
                    /* Begin: inline bool SaveDataToWorkBuffer<char>(char * pData, int32 size)
                       Unresolved local var: char * pDataCopy@[???] */
    UseDataFence = false;
    bVar1 = _SaveDataToWorkBuffer(ms_BlockTagName,5);
    if (!bVar1) goto LAB_00674774;
    UseDataFence = bVar2;
    switch(iVar4) {
    case 0:
      CTheScripts::Save();
joined_r0x00674514:
      if (ms_bFailed == false) goto LAB_006746c0;
      goto LAB_00674774;
    case 1:
      CPools::Save();
      break;
    case 2:
      CGarages::Save();
      break;
    case 3:
      CGameLogic::Save();
      break;
    case 4:
      CPathFind::Save(&ThePaths);
      break;
    case 5:
      CPickups::Save();
      break;
    case 7:
      CRestart::Save();
      break;
    case 8:
      CRadar::Save();
      break;
    case 9:
      CTheZones::Save();
      break;
    case 10:
      CGangs::Save();
      break;
    case 0xb:
      CTheCarGenerators::Save();
      break;
    case 0xe:
      CPlayerInfo::Save(CWorld::Players + CWorld::PlayerInFocus);
      break;
    case 0xf:
      CStats::Save();
      break;
    case 0x10:
      CSetPieces::Save();
      break;
    case 0x11:
      CStreaming::Save();
      break;
    case 0x12:
      CPedType::Save();
      break;
    case 0x13:
      CTagManager::Save();
      break;
    case 0x14:
      CIplStore::Save();
      break;
    case 0x15:
      CShopping::Save();
      break;
    case 0x16:
      CGangWars::Save();
      break;
    case 0x17:
      CStuntJumpManager::Save();
      break;
    case 0x18:
      CEntryExitManager::Save();
      break;
    case 0x19:
      CAERadioTrackManager::Save();
      break;
    case 0x1a:
      C3dMarkers::SaveUser3dMarkers();
      break;
    case 0x1b:
      CPostEffects::Save();
    default:
      break;
    case -1:
      CSimpleVariablesSaveStructure::Construct(&CStack_210);
      bVar2 = UseDataFence;
                    /* Begin: inline bool
                       SaveDataToWorkBuffer<CSimpleVariablesSaveStructure>(CSimpleVariablesSaveStructure
                       * pData, int32 size) */
      UseDataFence = false;
      __dest = malloc(0x1ac);
      memcpy(__dest,&CStack_210,0x1ac);
      bVar1 = _SaveDataToWorkBuffer(__dest,0x1ac);
      free(__dest);
      ms_bFailed = (bool)(~bVar1 & 1);
      UseDataFence = bVar2;
      goto joined_r0x00674514;
    }
    if (ms_bFailed != false) goto LAB_00674774;
LAB_006746c0:
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x1c);
  SaveBriefs();
  if ((int)(0xfde4 - ms_WorkBufferPos) < 0) {
    ms_WorkBufferPos = 65000;
    bVar2 = SaveWorkBuffer(false);
    if (!bVar2) {
LAB_00674774:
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
  }
  else {
    ms_WorkBufferPos = 0xfde4;
  }
  bVar2 = SaveWorkBuffer(true);
                    /* Begin: inline bool CloseFile(void) */
  if (_ms_WorkBuffer != (uint8 *)0x0) {
    operator_delete__(_ms_WorkBuffer);
    _ms_WorkBuffer = (uint8 *)0x0;
                    /* Begin: inline void Reset(EndianBuffer * this) */
    ms_WorkBuffer.data = (uint8 *)0x0;
    ms_WorkBuffer.size = 0;
  }
  iVar3 = CFileMgr::CloseFile(ms_FileHandle);
  if ((bVar2) && (strncpy(ms_SaveFileNameJustSaved,ms_ValidSaveName,0x103), iVar3 == 0)) {
    CPad::FixPadsAfterSave();
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6743c4` | **CALL** | `` | `(ram, 0x331620, 8)` | Direct function call |
| 1 | `0x6743c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6743c4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6743c4` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6743c4` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6743c4` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6743c4` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6743c4` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6743c4` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6743c4` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6743c4` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6743c4` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6743dc` | **COPY** | `(ram, 0xd9ae20, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x6743e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x100001f2, 8), (unique, 0x100001d2, 8)` | Direct function call |
| 14 | `0x6743e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6743e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6743e4` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6743e4` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6743e4` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6743e4` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6743e4` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6743e4` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6743e4` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6743e4` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6743e4` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6743e4` | **COPY** | `(unique, 0x100001d2, 8)` | `(const, 0x813e10, 8)` | Direct copy/assignment of a value |
| 26 | `0x6743e4` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(const, 0x0, 8), (const, 0xd99280, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6743f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x6743f4` | **CBRANCH** | `` | `(ram, 0x6746e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x674410` | **COPY** | `(ram, 0xd9ae18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x674418` | **COPY** | `(ram, 0xd9ae08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x67441c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd9adf0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 32 | `0x67441c` | **CBRANCH** | `` | `(ram, 0x67443c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 33 | `0x674428` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0xfde9, 8)` | Direct function call |
| 34 | `0x674428` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x674428` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x674428` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x674428` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x674428` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x674428` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x674428` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x674428` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(register, 0x4000, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x674428` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x674428` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x674428` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x674438` | **COPY** | `(ram, 0xd9ae00, 8)` | `(const, 0xfde9, 8)` | Direct copy/assignment of a value |
| 46 | `0x674438` | **COPY** | `(unique, 0x1000072e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 47 | `0x67443c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x67443c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x67443c` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x67443c` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (unique, 0x1000072e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x67443c` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x67443c` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x67443c` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(register, 0x4000, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x67443c` | **MULTIEQUAL** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x67443c` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x67443c` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x674458` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 58 | `0x67445c` | **COPY** | `(ram, 0xd9927c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 59 | `0x674464` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x674464` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x674464` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x674464` | **MULTIEQUAL** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (ram, 0xd9927c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x674464` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x674464` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x674464` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x674464` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x674464` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x674464` | **MULTIEQUAL** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x674464` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x674464` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x674464` | **COPY** | `(unique, 0x10000711, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 72 | `0x674470` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 73 | `0x674474` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x675490, 8), (unique, 0x100001da, 8), (const, 0x5, 4)` | Direct function call |
| 74 | `0x674474` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x674474` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x674474` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x674474` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x674474` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x674474` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x674474` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x674474` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x674474` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x674474` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x674474` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x674474` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(const, 0x0, 8), (const, 0x98cafc, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x674478` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 87 | `0x674478` | **CBRANCH** | `` | `(ram, 0x674774, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 88 | `0x674498` | **BRANCHIND** | `` | `(register, 0x40d0, 4)` | Indirect (computed) branch; target from register/memory |
| 89 | `0x674498` | **COPY** | `(unique, 0x1000072d, 1)` | `(unique, 0x10000711, 1)` | Direct copy/assignment of a value |
| 90 | `0x67449c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6744a0` | **CALL** | `` | `(ram, 0x324b20, 8), (unique, 0x23700, 8)` | Direct function call |
| 92 | `0x6744a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6744a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000072d, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6744a0` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6744a0` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6744a0` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6744a0` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6744a0` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6744a0` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6744a0` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6744a0` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6744a0` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6744a0` | **COPY** | `(unique, 0x10000712, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 104 | `0x6744ac` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 105 | `0x6744b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x1ac, 8)` | Direct function call |
| 106 | `0x6744b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6744b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6744b4` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6744b4` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6744b4` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6744b4` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6744b4` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6744b4` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6744b4` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6744b4` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6744b4` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6744b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6744c4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 119 | `0x6744c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6744c4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6744c4` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6744c4` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6744c4` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6744c4` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6744c4` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6744c4` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6744c4` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6744c4` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6744c4` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6744d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x675490, 8), (register, 0x4000, 8), (const, 0x1ac, 4)` | Direct function call |
| 131 | `0x6744d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6744d0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6744d0` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6744d0` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6744d0` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6744d0` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6744d0` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6744d0` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6744d0` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6744d0` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6744d0` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6744e4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 143 | `0x6744e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6744e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6744e4` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6744e4` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6744e4` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6744e4` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6744e4` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6744e4` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6744e4` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6744e4` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6744e4` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6744ec` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(register, 0x4000, 1)` | Bitwise NOT (one's complement) |
| 155 | `0x6744f8` | **INT_AND** | `(unique, 0x10000738, 1)` | `(unique, 0x56300, 1), (const, 0x1, 1)` | Bitwise AND |
| 156 | `0x6744f8` | **CAST** | `(unique, 0x24300, 1)` | `(unique, 0x10000738, 1)` | Type cast without changing bit representation |
| 157 | `0x674504` | **COPY** | `(unique, 0x10000737, 1)` | `(unique, 0x10000712, 1)` | Direct copy/assignment of a value |
| 158 | `0x67450c` | **CALL** | `` | `(ram, 0x32cdb0, 8)` | Direct function call |
| 159 | `0x67450c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x67450c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000072d, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x67450c` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x67450c` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x67450c` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x67450c` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x67450c` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x67450c` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x67450c` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x67450c` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x67450c` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x674514` | **INT_EQUAL** | `(unique, 0x10000492, 1)` | `(unique, 0x100004c1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 171 | `0x674514` | **CBRANCH** | `` | `(ram, 0x6746c0, 1), (unique, 0x10000492, 1)` | Conditional branch based on boolean condition |
| 172 | `0x674514` | **MULTIEQUAL** | `(unique, 0x10000493, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x674514` | **MULTIEQUAL** | `(unique, 0x10000494, 1)` | `(unique, 0x10000736, 1), (unique, 0x10000737, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x674514` | **MULTIEQUAL** | `(unique, 0x10000495, 4)` | `(ram, 0xd9927c, 4), (ram, 0xd9927c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x674514` | **MULTIEQUAL** | `(unique, 0x10000499, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x674514` | **MULTIEQUAL** | `(unique, 0x100004a1, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x674514` | **MULTIEQUAL** | `(unique, 0x100004a9, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x674514` | **MULTIEQUAL** | `(unique, 0x100004b1, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x674514` | **MULTIEQUAL** | `(unique, 0x100004b5, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x674514` | **MULTIEQUAL** | `(unique, 0x100004bd, 4)` | `(ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x674514` | **MULTIEQUAL** | `(unique, 0x100004c1, 1)` | `(ram, 0xd9ae20, 1), (unique, 0x24300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x674514` | **MULTIEQUAL** | `(unique, 0x100004c2, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x674514` | **COPY** | `(unique, 0x10000736, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 184 | `0x67451c` | **CALL** | `` | `(ram, 0x32a790, 8)` | Direct function call |
| 185 | `0x67451c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x67451c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000072d, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x67451c` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x67451c` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x67451c` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x67451c` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x67451c` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x67451c` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x67451c` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x67451c` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x67451c` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x67452c` | **CALL** | `` | `(ram, 0x32d250, 8)` | Direct function call |
| 197 | `0x67452c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x67452c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000072d, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x67452c` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x67452c` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x67452c` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x67452c` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x67452c` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x67452c` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x67452c` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x67452c` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x67452c` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x67453c` | **CALL** | `` | `(ram, 0x320eb0, 8)` | Direct function call |
| 209 | `0x67453c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x67453c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000072d, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x67453c` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x67453c` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x67453c` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x67453c` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x67453c` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x67453c` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x67453c` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x67453c` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x67453c` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x674554` | **CALL** | `` | `(ram, 0x319a50, 8), (unique, 0x100001e2, 8)` | Direct function call |
| 221 | `0x674554` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x674554` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000072d, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x674554` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x674554` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x674554` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x674554` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x674554` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x674554` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x674554` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x674554` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x674554` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x674554` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x674564` | **CALL** | `` | `(ram, 0x324a40, 8)` | Direct function call |
| 234 | `0x674564` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x674564` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000072d, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x674564` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x674564` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x674564` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x674564` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x674564` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x674564` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x674564` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x674564` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x674564` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x674574` | **CALL** | `` | `(ram, 0x330c40, 8)` | Direct function call |
| 246 | `0x674574` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x674574` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000072d, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x674574` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x674574` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x674574` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x674574` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x674574` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x674574` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x674574` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x674574` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x674574` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x674584` | **CALL** | `` | `(ram, 0x3197e0, 8)` | Direct function call |
| 258 | `0x674584` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x674584` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000072d, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x674584` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x674584` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x674584` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x674584` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x674584` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x674584` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x674584` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x674584` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x674584` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x674594` | **CALL** | `` | `(ram, 0x32fbf0, 8)` | Direct function call |
| 270 | `0x674594` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x674594` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000072d, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x674594` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x674594` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x674594` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x674594` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x674594` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x674594` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x674594` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x674594` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x674594` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6745a4` | **CALL** | `` | `(ram, 0x31d220, 8)` | Direct function call |
| 282 | `0x6745a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6745a4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000072d, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6745a4` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6745a4` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6745a4` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x6745a4` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x6745a4` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6745a4` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6745a4` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6745a4` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6745a4` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6745b4` | **CALL** | `` | `(ram, 0x31a7d0, 8)` | Direct function call |
| 294 | `0x6745b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6745b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000072d, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6745b4` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6745b4` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6745b4` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6745b4` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6745b4` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6745b4` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6745b4` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6745b4` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6745b4` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6745d4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 306 | `0x6745e0` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x6745e0` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100001ea, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x6745e4` | **CALL** | `` | `(ram, 0x3201b0, 8), (register, 0x4000, 8)` | Direct function call |
| 309 | `0x6745e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6745e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000072d, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6745e4` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6745e4` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6745e4` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6745e4` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x6745e4` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x6745e4` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x6745e4` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x6745e4` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6745e4` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6745f4` | **CALL** | `` | `(ram, 0x31f3a0, 8)` | Direct function call |
| 321 | `0x6745f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6745f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000072d, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6745f4` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6745f4` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6745f4` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6745f4` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6745f4` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6745f4` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6745f4` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6745f4` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x6745f4` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x674604` | **CALL** | `` | `(ram, 0x31ca60, 8)` | Direct function call |
| 333 | `0x674604` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x674604` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000072d, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x674604` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x674604` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x674604` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x674604` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x674604` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x674604` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x674604` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x674604` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x674604` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x674614` | **CALL** | `` | `(ram, 0x31be30, 8)` | Direct function call |
| 345 | `0x674614` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x674614` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000072d, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x674614` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x674614` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x674614` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x674614` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x674614` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x674614` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x674614` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x674614` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x674614` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x674624` | **CALL** | `` | `(ram, 0x31a0a0, 8)` | Direct function call |
| 357 | `0x674624` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x674624` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000072d, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x674624` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x674624` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x674624` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x674624` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x674624` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x674624` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x674624` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x674624` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x674624` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x674634` | **CALL** | `` | `(ram, 0x31b9b0, 8)` | Direct function call |
| 369 | `0x674634` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x674634` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000072d, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x674634` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x674634` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x674634` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x674634` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x674634` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x674634` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x674634` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x674634` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x674634` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x67463c` | **INT_NOTEQUAL** | `(unique, 0x100006da, 1)` | `(unique, 0x10000709, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 381 | `0x67463c` | **CBRANCH** | `` | `(ram, 0x6746c0, 1), (unique, 0x100006da, 1)` | Conditional branch based on boolean condition |
| 382 | `0x67463c` | **MULTIEQUAL** | `(unique, 0x100006db, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x67463c` | **MULTIEQUAL** | `(unique, 0x100006dc, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x67463c` | **MULTIEQUAL** | `(unique, 0x100006dd, 4)` | `(ram, 0xd9927c, 4), (ram, 0xd9927c, 4), (ram, 0xd9927c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x67463c` | **MULTIEQUAL** | `(unique, 0x100006e1, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x67463c` | **MULTIEQUAL** | `(unique, 0x100006e9, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x67463c` | **MULTIEQUAL** | `(unique, 0x100006f1, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x67463c` | **MULTIEQUAL** | `(unique, 0x100006f9, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x67463c` | **MULTIEQUAL** | `(unique, 0x100006fd, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x67463c` | **MULTIEQUAL** | `(unique, 0x10000705, 4)` | `(ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x67463c` | **MULTIEQUAL** | `(unique, 0x10000709, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x67463c` | **MULTIEQUAL** | `(unique, 0x1000070a, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x674644` | **CALL** | `` | `(ram, 0x328760, 8)` | Direct function call |
| 394 | `0x674644` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x674644` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000072d, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x674644` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x674644` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x674644` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x674644` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x674644` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x674644` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x674644` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x674644` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x674644` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x674654` | **CALL** | `` | `(ram, 0x32ae30, 8)` | Direct function call |
| 406 | `0x674654` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x674654` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000072d, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x674654` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x674654` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x674654` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x674654` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x674654` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x674654` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x674654` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x674654` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x674654` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x674664` | **CALL** | `` | `(ram, 0x330060, 8)` | Direct function call |
| 418 | `0x674664` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x674664` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000072d, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x674664` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x674664` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x674664` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x674664` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x674664` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x674664` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x674664` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x674664` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x674664` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x674674` | **CALL** | `` | `(ram, 0x321070, 8)` | Direct function call |
| 430 | `0x674674` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x674674` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000072d, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x674674` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x674674` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x674674` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x674674` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x674674` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x674674` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x674674` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x674674` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x674674` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x674684` | **CALL** | `` | `(ram, 0x327a00, 8)` | Direct function call |
| 442 | `0x674684` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x674684` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000072d, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x674684` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x674684` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x674684` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x674684` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x674684` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x674684` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x674684` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x674684` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x674684` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x674694` | **CALL** | `` | `(ram, 0x323c30, 8)` | Direct function call |
| 454 | `0x674694` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x674694` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000072d, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x674694` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x674694` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x674694` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x674694` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x674694` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x674694` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x674694` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x674694` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x674694` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x6746a4` | **CALL** | `` | `(ram, 0x325b70, 8)` | Direct function call |
| 466 | `0x6746a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x6746a4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000072d, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x6746a4` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x6746a4` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x6746a4` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x6746a4` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x6746a4` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x6746a4` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x6746a4` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x6746a4` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x6746a4` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x6746b4` | **CALL** | `` | `(ram, 0x31d4a0, 8)` | Direct function call |
| 478 | `0x6746b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x6746b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000072d, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x6746b4` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x6746b4` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x6746b4` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x6746b4` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x6746b4` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x6746b4` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x6746b4` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x6746b4` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x6746b4` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x6746b8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x6746b8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(unique, 0x1000072d, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x6746b8` | **MULTIEQUAL** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (ram, 0xd9927c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x6746b8` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x6746b8` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x6746b8` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x6746b8` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x6746b8` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x6746b8` | **MULTIEQUAL** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x6746b8` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x6746b8` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x6746c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 501 | `0x6746c0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(unique, 0x100006db, 1), (unique, 0x10000493, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x6746c0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(unique, 0x100006dc, 1), (unique, 0x10000494, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x6746c0` | **MULTIEQUAL** | `(ram, 0xd9927c, 4)` | `(unique, 0x100006dd, 4), (unique, 0x10000495, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x6746c0` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(unique, 0x100006e1, 8), (unique, 0x10000499, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x6746c0` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(unique, 0x100006e9, 8), (unique, 0x100004a1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x6746c0` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(unique, 0x100006f1, 8), (unique, 0x100004a9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x6746c0` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(unique, 0x100006f9, 4), (unique, 0x100004b1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x6746c0` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(unique, 0x100006fd, 8), (unique, 0x100004b5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x6746c0` | **MULTIEQUAL** | `(ram, 0xd9ae18, 4)` | `(unique, 0x10000705, 4), (unique, 0x100004bd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x6746c0` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(unique, 0x10000709, 1), (unique, 0x100004c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x6746c0` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(unique, 0x1000070a, 4), (unique, 0x100004c2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x6746c8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x22f00, 4), (const, 0x1c, 4)` | Signed integer less-than (<) |
| 513 | `0x6746c8` | **CBRANCH** | `` | `(ram, 0x674464, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 514 | `0x6746cc` | **CALL** | `` | `(ram, 0x325b50, 8)` | Direct function call |
| 515 | `0x6746cc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x6746cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x6746cc` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x6746cc` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x6746cc` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x6746cc` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x6746cc` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x6746cc` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x6746cc` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x6746cc` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x6746cc` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x6746d8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xfde4, 4), (ram, 0xd9ae08, 4)` | Integer subtraction |
| 527 | `0x6746dc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000739, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 528 | `0x6746dc` | **CBRANCH** | `` | `(ram, 0x6746fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 529 | `0x6746dc` | **CAST** | `(unique, 0x10000739, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 530 | `0x6746e0` | **COPY** | `(ram, 0xd9ae08, 4)` | `(const, 0xfde4, 4)` | Direct copy/assignment of a value |
| 531 | `0x6746e4` | **BRANCH** | `` | `(ram, 0x674710, 1)` | Unconditional jump to target address |
| 532 | `0x674704` | **COPY** | `(ram, 0xd9ae08, 4)` | `(const, 0xfde8, 4)` | Direct copy/assignment of a value |
| 533 | `0x674708` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6748a8, 8), (const, 0x0, 1)` | Direct function call |
| 534 | `0x674708` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x674708` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x674708` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x674708` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x674708` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x674708` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x674708` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x674708` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x674708` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x674708` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x674708` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x67470c` | **CBRANCH** | `` | `(ram, 0x674774, 1), (unique, 0x10000710, 1)` | Conditional branch based on boolean condition |
| 546 | `0x67470c` | **BOOL_NEGATE** | `(unique, 0x10000710, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 547 | `0x674710` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x674710` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x674710` | **MULTIEQUAL** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (ram, 0xd9927c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x674710` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x674710` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x674710` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x674710` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x674710` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x674710` | **MULTIEQUAL** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x674710` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x674710` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x674714` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6748a8, 8), (const, 0x1, 1)` | Direct function call |
| 559 | `0x674714` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x674714` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x674714` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x674714` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x674714` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x674714` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x674714` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x674714` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x674714` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x674714` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x674714` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x674720` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd9adf0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 571 | `0x674720` | **CBRANCH** | `` | `(ram, 0x67473c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 572 | `0x674728` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0xd9adf0, 8)` | Direct function call |
| 573 | `0x674728` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x674728` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x674728` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x674728` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x674728` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x674728` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x674728` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x674728` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x674728` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x674728` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x674728` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x67472c` | **COPY** | `(ram, 0xd9adf0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 585 | `0x674738` | **COPY** | `(ram, 0xd9adf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 586 | `0x674738` | **COPY** | `(ram, 0xd9ae00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 587 | `0x67473c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x67473c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x67473c` | **MULTIEQUAL** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (ram, 0xd9927c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x67473c` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x67473c` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x67473c` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x67473c` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x67473c` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x67473c` | **MULTIEQUAL** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x67473c` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x67473c` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x674740` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f800, 8), (ram, 0xd9ae10, 8)` | Direct function call |
| 599 | `0x674740` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x674740` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x674740` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x674740` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x674740` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x674740` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x674740` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x674740` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x674740` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x674740` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x674740` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x674748` | **CBRANCH** | `` | `(ram, 0x674798, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 611 | `0x674760` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x10000202, 8), (unique, 0x100001fa, 8),...` | Direct function call |
| 612 | `0x674760` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x674760` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x674760` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x674760` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x674760` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x674760` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x674760` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x674760` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x674760` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x674760` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x674760` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x674760` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(const, 0x0, 8), (const, 0xd99280, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x674760` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(const, 0x0, 8), (const, 0xd99384, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x674764` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 626 | `0x674764` | **CBRANCH** | `` | `(ram, 0x674798, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 627 | `0x674768` | **CALL** | `` | `(ram, 0x328cb0, 8)` | Direct function call |
| 628 | `0x674768` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x674768` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x674768` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x674768` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x674768` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x674768` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x674768` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x674768` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x674768` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x674768` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x674768` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x674774` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (unique, 0x100006db, 1), (ram, 0xcdcae8, 1), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x674774` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (unique, 0x100006dc, 1), (ram, 0xd88608, 1), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x674774` | **MULTIEQUAL** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (unique, 0x100006dd, 4), (ram, 0xd9927c, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x674774` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (unique, 0x100006e1, 8), (ram, 0xd9adf0, 8), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x674774` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (unique, 0x100006e9, 8), (ram, 0xd9adf8, 8), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x674774` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (unique, 0x100006f1, 8), (ram, 0xd9ae00, 8), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x674774` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (unique, 0x100006f9, 4), (ram, 0xd9ae08, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x674774` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (unique, 0x100006fd, 8), (ram, 0xd9ae10, 8), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x674774` | **MULTIEQUAL** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (unique, 0x10000705, 4), (ram, 0xd9ae18, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x674774` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (unique, 0x10000709, 1), (ram, 0xd9ae20, 1), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x674774` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (unique, 0x1000070a, 4), (ram, 0xd9b318, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x674778` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd9adf0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 651 | `0x674778` | **CBRANCH** | `` | `(ram, 0x674790, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 652 | `0x67477c` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0xd9adf0, 8)` | Direct function call |
| 653 | `0x67477c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x67477c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x67477c` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x67477c` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x67477c` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x67477c` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x67477c` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x67477c` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x67477c` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x67477c` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x67477c` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x674780` | **COPY** | `(ram, 0xd9adf0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 665 | `0x67478c` | **COPY** | `(ram, 0xd9adf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 666 | `0x67478c` | **COPY** | `(ram, 0xd9ae00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 667 | `0x674790` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x674790` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x674790` | **MULTIEQUAL** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (ram, 0xd9927c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x674790` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x674790` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x674790` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x674790` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x674790` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x674790` | **MULTIEQUAL** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x674790` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x674790` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x674794` | **CALL** | `` | `(ram, 0x32f800, 8), (ram, 0xd9ae10, 8)` | Direct function call |
| 679 | `0x674794` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x674794` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x674794` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x674794` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x674794` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x674794` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x674794` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x674794` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x674794` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x674794` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x674794` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x674798` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x674798` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x674798` | **MULTIEQUAL** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (ram, 0xd9927c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x674798` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x674798` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x674798` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x674798` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x674798` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x674798` | **MULTIEQUAL** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x674798` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x674798` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x67479c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 702 | `0x67479c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 703 | `0x67479c` | **COPY** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4)` | Direct copy/assignment of a value |
| 704 | `0x67479c` | **COPY** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8)` | Direct copy/assignment of a value |
| 705 | `0x67479c` | **COPY** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8)` | Direct copy/assignment of a value |
| 706 | `0x67479c` | **COPY** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8)` | Direct copy/assignment of a value |
| 707 | `0x67479c` | **COPY** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4)` | Direct copy/assignment of a value |
| 708 | `0x67479c` | **COPY** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8)` | Direct copy/assignment of a value |
| 709 | `0x67479c` | **COPY** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4)` | Direct copy/assignment of a value |
| 710 | `0x67479c` | **COPY** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1)` | Direct copy/assignment of a value |
| 711 | `0x67479c` | **COPY** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4)` | Direct copy/assignment of a value |
| 712 | `0x6747b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 713 | `0x6747b8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 714 | `0x6747b8` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 715 | `0x6747b8` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 716 | `0x6747b8` | **COPY** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4)` | Direct copy/assignment of a value |
| 717 | `0x6747b8` | **COPY** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8)` | Direct copy/assignment of a value |
| 718 | `0x6747b8` | **COPY** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8)` | Direct copy/assignment of a value |
| 719 | `0x6747b8` | **COPY** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8)` | Direct copy/assignment of a value |
| 720 | `0x6747b8` | **COPY** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4)` | Direct copy/assignment of a value |
| 721 | `0x6747b8` | **COPY** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8)` | Direct copy/assignment of a value |
| 722 | `0x6747b8` | **COPY** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4)` | Direct copy/assignment of a value |
| 723 | `0x6747b8` | **COPY** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1)` | Direct copy/assignment of a value |
| 724 | `0x6747b8` | **COPY** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4)` | Direct copy/assignment of a value |
| 725 | `0x6747b8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 726 | `0x6747b8` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 727 | `0x6747b8` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 728 | `0x6747b8` | **COPY** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4)` | Direct copy/assignment of a value |
| 729 | `0x6747b8` | **COPY** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8)` | Direct copy/assignment of a value |
| 730 | `0x6747b8` | **COPY** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8)` | Direct copy/assignment of a value |
| 731 | `0x6747b8` | **COPY** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8)` | Direct copy/assignment of a value |
| 732 | `0x6747b8` | **COPY** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4)` | Direct copy/assignment of a value |
| 733 | `0x6747b8` | **COPY** | `(ram, 0xd9ae10, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 734 | `0x6747b8` | **COPY** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4)` | Direct copy/assignment of a value |
| 735 | `0x6747b8` | **COPY** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1)` | Direct copy/assignment of a value |
| 736 | `0x6747b8` | **COPY** | `(ram, 0xd9b318, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 737 | `0x6747b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 738 | `0x6747b8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 739 | `0x6747b8` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 740 | `0x6747b8` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 741 | `0x6747b8` | **COPY** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4)` | Direct copy/assignment of a value |
| 742 | `0x6747b8` | **COPY** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8)` | Direct copy/assignment of a value |
| 743 | `0x6747b8` | **COPY** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8)` | Direct copy/assignment of a value |
| 744 | `0x6747b8` | **COPY** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8)` | Direct copy/assignment of a value |
| 745 | `0x6747b8` | **COPY** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4)` | Direct copy/assignment of a value |
| 746 | `0x6747b8` | **COPY** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8)` | Direct copy/assignment of a value |
| 747 | `0x6747b8` | **COPY** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4)` | Direct copy/assignment of a value |
| 748 | `0x6747b8` | **COPY** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1)` | Direct copy/assignment of a value |
| 749 | `0x6747b8` | **COPY** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4)` | Direct copy/assignment of a value |
| 750 | `0x6747b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 751 | `0x6747b8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 752 | `0x6747b8` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 753 | `0x6747b8` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 754 | `0x6747b8` | **COPY** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4)` | Direct copy/assignment of a value |
| 755 | `0x6747b8` | **COPY** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8)` | Direct copy/assignment of a value |
| 756 | `0x6747b8` | **COPY** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8)` | Direct copy/assignment of a value |
| 757 | `0x6747b8` | **COPY** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8)` | Direct copy/assignment of a value |
| 758 | `0x6747b8` | **COPY** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4)` | Direct copy/assignment of a value |
| 759 | `0x6747b8` | **COPY** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8)` | Direct copy/assignment of a value |
| 760 | `0x6747b8` | **COPY** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4)` | Direct copy/assignment of a value |
| 761 | `0x6747b8` | **COPY** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1)` | Direct copy/assignment of a value |
| 762 | `0x6747b8` | **COPY** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4)` | Direct copy/assignment of a value |
| 763 | `0x6747b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 191 | 1950 | 1759 |
| iVar4 | (register, 0x40d0, 4) | ? | — | 182 | 1950 | 1768 |
| iVar4 | (register, 0x40d0, 4) | ? | — | 1950 | 1952 | 2 |
| bVar2 | (unique, 0x10000711, 1) | ? | — | 3687 | 3715 | 28 |
| bVar2 | (unique, 0x10000712, 1) | ? | — | 3688 | 3718 | 30 |
| bVar2 | (register, 0x4000, 1) | ? | — | 328 | 3651 | 3323 |
| bVar2 | (register, 0x4000, 1) | ? | — | 226 | 258 | 32 |
| bVar1 | (register, 0x4000, 1) | ? | — | 138 | 141 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 609 | 2658 | 2049 |
| __dest | (register, 0x4000, 8) | ? | — | 594 | 615 | 21 |
| SlotNum | (register, 0x4000, 4) | ? | — | — | — | — |
| iVar3 | (register, 0x4000, 4) | ? | — | 252 | 268 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SlotNum | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (register, 0x40d0, 4) | 0x674464 | BRANCHIND@0x674498, INT_ADD@0x6746c0 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 26

## Decompiler AST

Nodes: 1578 | Edges: 1577

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6743a4 | — |
| block_1 | BlockNode | B1 | 0x6746e8 | — |
| block_2 | BlockNode | B2 | 0x6743f8 | — |
| block_3 | BlockNode | B3 | 0x674420 | — |
| block_4 | BlockNode | B4 | 0x67443c | — |
| block_5 | BlockNode | B5 | 0x674464 | — |
| block_6 | BlockNode | B6 | 0x67447c | — |
| block_7 | BlockNode | B7 | 0x6746b4 | — |
| block_8 | BlockNode | B8 | 0x6746a4 | — |
| block_9 | BlockNode | B9 | 0x674694 | — |
| block_10 | BlockNode | B10 | 0x674684 | — |
| block_11 | BlockNode | B11 | 0x674674 | — |
| block_12 | BlockNode | B12 | 0x674664 | — |
| block_13 | BlockNode | B13 | 0x674654 | — |
| block_14 | BlockNode | B14 | 0x674644 | — |
| block_15 | BlockNode | B15 | 0x674634 | — |
| block_16 | BlockNode | B16 | 0x674624 | — |
| block_17 | BlockNode | B17 | 0x674614 | — |
| block_18 | BlockNode | B18 | 0x674604 | — |
| block_19 | BlockNode | B19 | 0x6745f4 | — |
| block_20 | BlockNode | B20 | 0x6745c4 | — |
| block_21 | BlockNode | B21 | 0x6745b4 | — |
| block_22 | BlockNode | B22 | 0x6745a4 | — |
| block_23 | BlockNode | B23 | 0x674594 | — |
| block_24 | BlockNode | B24 | 0x674584 | — |
| block_25 | BlockNode | B25 | 0x674574 | — |
| block_26 | BlockNode | B26 | 0x6746b8 | — |
| block_27 | BlockNode | B27 | 0x674564 | — |
| block_28 | BlockNode | B28 | 0x67454c | — |
| block_29 | BlockNode | B29 | 0x67453c | — |
| block_30 | BlockNode | B30 | 0x67452c | — |
| block_31 | BlockNode | B31 | 0x67451c | — |
| block_32 | BlockNode | B32 | 0x67463c | — |
| block_33 | BlockNode | B33 | 0x67450c | — |
| block_34 | BlockNode | B34 | 0x67449c | — |
| block_35 | BlockNode | B35 | 0x674514 | — |
| block_36 | BlockNode | B36 | 0x6746c0 | — |
| block_37 | BlockNode | B37 | 0x6746cc | — |
| block_38 | BlockNode | B38 | 0x6746fc | — |
| block_39 | BlockNode | B39 | 0x6746e0 | — |
| block_40 | BlockNode | B40 | 0x674710 | — |
| block_41 | BlockNode | B41 | 0x674724 | — |
| block_42 | BlockNode | B42 | 0x67473c | — |
| block_43 | BlockNode | B43 | 0x67474c | — |
| block_44 | BlockNode | B44 | 0x674768 | — |
| block_45 | BlockNode | B45 | 0x674798 | — |
| block_46 | BlockNode | B46 | 0x674774 | — |
| block_47 | BlockNode | B47 | 0x67477c | — |
| block_48 | BlockNode | B48 | 0x674790 | — |
| stmt_0 | StmtNode | call | 0x6743c4 | 0 |
| expr_1 | ExprNode | None (ram, 0x331620, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6743c4 | 1 |
| expr_3 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x2d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6743c4 | 2 |
| expr_5 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6743c4 | 3 |
| expr_7 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4), (const, 0x2d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6743c4 | 4 |
| expr_9 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x2d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6743c4 | 5 |
| expr_11 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x2d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6743c4 | 6 |
| expr_13 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x2d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6743c4 | 7 |
| expr_15 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x2d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6743c4 | 8 |
| expr_17 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x2d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6743c4 | 9 |
| expr_19 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0x2d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6743c4 | 10 |
| expr_21 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x2d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6743c4 | 11 |
| expr_23 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x2d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6743dc | 12 |
| expr_25 | ExprNode | (ram, 0xd9ae20, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | call | 0x6743e4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x100001f2, 8), (unique, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x6743e4 | 14 |
| expr_29 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x41, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6743e4 | 15 |
| expr_31 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x41, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6743e4 | 16 |
| expr_33 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4), (const, 0x41, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6743e4 | 17 |
| expr_35 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x41, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6743e4 | 18 |
| expr_37 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x41, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6743e4 | 19 |
| expr_39 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x41, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6743e4 | 20 |
| expr_41 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x41, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6743e4 | 21 |
| expr_43 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x41, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6743e4 | 22 |
| expr_45 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0x41, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6743e4 | 23 |
| expr_47 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x41, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6743e4 | 24 |
| expr_49 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x41, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6743e4 | 25 |
| expr_51 | ExprNode | (unique, 0x100001d2, 8) (const, 0x813e10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6743e4 | 26 |
| expr_53 | ExprNode | (unique, 0x100001f2, 8) (const, 0x0, 8), (const, 0xd99280, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6743f4 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6743f4 | 28 |
| expr_57 | ExprNode | None (ram, 0x6746e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x674410 | 29 |
| expr_59 | ExprNode | (ram, 0xd9ae18, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x674418 | 30 |
| expr_61 | ExprNode | (ram, 0xd9ae08, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x67441c | 31 |
| expr_63 | ExprNode | (unique, 0x31400, 1) (ram, 0xd9adf0, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x67441c | 32 |
| expr_65 | ExprNode | None (ram, 0x67443c, 1), (unique, 0x31400, 1) | — | — |
| stmt_66 | StmtNode | call | 0x674428 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0xfde9, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x674428 | 34 |
| expr_69 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x5f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x674428 | 35 |
| expr_71 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x674428 | 36 |
| expr_73 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4), (const, 0x5f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x674428 | 37 |
| expr_75 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x5f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x674428 | 38 |
| expr_77 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x5f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x674428 | 39 |
| expr_79 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x5f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x674428 | 40 |
| expr_81 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x5f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x674428 | 41 |
| expr_83 | ExprNode | (ram, 0xd9ae10, 8) (register, 0x4000, 8), (const, 0x5f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x674428 | 42 |
| expr_85 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0x5f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x674428 | 43 |
| expr_87 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x5f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x674428 | 44 |
| expr_89 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x5f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x674438 | 45 |
| expr_91 | ExprNode | (ram, 0xd9ae00, 8) (const, 0xfde9, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x674438 | 46 |
| expr_93 | ExprNode | (unique, 0x1000072e, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x67443c | 47 |
| expr_95 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x67443c | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x67443c | 49 |
| expr_99 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x67443c | 50 |
| expr_101 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (unique, 0x1000072e, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x67443c | 51 |
| expr_103 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x67443c | 52 |
| expr_105 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x67443c | 53 |
| expr_107 | ExprNode | (ram, 0xd9ae10, 8) (register, 0x4000, 8), (ram, 0xd9ae10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x67443c | 54 |
| expr_109 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x67443c | 55 |
| expr_111 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x67443c | 56 |
| expr_113 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x674458 | 57 |
| expr_115 | ExprNode | (register, 0x40d0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x67445c | 58 |
| expr_117 | ExprNode | (ram, 0xd9927c, 4) (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x674464 | 59 |
| expr_119 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x674464 | 60 |
| expr_121 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x674464 | 61 |
| expr_123 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x674464 | 62 |
| expr_125 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4), (ram, 0xd9927c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x674464 | 63 |
| expr_127 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x674464 | 64 |
| expr_129 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x674464 | 65 |
| expr_131 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x674464 | 66 |
| expr_133 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x674464 | 67 |
| expr_135 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x674464 | 68 |
| expr_137 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x674464 | 69 |
| expr_139 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x674464 | 70 |
| expr_141 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x674464 | 71 |
| expr_143 | ExprNode | (unique, 0x10000711, 1) (ram, 0xd88608, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x674470 | 72 |
| expr_145 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | call | 0x674474 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (ram, 0x675490, 8), (unique, 0x100001da, 8), (const, 0x... | — | — |
| stmt_148 | StmtNode | assignment | 0x674474 | 74 |
| expr_149 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x8a, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x674474 | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x674474 | 76 |
| expr_153 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4), (const, 0x8a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x674474 | 77 |
| expr_155 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x8a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x674474 | 78 |
| expr_157 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x8a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x674474 | 79 |
| expr_159 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x8a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x674474 | 80 |
| expr_161 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x8a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x674474 | 81 |
| expr_163 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x8a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x674474 | 82 |
| expr_165 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0x8a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x674474 | 83 |
| expr_167 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x8a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x674474 | 84 |
| expr_169 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x8a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x674474 | 85 |
| expr_171 | ExprNode | (unique, 0x100001da, 8) (const, 0x0, 8), (const, 0x98cafc, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x674478 | 86 |
| expr_173 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x674478 | 87 |
| expr_175 | ExprNode | None (ram, 0x674774, 1), (unique, 0x30c00, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x674498 | 88 |
| expr_177 | ExprNode | None (register, 0x40d0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x674498 | 89 |
| expr_179 | ExprNode | (unique, 0x1000072d, 1) (unique, 0x10000711, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x67449c | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffdf0, 8) | — | — |
| stmt_182 | StmtNode | call | 0x6744a0 | 91 |
| expr_183 | ExprNode | None (ram, 0x324b20, 8), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6744a0 | 92 |
| expr_185 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x246, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6744a0 | 93 |
| expr_187 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000072d, 1), (const, 0x246, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6744a0 | 94 |
| expr_189 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4), (const, 0x246, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6744a0 | 95 |
| expr_191 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x246, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6744a0 | 96 |
| expr_193 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x246, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6744a0 | 97 |
| expr_195 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x246, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6744a0 | 98 |
| expr_197 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x246, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6744a0 | 99 |
| expr_199 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x246, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6744a0 | 100 |
| expr_201 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0x246, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6744a0 | 101 |
| expr_203 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x246, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6744a0 | 102 |
| expr_205 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x246, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6744a0 | 103 |
| expr_207 | ExprNode | (unique, 0x10000712, 1) (ram, 0xd88608, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x6744ac | 104 |
| expr_209 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | call | 0x6744b4 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x1ac, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6744b4 | 106 |
| expr_213 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x252, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6744b4 | 107 |
| expr_215 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x252, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6744b4 | 108 |
| expr_217 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4), (const, 0x252, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6744b4 | 109 |
| expr_219 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x252, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6744b4 | 110 |
| expr_221 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x252, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6744b4 | 111 |
| expr_223 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x252, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6744b4 | 112 |
| expr_225 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x252, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6744b4 | 113 |
| expr_227 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x252, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6744b4 | 114 |
| expr_229 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0x252, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6744b4 | 115 |
| expr_231 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x252, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6744b4 | 116 |
| expr_233 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x252, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6744b8 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffdf0, 8) | — | — |
| stmt_236 | StmtNode | call | 0x6744c4 | 118 |
| expr_237 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_238 | StmtNode | assignment | 0x6744c4 | 119 |
| expr_239 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x25d, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6744c4 | 120 |
| expr_241 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x25d, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6744c4 | 121 |
| expr_243 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4), (const, 0x25d, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6744c4 | 122 |
| expr_245 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x25d, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6744c4 | 123 |
| expr_247 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x25d, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6744c4 | 124 |
| expr_249 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x25d, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6744c4 | 125 |
| expr_251 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x25d, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6744c4 | 126 |
| expr_253 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x25d, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6744c4 | 127 |
| expr_255 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0x25d, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6744c4 | 128 |
| expr_257 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x25d, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6744c4 | 129 |
| expr_259 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x25d, 4) | — | — |
| stmt_260 | StmtNode | call | 0x6744d0 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 1) (ram, 0x675490, 8), (register, 0x4000, 8), (const, 0x1a... | — | — |
| stmt_262 | StmtNode | assignment | 0x6744d0 | 131 |
| expr_263 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x261, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6744d0 | 132 |
| expr_265 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x261, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6744d0 | 133 |
| expr_267 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4), (const, 0x261, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6744d0 | 134 |
| expr_269 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x261, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6744d0 | 135 |
| expr_271 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x261, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6744d0 | 136 |
| expr_273 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x261, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6744d0 | 137 |
| expr_275 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x261, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6744d0 | 138 |
| expr_277 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x261, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6744d0 | 139 |
| expr_279 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0x261, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6744d0 | 140 |
| expr_281 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x261, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6744d0 | 141 |
| expr_283 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x261, 4) | — | — |
| stmt_284 | StmtNode | call | 0x6744e4 | 142 |
| expr_285 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6744e4 | 143 |
| expr_287 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x267, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6744e4 | 144 |
| expr_289 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x267, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6744e4 | 145 |
| expr_291 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4), (const, 0x267, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6744e4 | 146 |
| expr_293 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x267, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6744e4 | 147 |
| expr_295 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x267, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6744e4 | 148 |
| expr_297 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x267, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6744e4 | 149 |
| expr_299 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x267, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6744e4 | 150 |
| expr_301 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x267, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6744e4 | 151 |
| expr_303 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0x267, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6744e4 | 152 |
| expr_305 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x267, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6744e4 | 153 |
| expr_307 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x267, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6744ec | 154 |
| expr_309 | ExprNode | (unique, 0x56300, 1) (register, 0x4000, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x6744f8 | 155 |
| expr_311 | ExprNode | (unique, 0x10000738, 1) (unique, 0x56300, 1), (const, 0x1, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x6744f8 | 156 |
| expr_313 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000738, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x674504 | 157 |
| expr_315 | ExprNode | (unique, 0x10000737, 1) (unique, 0x10000712, 1) | — | — |
| stmt_316 | StmtNode | call | 0x67450c | 158 |
| expr_317 | ExprNode | None (ram, 0x32cdb0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x67450c | 159 |
| expr_319 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x237, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x67450c | 160 |
| expr_321 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000072d, 1), (const, 0x237, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x67450c | 161 |
| expr_323 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4), (const, 0x237, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x67450c | 162 |
| expr_325 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x237, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x67450c | 163 |
| expr_327 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x237, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x67450c | 164 |
| expr_329 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x237, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x67450c | 165 |
| expr_331 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x237, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x67450c | 166 |
| expr_333 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x237, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x67450c | 167 |
| expr_335 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0x237, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x67450c | 168 |
| expr_337 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x237, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x67450c | 169 |
| expr_339 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x237, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x674514 | 170 |
| expr_341 | ExprNode | (unique, 0x10000492, 1) (unique, 0x100004c1, 1), (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x674514 | 171 |
| expr_343 | ExprNode | None (ram, 0x6746c0, 1), (unique, 0x10000492, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x674514 | 172 |
| expr_345 | ExprNode | (unique, 0x10000493, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x674514 | 173 |
| expr_347 | ExprNode | (unique, 0x10000494, 1) (unique, 0x10000736, 1), (unique, 0x10000737, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x674514 | 174 |
| expr_349 | ExprNode | (unique, 0x10000495, 4) (ram, 0xd9927c, 4), (ram, 0xd9927c, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x674514 | 175 |
| expr_351 | ExprNode | (unique, 0x10000499, 8) (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x674514 | 176 |
| expr_353 | ExprNode | (unique, 0x100004a1, 8) (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x674514 | 177 |
| expr_355 | ExprNode | (unique, 0x100004a9, 8) (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x674514 | 178 |
| expr_357 | ExprNode | (unique, 0x100004b1, 4) (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x674514 | 179 |
| expr_359 | ExprNode | (unique, 0x100004b5, 8) (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x674514 | 180 |
| expr_361 | ExprNode | (unique, 0x100004bd, 4) (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x674514 | 181 |
| expr_363 | ExprNode | (unique, 0x100004c1, 1) (ram, 0xd9ae20, 1), (unique, 0x24300, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x674514 | 182 |
| expr_365 | ExprNode | (unique, 0x100004c2, 4) (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x674514 | 183 |
| expr_367 | ExprNode | (unique, 0x10000736, 1) (ram, 0xd88608, 1) | — | — |
| stmt_368 | StmtNode | call | 0x67451c | 184 |
| expr_369 | ExprNode | None (ram, 0x32a790, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x67451c | 185 |
| expr_371 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x22f, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x67451c | 186 |
| expr_373 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000072d, 1), (const, 0x22f, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x67451c | 187 |
| expr_375 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4), (const, 0x22f, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x67451c | 188 |
| expr_377 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x22f, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x67451c | 189 |
| expr_379 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x22f, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x67451c | 190 |
| expr_381 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x22f, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x67451c | 191 |
| expr_383 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x22f, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x67451c | 192 |
| expr_385 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x22f, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x67451c | 193 |
| expr_387 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0x22f, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x67451c | 194 |
| expr_389 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x22f, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x67451c | 195 |
| expr_391 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x22f, 4) | — | — |
| stmt_392 | StmtNode | call | 0x67452c | 196 |
| expr_393 | ExprNode | None (ram, 0x32d250, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x67452c | 197 |
| expr_395 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x227, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x67452c | 198 |
| expr_397 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000072d, 1), (const, 0x227, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x67452c | 199 |
| expr_399 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4), (const, 0x227, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x67452c | 200 |
| expr_401 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x227, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x67452c | 201 |
| expr_403 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x227, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x67452c | 202 |
| expr_405 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x227, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x67452c | 203 |
| expr_407 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x227, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x67452c | 204 |
| expr_409 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x227, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x67452c | 205 |
| expr_411 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0x227, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x67452c | 206 |
| expr_413 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x227, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x67452c | 207 |
| expr_415 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x227, 4) | — | — |
| stmt_416 | StmtNode | call | 0x67453c | 208 |
| expr_417 | ExprNode | None (ram, 0x320eb0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x67453c | 209 |
| expr_419 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x21f, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x67453c | 210 |
| expr_421 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000072d, 1), (const, 0x21f, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x67453c | 211 |
| expr_423 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4), (const, 0x21f, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x67453c | 212 |
| expr_425 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x21f, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x67453c | 213 |
| expr_427 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x21f, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x67453c | 214 |
| expr_429 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x21f, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x67453c | 215 |
| expr_431 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x21f, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x67453c | 216 |
| expr_433 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x21f, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x67453c | 217 |
| expr_435 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0x21f, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x67453c | 218 |
| expr_437 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x21f, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x67453c | 219 |
| expr_439 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x21f, 4) | — | — |
| stmt_440 | StmtNode | call | 0x674554 | 220 |
| expr_441 | ExprNode | None (ram, 0x319a50, 8), (unique, 0x100001e2, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x674554 | 221 |
| expr_443 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x217, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x674554 | 222 |
| expr_445 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000072d, 1), (const, 0x217, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x674554 | 223 |
| expr_447 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4), (const, 0x217, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x674554 | 224 |
| expr_449 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x217, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6743c4 | (ram, 0x331620, 8)() |  | (ram, 0x331620, 8) | inferred |
| 1 | 0x6743c4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2d, 4) | inferred |
| 2 | 0x6743c4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2d, 4) | inferred |
| 3 | 0x6743c4 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x2d, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x2d, 4) | inferred |
| 4 | 0x6743c4 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x2d, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x2d, 4) | inferred |
| 5 | 0x6743c4 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x2d, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x2d, 4) | inferred |
| 6 | 0x6743c4 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x2d, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x2d, 4) | inferred |
| 7 | 0x6743c4 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x2d, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x2d, 4) | inferred |
| 8 | 0x6743c4 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x2d, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x2d, 4) | inferred |
| 9 | 0x6743c4 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x2d, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x2d, 4) | inferred |
| 10 | 0x6743c4 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x2d, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x2d, 4) | inferred |
| 11 | 0x6743c4 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x2d, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x2d, 4) | inferred |
| 12 | 0x6743dc | (ram, 0xd9ae20, 1) = copy((const, 0x0, 1)) | (ram, 0xd9ae20, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x6743e4 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x100001f2, 8), (unique, 0x100001d2, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x100001f2, 8), (unique, 0x100001d2, 8) | inferred |
| 14 | 0x6743e4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x41, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x41, 4) | inferred |
| 15 | 0x6743e4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x41, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x41, 4) | inferred |
| 16 | 0x6743e4 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x41, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x41, 4) | inferred |
| 17 | 0x6743e4 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x41, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x41, 4) | inferred |
| 18 | 0x6743e4 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x41, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x41, 4) | inferred |
| 19 | 0x6743e4 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x41, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x41, 4) | inferred |
| 20 | 0x6743e4 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x41, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x41, 4) | inferred |
| 21 | 0x6743e4 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x41, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x41, 4) | inferred |
| 22 | 0x6743e4 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x41, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x41, 4) | inferred |
| 23 | 0x6743e4 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x41, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x41, 4) | inferred |
| 24 | 0x6743e4 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x41, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x41, 4) | inferred |
| 25 | 0x6743e4 | (unique, 0x100001d2, 8) = copy((const, 0x813e10, 8)) | (unique, 0x100001d2, 8) | (const, 0x813e10, 8) | inferred |
| 26 | 0x6743e4 | (unique, 0x100001f2, 8) = ptrsub((const, 0x0, 8), (const, 0xd99280, 8)) | (unique, 0x100001f2, 8) | (const, 0x0, 8), (const, 0xd99280, 8) | inferred |
| 27 | 0x6743f4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6743f4 | if ((unique, 0x31600, 1)) goto (ram, 0x6746e8, 1) |  | (ram, 0x6746e8, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x674410 | (ram, 0xd9ae18, 4) = copy((const, 0x0, 4)) | (ram, 0xd9ae18, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x674418 | (ram, 0xd9ae08, 4) = copy((const, 0x0, 4)) | (ram, 0xd9ae08, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x67441c | (unique, 0x31400, 1) = int_equal((ram, 0xd9adf0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd9adf0, 8), (const, 0x0, 8) | inferred |
| 32 | 0x67441c | if ((unique, 0x31400, 1)) goto (ram, 0x67443c, 1) |  | (ram, 0x67443c, 1), (unique, 0x31400, 1) | inferred |
| 33 | 0x674428 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0xfde9, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0xfde9, 8) | inferred |
| 34 | 0x674428 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x5f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x5f, 4) | inferred |
| 35 | 0x674428 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5f, 4) | inferred |
| 36 | 0x674428 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x5f, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x5f, 4) | inferred |
| 37 | 0x674428 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x5f, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x5f, 4) | inferred |
| 38 | 0x674428 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x5f, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x5f, 4) | inferred |
| 39 | 0x674428 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x5f, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x5f, 4) | inferred |
| 40 | 0x674428 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x5f, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x5f, 4) | inferred |
| 41 | 0x674428 | (ram, 0xd9ae10, 8) = indirect((register, 0x4000, 8), (const, 0x5f, 4)) | (ram, 0xd9ae10, 8) | (register, 0x4000, 8), (const, 0x5f, 4) | inferred |
| 42 | 0x674428 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x5f, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x5f, 4) | inferred |
| 43 | 0x674428 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x5f, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x5f, 4) | inferred |
| 44 | 0x674428 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x5f, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x5f, 4) | inferred |
| 45 | 0x674438 | (ram, 0xd9ae00, 8) = copy((const, 0xfde9, 8)) | (ram, 0xd9ae00, 8) | (const, 0xfde9, 8) | inferred |
| 46 | 0x674438 | (unique, 0x1000072e, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000072e, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x67443c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 48 | 0x67443c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 49 | 0x67443c | (ram, 0xd9adf0, 8) = phi((ram, 0xd9adf0, 8), (register, 0x4000, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x67443c | (ram, 0xd9adf8, 8) = phi((ram, 0xd9adf8, 8), (unique, 0x1000072e, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (unique, 0x1000072e, 8) | inferred |
| 51 | 0x67443c | (ram, 0xd9ae00, 8) = phi((ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | inferred |
| 52 | 0x67443c | (ram, 0xd9ae08, 4) = phi((ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | inferred |
| 53 | 0x67443c | (ram, 0xd9ae10, 8) = phi((register, 0x4000, 8), (ram, 0xd9ae10, 8)) | (ram, 0xd9ae10, 8) | (register, 0x4000, 8), (ram, 0xd9ae10, 8) | inferred |
| 54 | 0x67443c | (ram, 0xd9ae18, 4) = phi((ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4) | inferred |
| 55 | 0x67443c | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 56 | 0x67443c | (ram, 0xd9b318, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | inferred |
| 57 | 0x674458 | (register, 0x40d0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40d0, 4) | (const, 0xffffffff, 4) | inferred |
| 58 | 0x67445c | (ram, 0xd9927c, 4) = copy((const, 0x0, 4)) | (ram, 0xd9927c, 4) | (const, 0x0, 4) | inferred |
| 59 | 0x674464 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 60 | 0x674464 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 61 | 0x674464 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 62 | 0x674464 | (ram, 0xd9927c, 4) = phi((ram, 0xd9927c, 4), (ram, 0xd9927c, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (ram, 0xd9927c, 4) | inferred |
| 63 | 0x674464 | (ram, 0xd9adf0, 8) = phi((ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | inferred |
| 64 | 0x674464 | (ram, 0xd9adf8, 8) = phi((ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | inferred |
| 65 | 0x674464 | (ram, 0xd9ae00, 8) = phi((ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | inferred |
| 66 | 0x674464 | (ram, 0xd9ae08, 4) = phi((ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | inferred |
| 67 | 0x674464 | (ram, 0xd9ae10, 8) = phi((ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | inferred |
| 68 | 0x674464 | (ram, 0xd9ae18, 4) = phi((ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4) | inferred |
| 69 | 0x674464 | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 70 | 0x674464 | (ram, 0xd9b318, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | inferred |
| 71 | 0x674464 | (unique, 0x10000711, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000711, 1) | (ram, 0xd88608, 1) | inferred |
| 72 | 0x674470 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 73 | 0x674474 | (register, 0x4000, 1) = (ram, 0x675490, 8)((unique, 0x100001da, 8), (const, 0x5, 4)) | (register, 0x4000, 1) | (ram, 0x675490, 8), (unique, 0x100001da, 8), (const, 0x5, 4) | inferred |
| 74 | 0x674474 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x8a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x8a, 4) | inferred |
| 75 | 0x674474 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8a, 4) | inferred |
| 76 | 0x674474 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x8a, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x8a, 4) | inferred |
| 77 | 0x674474 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x8a, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x8a, 4) | inferred |
| 78 | 0x674474 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x8a, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x8a, 4) | inferred |
| 79 | 0x674474 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x8a, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x8a, 4) | inferred |
| 80 | 0x674474 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x8a, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x8a, 4) | inferred |
| 81 | 0x674474 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x8a, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x8a, 4) | inferred |
| 82 | 0x674474 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x8a, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x8a, 4) | inferred |
| 83 | 0x674474 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x8a, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x8a, 4) | inferred |
| 84 | 0x674474 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x8a, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x8a, 4) | inferred |
| 85 | 0x674474 | (unique, 0x100001da, 8) = ptrsub((const, 0x0, 8), (const, 0x98cafc, 8)) | (unique, 0x100001da, 8) | (const, 0x0, 8), (const, 0x98cafc, 8) | inferred |
| 86 | 0x674478 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 87 | 0x674478 | if ((unique, 0x30c00, 1)) goto (ram, 0x674774, 1) |  | (ram, 0x674774, 1), (unique, 0x30c00, 1) | inferred |
| 88 | 0x674498 | goto *((register, 0x40d0, 4)) |  | (register, 0x40d0, 4) | inferred |
| 89 | 0x674498 | (unique, 0x1000072d, 1) = copy((unique, 0x10000711, 1)) | (unique, 0x1000072d, 1) | (unique, 0x10000711, 1) | inferred |
| 90 | 0x67449c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdf0, 8) | inferred |
| 91 | 0x6744a0 | (ram, 0x324b20, 8)((unique, 0x23700, 8)) |  | (ram, 0x324b20, 8), (unique, 0x23700, 8) | inferred |
| 92 | 0x6744a0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x246, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x246, 4) | inferred |
| 93 | 0x6744a0 | (ram, 0xd88608, 1) = indirect((unique, 0x1000072d, 1), (const, 0x246, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000072d, 1), (const, 0x246, 4) | inferred |
| 94 | 0x6744a0 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x246, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x246, 4) | inferred |
| 95 | 0x6744a0 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x246, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x246, 4) | inferred |
| 96 | 0x6744a0 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x246, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x246, 4) | inferred |
| 97 | 0x6744a0 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x246, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x246, 4) | inferred |
| 98 | 0x6744a0 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x246, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x246, 4) | inferred |
| 99 | 0x6744a0 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x246, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x246, 4) | inferred |
| 100 | 0x6744a0 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x246, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x246, 4) | inferred |
| 101 | 0x6744a0 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x246, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x246, 4) | inferred |
| 102 | 0x6744a0 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x246, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x246, 4) | inferred |
| 103 | 0x6744a0 | (unique, 0x10000712, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000712, 1) | (ram, 0xd88608, 1) | inferred |
| 104 | 0x6744ac | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 105 | 0x6744b4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x1ac, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x1ac, 8) | inferred |
| 106 | 0x6744b4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x252, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x252, 4) | inferred |
| 107 | 0x6744b4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x252, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x252, 4) | inferred |
| 108 | 0x6744b4 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x252, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x252, 4) | inferred |
| 109 | 0x6744b4 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x252, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x252, 4) | inferred |
| 110 | 0x6744b4 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x252, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x252, 4) | inferred |
| 111 | 0x6744b4 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x252, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x252, 4) | inferred |
| 112 | 0x6744b4 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x252, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x252, 4) | inferred |
| 113 | 0x6744b4 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x252, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x252, 4) | inferred |
| 114 | 0x6744b4 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x252, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x252, 4) | inferred |
| 115 | 0x6744b4 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x252, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x252, 4) | inferred |
| 116 | 0x6744b4 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x252, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x252, 4) | inferred |
| 117 | 0x6744b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdf0, 8) | inferred |
| 118 | 0x6744c4 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1ac, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 119 | 0x6744c4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x25d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x25d, 4) | inferred |
| 120 | 0x6744c4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x25d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x25d, 4) | inferred |
| 121 | 0x6744c4 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x25d, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x25d, 4) | inferred |
| 122 | 0x6744c4 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x25d, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x25d, 4) | inferred |
| 123 | 0x6744c4 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x25d, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x25d, 4) | inferred |
| 124 | 0x6744c4 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x25d, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x25d, 4) | inferred |
| 125 | 0x6744c4 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x25d, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x25d, 4) | inferred |
| 126 | 0x6744c4 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x25d, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x25d, 4) | inferred |
| 127 | 0x6744c4 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x25d, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x25d, 4) | inferred |
| 128 | 0x6744c4 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x25d, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x25d, 4) | inferred |
| 129 | 0x6744c4 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x25d, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x25d, 4) | inferred |
| 130 | 0x6744d0 | (register, 0x4000, 1) = (ram, 0x675490, 8)((register, 0x4000, 8), (const, 0x1ac, 4)) | (register, 0x4000, 1) | (ram, 0x675490, 8), (register, 0x4000, 8), (const, 0x1ac, 4) | inferred |
| 131 | 0x6744d0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x261, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x261, 4) | inferred |
| 132 | 0x6744d0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x261, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x261, 4) | inferred |
| 133 | 0x6744d0 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x261, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x261, 4) | inferred |
| 134 | 0x6744d0 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x261, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x261, 4) | inferred |
| 135 | 0x6744d0 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x261, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x261, 4) | inferred |
| 136 | 0x6744d0 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x261, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x261, 4) | inferred |
| 137 | 0x6744d0 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x261, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x261, 4) | inferred |
| 138 | 0x6744d0 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x261, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x261, 4) | inferred |
| 139 | 0x6744d0 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x261, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x261, 4) | inferred |
| 140 | 0x6744d0 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x261, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x261, 4) | inferred |
| 141 | 0x6744d0 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x261, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x261, 4) | inferred |
| 142 | 0x6744e4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 143 | 0x6744e4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x267, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x267, 4) | inferred |
| 144 | 0x6744e4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x267, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x267, 4) | inferred |
| 145 | 0x6744e4 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x267, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x267, 4) | inferred |
| 146 | 0x6744e4 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x267, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x267, 4) | inferred |
| 147 | 0x6744e4 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x267, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x267, 4) | inferred |
| 148 | 0x6744e4 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x267, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x267, 4) | inferred |
| 149 | 0x6744e4 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x267, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x267, 4) | inferred |
| 150 | 0x6744e4 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x267, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x267, 4) | inferred |
| 151 | 0x6744e4 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x267, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x267, 4) | inferred |
| 152 | 0x6744e4 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x267, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x267, 4) | inferred |
| 153 | 0x6744e4 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x267, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x267, 4) | inferred |
| 154 | 0x6744ec | (unique, 0x56300, 1) = int_negate((register, 0x4000, 1)) | (unique, 0x56300, 1) | (register, 0x4000, 1) | inferred |
| 155 | 0x6744f8 | (unique, 0x10000738, 1) = int_and((unique, 0x56300, 1), (const, 0x1, 1)) | (unique, 0x10000738, 1) | (unique, 0x56300, 1), (const, 0x1, 1) | inferred |
| 156 | 0x6744f8 | (unique, 0x24300, 1) = cast((unique, 0x10000738, 1)) | (unique, 0x24300, 1) | (unique, 0x10000738, 1) | inferred |
| 157 | 0x674504 | (unique, 0x10000737, 1) = copy((unique, 0x10000712, 1)) | (unique, 0x10000737, 1) | (unique, 0x10000712, 1) | inferred |
| 158 | 0x67450c | (ram, 0x32cdb0, 8)() |  | (ram, 0x32cdb0, 8) | inferred |
| 159 | 0x67450c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x237, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x237, 4) | inferred |
| 160 | 0x67450c | (ram, 0xd88608, 1) = indirect((unique, 0x1000072d, 1), (const, 0x237, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000072d, 1), (const, 0x237, 4) | inferred |
| 161 | 0x67450c | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x237, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x237, 4) | inferred |
| 162 | 0x67450c | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x237, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x237, 4) | inferred |
| 163 | 0x67450c | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x237, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x237, 4) | inferred |
| 164 | 0x67450c | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x237, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x237, 4) | inferred |
| 165 | 0x67450c | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x237, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x237, 4) | inferred |
| 166 | 0x67450c | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x237, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x237, 4) | inferred |
| 167 | 0x67450c | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x237, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x237, 4) | inferred |
| 168 | 0x67450c | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x237, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x237, 4) | inferred |
| 169 | 0x67450c | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x237, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x237, 4) | inferred |
| 170 | 0x674514 | (unique, 0x10000492, 1) = int_equal((unique, 0x100004c1, 1), (const, 0x0, 1)) | (unique, 0x10000492, 1) | (unique, 0x100004c1, 1), (const, 0x0, 1) | inferred |
| 171 | 0x674514 | if ((unique, 0x10000492, 1)) goto (ram, 0x6746c0, 1) |  | (ram, 0x6746c0, 1), (unique, 0x10000492, 1) | inferred |
| 172 | 0x674514 | (unique, 0x10000493, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (unique, 0x10000493, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 173 | 0x674514 | (unique, 0x10000494, 1) = phi((unique, 0x10000736, 1), (unique, 0x10000737, 1)) | (unique, 0x10000494, 1) | (unique, 0x10000736, 1), (unique, 0x10000737, 1) | inferred |
| 174 | 0x674514 | (unique, 0x10000495, 4) = phi((ram, 0xd9927c, 4), (ram, 0xd9927c, 4)) | (unique, 0x10000495, 4) | (ram, 0xd9927c, 4), (ram, 0xd9927c, 4) | inferred |
| 175 | 0x674514 | (unique, 0x10000499, 8) = phi((ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)) | (unique, 0x10000499, 8) | (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | inferred |
| 176 | 0x674514 | (unique, 0x100004a1, 8) = phi((ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)) | (unique, 0x100004a1, 8) | (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | inferred |
| 177 | 0x674514 | (unique, 0x100004a9, 8) = phi((ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)) | (unique, 0x100004a9, 8) | (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | inferred |
| 178 | 0x674514 | (unique, 0x100004b1, 4) = phi((ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)) | (unique, 0x100004b1, 4) | (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | inferred |
| 179 | 0x674514 | (unique, 0x100004b5, 8) = phi((ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)) | (unique, 0x100004b5, 8) | (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | inferred |
| 180 | 0x674514 | (unique, 0x100004bd, 4) = phi((ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)) | (unique, 0x100004bd, 4) | (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4) | inferred |
| 181 | 0x674514 | (unique, 0x100004c1, 1) = phi((ram, 0xd9ae20, 1), (unique, 0x24300, 1)) | (unique, 0x100004c1, 1) | (ram, 0xd9ae20, 1), (unique, 0x24300, 1) | inferred |
| 182 | 0x674514 | (unique, 0x100004c2, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (unique, 0x100004c2, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | inferred |
| 183 | 0x674514 | (unique, 0x10000736, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000736, 1) | (ram, 0xd88608, 1) | inferred |
| 184 | 0x67451c | (ram, 0x32a790, 8)() |  | (ram, 0x32a790, 8) | inferred |
| 185 | 0x67451c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x22f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x22f, 4) | inferred |
| 186 | 0x67451c | (ram, 0xd88608, 1) = indirect((unique, 0x1000072d, 1), (const, 0x22f, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000072d, 1), (const, 0x22f, 4) | inferred |
| 187 | 0x67451c | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x22f, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x22f, 4) | inferred |
| 188 | 0x67451c | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x22f, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x22f, 4) | inferred |
| 189 | 0x67451c | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x22f, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x22f, 4) | inferred |
| 190 | 0x67451c | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x22f, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x22f, 4) | inferred |
| 191 | 0x67451c | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x22f, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x22f, 4) | inferred |
| 192 | 0x67451c | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x22f, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x22f, 4) | inferred |
| 193 | 0x67451c | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x22f, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x22f, 4) | inferred |
| 194 | 0x67451c | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x22f, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x22f, 4) | inferred |
| 195 | 0x67451c | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x22f, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x22f, 4) | inferred |
| 196 | 0x67452c | (ram, 0x32d250, 8)() |  | (ram, 0x32d250, 8) | inferred |
| 197 | 0x67452c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x227, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x227, 4) | inferred |
| 198 | 0x67452c | (ram, 0xd88608, 1) = indirect((unique, 0x1000072d, 1), (const, 0x227, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000072d, 1), (const, 0x227, 4) | inferred |
| 199 | 0x67452c | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x227, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x227, 4) | inferred |
| 200 | 0x67452c | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x227, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x227, 4) | inferred |
| 201 | 0x67452c | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x227, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x227, 4) | inferred |
| 202 | 0x67452c | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x227, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x227, 4) | inferred |
| 203 | 0x67452c | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x227, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x227, 4) | inferred |
| 204 | 0x67452c | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x227, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x227, 4) | inferred |
| 205 | 0x67452c | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x227, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x227, 4) | inferred |
| 206 | 0x67452c | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x227, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x227, 4) | inferred |
| 207 | 0x67452c | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x227, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x227, 4) | inferred |
| 208 | 0x67453c | (ram, 0x320eb0, 8)() |  | (ram, 0x320eb0, 8) | inferred |
| 209 | 0x67453c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x21f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x21f, 4) | inferred |
| 210 | 0x67453c | (ram, 0xd88608, 1) = indirect((unique, 0x1000072d, 1), (const, 0x21f, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000072d, 1), (const, 0x21f, 4) | inferred |
| 211 | 0x67453c | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x21f, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x21f, 4) | inferred |
| 212 | 0x67453c | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x21f, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x21f, 4) | inferred |
| 213 | 0x67453c | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x21f, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x21f, 4) | inferred |
| 214 | 0x67453c | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x21f, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x21f, 4) | inferred |
| 215 | 0x67453c | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x21f, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x21f, 4) | inferred |
| 216 | 0x67453c | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x21f, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x21f, 4) | inferred |
| 217 | 0x67453c | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x21f, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x21f, 4) | inferred |
| 218 | 0x67453c | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x21f, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x21f, 4) | inferred |
| 219 | 0x67453c | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x21f, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x21f, 4) | inferred |
| 220 | 0x674554 | (ram, 0x319a50, 8)((unique, 0x100001e2, 8)) |  | (ram, 0x319a50, 8), (unique, 0x100001e2, 8) | inferred |
| 221 | 0x674554 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x217, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x217, 4) | inferred |
| 222 | 0x674554 | (ram, 0xd88608, 1) = indirect((unique, 0x1000072d, 1), (const, 0x217, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000072d, 1), (const, 0x217, 4) | inferred |
| 223 | 0x674554 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x217, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x217, 4) | inferred |
| 224 | 0x674554 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x217, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x217, 4) | inferred |
| 225 | 0x674554 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x217, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x217, 4) | inferred |
| 226 | 0x674554 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x217, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x217, 4) | inferred |
| 227 | 0x674554 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x217, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x217, 4) | inferred |
| 228 | 0x674554 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x217, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x217, 4) | inferred |
| 229 | 0x674554 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x217, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x217, 4) | inferred |
| 230 | 0x674554 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x217, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x217, 4) | inferred |
| 231 | 0x674554 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x217, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x217, 4) | inferred |
| 232 | 0x674554 | (unique, 0x100001e2, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001e2, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 233 | 0x674564 | (ram, 0x324a40, 8)() |  | (ram, 0x324a40, 8) | inferred |
| 234 | 0x674564 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x20c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x20c, 4) | inferred |
| 235 | 0x674564 | (ram, 0xd88608, 1) = indirect((unique, 0x1000072d, 1), (const, 0x20c, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000072d, 1), (const, 0x20c, 4) | inferred |
| 236 | 0x674564 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x20c, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x20c, 4) | inferred |
| 237 | 0x674564 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x20c, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x20c, 4) | inferred |
| 238 | 0x674564 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x20c, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x20c, 4) | inferred |
| 239 | 0x674564 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x20c, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x20c, 4) | inferred |
| 240 | 0x674564 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x20c, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x20c, 4) | inferred |
| 241 | 0x674564 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x20c, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x20c, 4) | inferred |
| 242 | 0x674564 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x20c, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x20c, 4) | inferred |
| 243 | 0x674564 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x20c, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x20c, 4) | inferred |
| 244 | 0x674564 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x20c, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x20c, 4) | inferred |
| 245 | 0x674574 | (ram, 0x330c40, 8)() |  | (ram, 0x330c40, 8) | inferred |
| 246 | 0x674574 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x204, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x204, 4) | inferred |
| 247 | 0x674574 | (ram, 0xd88608, 1) = indirect((unique, 0x1000072d, 1), (const, 0x204, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000072d, 1), (const, 0x204, 4) | inferred |
| 248 | 0x674574 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x204, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x204, 4) | inferred |
| 249 | 0x674574 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x204, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x204, 4) | inferred |
| 250 | 0x674574 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x204, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x204, 4) | inferred |
| 251 | 0x674574 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x204, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x204, 4) | inferred |
| 252 | 0x674574 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x204, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x204, 4) | inferred |
| 253 | 0x674574 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x204, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x204, 4) | inferred |
| 254 | 0x674574 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x204, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x204, 4) | inferred |
| 255 | 0x674574 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x204, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x204, 4) | inferred |
| 256 | 0x674574 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x204, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x204, 4) | inferred |
| 257 | 0x674584 | (ram, 0x3197e0, 8)() |  | (ram, 0x3197e0, 8) | inferred |
| 258 | 0x674584 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1fc, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1fc, 4) | inferred |
| 259 | 0x674584 | (ram, 0xd88608, 1) = indirect((unique, 0x1000072d, 1), (const, 0x1fc, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000072d, 1), (const, 0x1fc, 4) | inferred |
| 260 | 0x674584 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x1fc, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x1fc, 4) | inferred |
| 261 | 0x674584 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x1fc, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x1fc, 4) | inferred |
| 262 | 0x674584 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x1fc, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x1fc, 4) | inferred |
| 263 | 0x674584 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x1fc, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x1fc, 4) | inferred |
| 264 | 0x674584 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x1fc, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x1fc, 4) | inferred |
| 265 | 0x674584 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x1fc, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x1fc, 4) | inferred |
| 266 | 0x674584 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x1fc, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x1fc, 4) | inferred |
| 267 | 0x674584 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x1fc, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x1fc, 4) | inferred |
| 268 | 0x674584 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x1fc, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x1fc, 4) | inferred |
| 269 | 0x674594 | (ram, 0x32fbf0, 8)() |  | (ram, 0x32fbf0, 8) | inferred |
| 270 | 0x674594 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1f4, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1f4, 4) | inferred |
| 271 | 0x674594 | (ram, 0xd88608, 1) = indirect((unique, 0x1000072d, 1), (const, 0x1f4, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000072d, 1), (const, 0x1f4, 4) | inferred |
| 272 | 0x674594 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x1f4, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x1f4, 4) | inferred |
| 273 | 0x674594 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x1f4, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x1f4, 4) | inferred |
| 274 | 0x674594 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x1f4, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x1f4, 4) | inferred |
| 275 | 0x674594 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x1f4, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x1f4, 4) | inferred |
| 276 | 0x674594 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x1f4, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x1f4, 4) | inferred |
| 277 | 0x674594 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x1f4, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x1f4, 4) | inferred |
| 278 | 0x674594 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x1f4, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x1f4, 4) | inferred |
| 279 | 0x674594 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x1f4, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x1f4, 4) | inferred |
| 280 | 0x674594 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x1f4, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x1f4, 4) | inferred |
| 281 | 0x6745a4 | (ram, 0x31d220, 8)() |  | (ram, 0x31d220, 8) | inferred |
| 282 | 0x6745a4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1ec, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1ec, 4) | inferred |
| 283 | 0x6745a4 | (ram, 0xd88608, 1) = indirect((unique, 0x1000072d, 1), (const, 0x1ec, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000072d, 1), (const, 0x1ec, 4) | inferred |
| 284 | 0x6745a4 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x1ec, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x1ec, 4) | inferred |
| 285 | 0x6745a4 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x1ec, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x1ec, 4) | inferred |
| 286 | 0x6745a4 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x1ec, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x1ec, 4) | inferred |
| 287 | 0x6745a4 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x1ec, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x1ec, 4) | inferred |
| 288 | 0x6745a4 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x1ec, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x1ec, 4) | inferred |
| 289 | 0x6745a4 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x1ec, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x1ec, 4) | inferred |
| 290 | 0x6745a4 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x1ec, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x1ec, 4) | inferred |
| 291 | 0x6745a4 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x1ec, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x1ec, 4) | inferred |
| 292 | 0x6745a4 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x1ec, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x1ec, 4) | inferred |
| 293 | 0x6745b4 | (ram, 0x31a7d0, 8)() |  | (ram, 0x31a7d0, 8) | inferred |
| 294 | 0x6745b4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1e4, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1e4, 4) | inferred |
| 295 | 0x6745b4 | (ram, 0xd88608, 1) = indirect((unique, 0x1000072d, 1), (const, 0x1e4, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000072d, 1), (const, 0x1e4, 4) | inferred |
| 296 | 0x6745b4 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x1e4, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x1e4, 4) | inferred |
| 297 | 0x6745b4 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x1e4, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x1e4, 4) | inferred |
| 298 | 0x6745b4 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x1e4, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x1e4, 4) | inferred |
| 299 | 0x6745b4 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x1e4, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x1e4, 4) | inferred |
| 300 | 0x6745b4 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x1e4, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x1e4, 4) | inferred |
| 301 | 0x6745b4 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x1e4, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x1e4, 4) | inferred |
| 302 | 0x6745b4 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x1e4, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x1e4, 4) | inferred |
| 303 | 0x6745b4 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x1e4, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x1e4, 4) | inferred |
| 304 | 0x6745b4 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x1e4, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x1e4, 4) | inferred |
| 305 | 0x6745d4 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 306 | 0x6745e0 | (unique, 0x100001ea, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100001ea, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 307 | 0x6745e0 | (register, 0x4000, 8) = ptradd((unique, 0x100001ea, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (register, 0x4000, 8) | (unique, 0x100001ea, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 308 | 0x6745e4 | (ram, 0x3201b0, 8)((register, 0x4000, 8)) |  | (ram, 0x3201b0, 8), (register, 0x4000, 8) | inferred |
| 309 | 0x6745e4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1dc, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1dc, 4) | inferred |
| 310 | 0x6745e4 | (ram, 0xd88608, 1) = indirect((unique, 0x1000072d, 1), (const, 0x1dc, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000072d, 1), (const, 0x1dc, 4) | inferred |
| 311 | 0x6745e4 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x1dc, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x1dc, 4) | inferred |
| 312 | 0x6745e4 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x1dc, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x1dc, 4) | inferred |
| 313 | 0x6745e4 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x1dc, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x1dc, 4) | inferred |
| 314 | 0x6745e4 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x1dc, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x1dc, 4) | inferred |
| 315 | 0x6745e4 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x1dc, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x1dc, 4) | inferred |
| 316 | 0x6745e4 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x1dc, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x1dc, 4) | inferred |
| 317 | 0x6745e4 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x1dc, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x1dc, 4) | inferred |
| 318 | 0x6745e4 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x1dc, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x1dc, 4) | inferred |
| 319 | 0x6745e4 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x1dc, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x1dc, 4) | inferred |
| 320 | 0x6745f4 | (ram, 0x31f3a0, 8)() |  | (ram, 0x31f3a0, 8) | inferred |
| 321 | 0x6745f4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1c8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1c8, 4) | inferred |
| 322 | 0x6745f4 | (ram, 0xd88608, 1) = indirect((unique, 0x1000072d, 1), (const, 0x1c8, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000072d, 1), (const, 0x1c8, 4) | inferred |
| 323 | 0x6745f4 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x1c8, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x1c8, 4) | inferred |
| 324 | 0x6745f4 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x1c8, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x1c8, 4) | inferred |
| 325 | 0x6745f4 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x1c8, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x1c8, 4) | inferred |
| 326 | 0x6745f4 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x1c8, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x1c8, 4) | inferred |
| 327 | 0x6745f4 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x1c8, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x1c8, 4) | inferred |
| 328 | 0x6745f4 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x1c8, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x1c8, 4) | inferred |
| 329 | 0x6745f4 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x1c8, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x1c8, 4) | inferred |
| 330 | 0x6745f4 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x1c8, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x1c8, 4) | inferred |
| 331 | 0x6745f4 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x1c8, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x1c8, 4) | inferred |
| 332 | 0x674604 | (ram, 0x31ca60, 8)() |  | (ram, 0x31ca60, 8) | inferred |
| 333 | 0x674604 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1c0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1c0, 4) | inferred |
| 334 | 0x674604 | (ram, 0xd88608, 1) = indirect((unique, 0x1000072d, 1), (const, 0x1c0, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000072d, 1), (const, 0x1c0, 4) | inferred |
| 335 | 0x674604 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x1c0, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x1c0, 4) | inferred |
| 336 | 0x674604 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x1c0, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x1c0, 4) | inferred |
| 337 | 0x674604 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x1c0, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x1c0, 4) | inferred |
| 338 | 0x674604 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x1c0, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x1c0, 4) | inferred |
| 339 | 0x674604 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x1c0, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x1c0, 4) | inferred |
| 340 | 0x674604 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x1c0, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x1c0, 4) | inferred |
| 341 | 0x674604 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x1c0, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x1c0, 4) | inferred |
| 342 | 0x674604 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x1c0, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x1c0, 4) | inferred |
| 343 | 0x674604 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x1c0, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x1c0, 4) | inferred |
| 344 | 0x674614 | (ram, 0x31be30, 8)() |  | (ram, 0x31be30, 8) | inferred |
| 345 | 0x674614 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1b8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1b8, 4) | inferred |
| 346 | 0x674614 | (ram, 0xd88608, 1) = indirect((unique, 0x1000072d, 1), (const, 0x1b8, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000072d, 1), (const, 0x1b8, 4) | inferred |
| 347 | 0x674614 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x1b8, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x1b8, 4) | inferred |
| 348 | 0x674614 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x1b8, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x1b8, 4) | inferred |
| 349 | 0x674614 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x1b8, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x1b8, 4) | inferred |
| 350 | 0x674614 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x1b8, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x1b8, 4) | inferred |
| 351 | 0x674614 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x1b8, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x1b8, 4) | inferred |
| 352 | 0x674614 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x1b8, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x1b8, 4) | inferred |
| 353 | 0x674614 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x1b8, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x1b8, 4) | inferred |
| 354 | 0x674614 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x1b8, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x1b8, 4) | inferred |
| 355 | 0x674614 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x1b8, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x1b8, 4) | inferred |
| 356 | 0x674624 | (ram, 0x31a0a0, 8)() |  | (ram, 0x31a0a0, 8) | inferred |
| 357 | 0x674624 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1b0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1b0, 4) | inferred |
| 358 | 0x674624 | (ram, 0xd88608, 1) = indirect((unique, 0x1000072d, 1), (const, 0x1b0, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000072d, 1), (const, 0x1b0, 4) | inferred |
| 359 | 0x674624 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x1b0, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x1b0, 4) | inferred |
| 360 | 0x674624 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x1b0, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x1b0, 4) | inferred |
| 361 | 0x674624 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x1b0, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x1b0, 4) | inferred |
| 362 | 0x674624 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x1b0, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x1b0, 4) | inferred |
| 363 | 0x674624 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x1b0, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x1b0, 4) | inferred |
| 364 | 0x674624 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x1b0, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x1b0, 4) | inferred |
| 365 | 0x674624 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x1b0, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x1b0, 4) | inferred |
| 366 | 0x674624 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x1b0, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x1b0, 4) | inferred |
| 367 | 0x674624 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x1b0, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x1b0, 4) | inferred |
| 368 | 0x674634 | (ram, 0x31b9b0, 8)() |  | (ram, 0x31b9b0, 8) | inferred |
| 369 | 0x674634 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1a8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1a8, 4) | inferred |
| 370 | 0x674634 | (ram, 0xd88608, 1) = indirect((unique, 0x1000072d, 1), (const, 0x1a8, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000072d, 1), (const, 0x1a8, 4) | inferred |
| 371 | 0x674634 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x1a8, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x1a8, 4) | inferred |
| 372 | 0x674634 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x1a8, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x1a8, 4) | inferred |
| 373 | 0x674634 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x1a8, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x1a8, 4) | inferred |
| 374 | 0x674634 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x1a8, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x1a8, 4) | inferred |
| 375 | 0x674634 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x1a8, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x1a8, 4) | inferred |
| 376 | 0x674634 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x1a8, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x1a8, 4) | inferred |
| 377 | 0x674634 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x1a8, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x1a8, 4) | inferred |
| 378 | 0x674634 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x1a8, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x1a8, 4) | inferred |
| 379 | 0x674634 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x1a8, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x1a8, 4) | inferred |
| 380 | 0x67463c | (unique, 0x100006da, 1) = int_notequal((unique, 0x10000709, 1), (const, 0x0, 1)) | (unique, 0x100006da, 1) | (unique, 0x10000709, 1), (const, 0x0, 1) | inferred |
| 381 | 0x67463c | if ((unique, 0x100006da, 1)) goto (ram, 0x6746c0, 1) |  | (ram, 0x6746c0, 1), (unique, 0x100006da, 1) | inferred |
| 382 | 0x67463c | (unique, 0x100006db, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (unique, 0x100006db, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 383 | 0x67463c | (unique, 0x100006dc, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (unique, 0x100006dc, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0... | inferred |
| 384 | 0x67463c | (unique, 0x100006dd, 4) = phi((ram, 0xd9927c, 4), (ram, 0xd9927c, 4), (ram, 0xd9927c, 4), (ram, 0xd9927c, 4), (ram, 0xd9927c, 4), (ram, 0xd9927c, 4), (ram, 0xd9927c, 4), (ram, 0xd9927c, 4), (ram, 0xd9927c, 4), (ram, 0xd9927c, 4), (ram, 0xd9927c, 4), (ram, 0xd9927c, 4), (ram, 0xd9927c, 4), (ram, 0xd9927c, 4), (ram, 0xd9927c, 4), (ram, 0xd9927c, 4), (ram, 0xd9927c, 4), (ram, 0xd9927c, 4), (ram, 0xd9927c, 4), (ram, 0xd9927c, 4), (ram, 0xd9927c, 4), (ram, 0xd9927c, 4), (ram, 0xd9927c, 4), (ram, 0xd9927c, 4)) | (unique, 0x100006dd, 4) | (ram, 0xd9927c, 4), (ram, 0xd9927c, 4), (ram, 0xd9927c, 4), (ram, 0... | inferred |
| 385 | 0x67463c | (unique, 0x100006e1, 8) = phi((ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)) | (unique, 0x100006e1, 8) | (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8), (ram, 0... | inferred |
| 386 | 0x67463c | (unique, 0x100006e9, 8) = phi((ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)) | (unique, 0x100006e9, 8) | (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8), (ram, 0... | inferred |
| 387 | 0x67463c | (unique, 0x100006f1, 8) = phi((ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)) | (unique, 0x100006f1, 8) | (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8), (ram, 0... | inferred |
| 388 | 0x67463c | (unique, 0x100006f9, 4) = phi((ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)) | (unique, 0x100006f9, 4) | (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4), (ram, 0... | inferred |
| 389 | 0x67463c | (unique, 0x100006fd, 8) = phi((ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)) | (unique, 0x100006fd, 8) | (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8), (ram, 0... | inferred |
| 390 | 0x67463c | (unique, 0x10000705, 4) = phi((ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)) | (unique, 0x10000705, 4) | (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4), (ram, 0... | inferred |
| 391 | 0x67463c | (unique, 0x10000709, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (unique, 0x10000709, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0... | inferred |
| 392 | 0x67463c | (unique, 0x1000070a, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (unique, 0x1000070a, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0... | inferred |
| 393 | 0x674644 | (ram, 0x328760, 8)() |  | (ram, 0x328760, 8) | inferred |
| 394 | 0x674644 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1a0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1a0, 4) | inferred |
| 395 | 0x674644 | (ram, 0xd88608, 1) = indirect((unique, 0x1000072d, 1), (const, 0x1a0, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000072d, 1), (const, 0x1a0, 4) | inferred |
| 396 | 0x674644 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x1a0, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x1a0, 4) | inferred |
| 397 | 0x674644 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x1a0, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x1a0, 4) | inferred |
| 398 | 0x674644 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x1a0, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x1a0, 4) | inferred |
| 399 | 0x674644 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x1a0, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x1a0, 4) | inferred |
| 400 | 0x674644 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x1a0, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x1a0, 4) | inferred |
| 401 | 0x674644 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x1a0, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x1a0, 4) | inferred |
| 402 | 0x674644 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x1a0, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x1a0, 4) | inferred |
| 403 | 0x674644 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x1a0, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x1a0, 4) | inferred |
| 404 | 0x674644 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x1a0, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x1a0, 4) | inferred |
| 405 | 0x674654 | (ram, 0x32ae30, 8)() |  | (ram, 0x32ae30, 8) | inferred |
| 406 | 0x674654 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x198, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x198, 4) | inferred |
| 407 | 0x674654 | (ram, 0xd88608, 1) = indirect((unique, 0x1000072d, 1), (const, 0x198, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000072d, 1), (const, 0x198, 4) | inferred |
| 408 | 0x674654 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x198, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x198, 4) | inferred |
| 409 | 0x674654 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x198, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x198, 4) | inferred |
| 410 | 0x674654 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x198, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x198, 4) | inferred |
| 411 | 0x674654 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x198, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x198, 4) | inferred |
| 412 | 0x674654 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x198, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x198, 4) | inferred |
| 413 | 0x674654 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x198, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x198, 4) | inferred |
| 414 | 0x674654 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x198, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x198, 4) | inferred |
| 415 | 0x674654 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x198, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x198, 4) | inferred |
| 416 | 0x674654 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x198, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x198, 4) | inferred |
| 417 | 0x674664 | (ram, 0x330060, 8)() |  | (ram, 0x330060, 8) | inferred |
| 418 | 0x674664 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x190, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x190, 4) | inferred |
| 419 | 0x674664 | (ram, 0xd88608, 1) = indirect((unique, 0x1000072d, 1), (const, 0x190, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000072d, 1), (const, 0x190, 4) | inferred |
| 420 | 0x674664 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x190, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x190, 4) | inferred |
| 421 | 0x674664 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x190, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x190, 4) | inferred |
| 422 | 0x674664 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x190, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x190, 4) | inferred |
| 423 | 0x674664 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x190, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x190, 4) | inferred |
| 424 | 0x674664 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x190, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x190, 4) | inferred |
| 425 | 0x674664 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x190, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x190, 4) | inferred |
| 426 | 0x674664 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x190, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x190, 4) | inferred |
| 427 | 0x674664 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x190, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x190, 4) | inferred |
| 428 | 0x674664 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x190, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x190, 4) | inferred |
| 429 | 0x674674 | (ram, 0x321070, 8)() |  | (ram, 0x321070, 8) | inferred |
| 430 | 0x674674 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x188, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x188, 4) | inferred |
| 431 | 0x674674 | (ram, 0xd88608, 1) = indirect((unique, 0x1000072d, 1), (const, 0x188, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000072d, 1), (const, 0x188, 4) | inferred |
| 432 | 0x674674 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x188, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x188, 4) | inferred |
| 433 | 0x674674 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x188, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x188, 4) | inferred |
| 434 | 0x674674 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x188, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x188, 4) | inferred |
| 435 | 0x674674 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x188, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x188, 4) | inferred |
| 436 | 0x674674 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x188, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x188, 4) | inferred |
| 437 | 0x674674 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x188, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x188, 4) | inferred |
| 438 | 0x674674 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x188, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x188, 4) | inferred |
| 439 | 0x674674 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x188, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x188, 4) | inferred |
| 440 | 0x674674 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x188, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x188, 4) | inferred |
| 441 | 0x674684 | (ram, 0x327a00, 8)() |  | (ram, 0x327a00, 8) | inferred |
| 442 | 0x674684 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x180, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x180, 4) | inferred |
| 443 | 0x674684 | (ram, 0xd88608, 1) = indirect((unique, 0x1000072d, 1), (const, 0x180, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000072d, 1), (const, 0x180, 4) | inferred |
| 444 | 0x674684 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x180, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x180, 4) | inferred |
| 445 | 0x674684 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x180, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x180, 4) | inferred |
| 446 | 0x674684 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x180, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x180, 4) | inferred |
| 447 | 0x674684 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x180, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x180, 4) | inferred |
| 448 | 0x674684 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x180, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x180, 4) | inferred |
| 449 | 0x674684 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x180, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x180, 4) | inferred |
| 450 | 0x674684 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x180, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x180, 4) | inferred |
| 451 | 0x674684 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x180, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x180, 4) | inferred |
| 452 | 0x674684 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x180, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x180, 4) | inferred |
| 453 | 0x674694 | (ram, 0x323c30, 8)() |  | (ram, 0x323c30, 8) | inferred |
| 454 | 0x674694 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x178, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x178, 4) | inferred |
| 455 | 0x674694 | (ram, 0xd88608, 1) = indirect((unique, 0x1000072d, 1), (const, 0x178, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000072d, 1), (const, 0x178, 4) | inferred |
| 456 | 0x674694 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x178, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x178, 4) | inferred |
| 457 | 0x674694 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x178, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x178, 4) | inferred |
| 458 | 0x674694 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x178, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x178, 4) | inferred |
| 459 | 0x674694 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x178, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x178, 4) | inferred |
| 460 | 0x674694 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x178, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x178, 4) | inferred |
| 461 | 0x674694 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x178, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x178, 4) | inferred |
| 462 | 0x674694 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x178, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x178, 4) | inferred |
| 463 | 0x674694 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x178, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x178, 4) | inferred |
| 464 | 0x674694 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x178, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x178, 4) | inferred |
| 465 | 0x6746a4 | (ram, 0x325b70, 8)() |  | (ram, 0x325b70, 8) | inferred |
| 466 | 0x6746a4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x170, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x170, 4) | inferred |
| 467 | 0x6746a4 | (ram, 0xd88608, 1) = indirect((unique, 0x1000072d, 1), (const, 0x170, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000072d, 1), (const, 0x170, 4) | inferred |
| 468 | 0x6746a4 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x170, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x170, 4) | inferred |
| 469 | 0x6746a4 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x170, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x170, 4) | inferred |
| 470 | 0x6746a4 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x170, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x170, 4) | inferred |
| 471 | 0x6746a4 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x170, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x170, 4) | inferred |
| 472 | 0x6746a4 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x170, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x170, 4) | inferred |
| 473 | 0x6746a4 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x170, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x170, 4) | inferred |
| 474 | 0x6746a4 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x170, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x170, 4) | inferred |
| 475 | 0x6746a4 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x170, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x170, 4) | inferred |
| 476 | 0x6746a4 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x170, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x170, 4) | inferred |
| 477 | 0x6746b4 | (ram, 0x31d4a0, 8)() |  | (ram, 0x31d4a0, 8) | inferred |
| 478 | 0x6746b4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x16e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x16e, 4) | inferred |
| 479 | 0x6746b4 | (ram, 0xd88608, 1) = indirect((unique, 0x1000072d, 1), (const, 0x16e, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000072d, 1), (const, 0x16e, 4) | inferred |
| 480 | 0x6746b4 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x16e, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x16e, 4) | inferred |
| 481 | 0x6746b4 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x16e, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x16e, 4) | inferred |
| 482 | 0x6746b4 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x16e, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x16e, 4) | inferred |
| 483 | 0x6746b4 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x16e, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x16e, 4) | inferred |
| 484 | 0x6746b4 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x16e, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x16e, 4) | inferred |
| 485 | 0x6746b4 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x16e, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x16e, 4) | inferred |
| 486 | 0x6746b4 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x16e, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x16e, 4) | inferred |
| 487 | 0x6746b4 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x16e, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x16e, 4) | inferred |
| 488 | 0x6746b4 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x16e, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x16e, 4) | inferred |
| 489 | 0x6746b8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 490 | 0x6746b8 | (ram, 0xd88608, 1) = phi((unique, 0x1000072d, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (unique, 0x1000072d, 1), (ram, 0xd88608, 1) | inferred |
| 491 | 0x6746b8 | (ram, 0xd9927c, 4) = phi((ram, 0xd9927c, 4), (ram, 0xd9927c, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (ram, 0xd9927c, 4) | inferred |
| 492 | 0x6746b8 | (ram, 0xd9adf0, 8) = phi((ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | inferred |
| 493 | 0x6746b8 | (ram, 0xd9adf8, 8) = phi((ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | inferred |
| 494 | 0x6746b8 | (ram, 0xd9ae00, 8) = phi((ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | inferred |
| 495 | 0x6746b8 | (ram, 0xd9ae08, 4) = phi((ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | inferred |
| 496 | 0x6746b8 | (ram, 0xd9ae10, 8) = phi((ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | inferred |
| 497 | 0x6746b8 | (ram, 0xd9ae18, 4) = phi((ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4) | inferred |
| 498 | 0x6746b8 | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 499 | 0x6746b8 | (ram, 0xd9b318, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -532 | local_214 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 83

```mermaid
flowchart TD
    BB0["Block 0\n0x6743a4\n0x6743f4"]
    BB1["Block 1\n0x6746e8\n0x6747b8"]
    BB2["Block 2\n0x6743f8\n0x67441c"]
    BB3["Block 3\n0x674420\n0x674438"]
    BB4["Block 4\n0x67443c\n0x674460"]
    BB5["Block 5\n0x674464\n0x674478"]
    BB6["Block 6\n0x67447c\n0x674498"]
    BB7["Block 7\n0x6746b4\n0x6746b4"]
    BB8["Block 8\n0x6746a4\n0x6746ac"]
    BB9["Block 9\n0x674694\n0x67469c"]
    BB10["Block 10\n0x674684\n0x67468c"]
    BB11["Block 11\n0x674674\n0x67467c"]
    BB12["Block 12\n0x674664\n0x67466c"]
    BB13["Block 13\n0x674654\n0x67465c"]
    BB14["Block 14\n0x674644\n0x67464c"]
    BB15["Block 15\n0x674634\n0x67463c"]
    BB16["Block 16\n0x674624\n0x67462c"]
    BB17["Block 17\n0x674614\n0x67461c"]
    BB18["Block 18\n0x674604\n0x67460c"]
    BB19["Block 19\n0x6745f4\n0x6745fc"]
    BB20["Block 20\n0x6745c4\n0x6745ec"]
    BB21["Block 21\n0x6745b4\n0x6745bc"]
    BB22["Block 22\n0x6745a4\n0x6745ac"]
    BB23["Block 23\n0x674594\n0x67459c"]
    BB24["Block 24\n0x674584\n0x67458c"]
    BB25["Block 25\n0x674574\n0x67457c"]
    BB26["Block 26\n0x6746b8\n0x6746bc"]
    BB27["Block 27\n0x674564\n0x67456c"]
    BB28["Block 28\n0x67454c\n0x67455c"]
    BB29["Block 29\n0x67453c\n0x674544"]
    BB30["Block 30\n0x67452c\n0x674534"]
    BB31["Block 31\n0x67451c\n0x674524"]
    BB32["Block 32\n0x67463c\n0x67463c"]
    BB33["Block 33\n0x67450c\n0x674514"]
    BB34["Block 34\n0x67449c\n0x674504"]
    BB35["Block 35\n0x674514\n0x674514"]
    BB36["Block 36\n0x6746c0\n0x6746c8"]
    BB37["Block 37\n0x6746cc\n0x6746dc"]
    BB38["Block 38\n0x6746fc\n0x67470c"]
    BB39["Block 39\n0x6746e0\n0x6746e4"]
    BB40["Block 40\n0x674710\n0x674720"]
    BB41["Block 41\n0x674724\n0x674738"]
    BB42["Block 42\n0x67473c\n0x674748"]
    BB43["Block 43\n0x67474c\n0x674764"]
    BB44["Block 44\n0x674768\n0x6747b8"]
    BB45["Block 45\n0x674798\n0x6747b8"]
    BB46["Block 46\n0x674774\n0x674778"]
    BB47["Block 47\n0x67477c\n0x67478c"]
    BB48["Block 48\n0x674790\n0x6747b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB46
    BB6 -->|"switch case"| BB34
    BB6 -->|"switch case"| BB33
    BB6 -->|"switch case"| BB31
    BB6 -->|"switch case"| BB30
    BB6 -->|"switch case"| BB29
    BB6 -->|"switch case"| BB28
    BB6 -->|"switch case"| BB27
    BB6 -->|"switch case"| BB26
    BB6 -->|"switch case"| BB25
    BB6 -->|"switch case"| BB24
    BB6 -->|"switch case"| BB23
    BB6 -->|"switch case"| BB22
    BB6 -->|"switch case"| BB21
    BB6 -->|"switch case"| BB20
    BB6 -->|"switch case"| BB19
    BB6 -->|"switch case"| BB18
    BB6 -->|"switch case"| BB17
    BB6 -->|"switch case"| BB16
    BB6 -->|"switch case"| BB15
    BB6 -->|"switch case"| BB14
    BB6 -->|"switch case"| BB13
    BB6 -->|"switch case"| BB12
    BB6 -->|"switch case"| BB11
    BB6 -->|"switch case"| BB10
    BB6 -->|"switch case"| BB9
    BB6 -->|"switch case"| BB8
    BB6 -->|"switch case"| BB7
    BB7 -->|"fallthrough"| BB26
    BB8 -->|"fallthrough"| BB32
    BB9 -->|"fallthrough"| BB32
    BB10 -->|"fallthrough"| BB32
    BB11 -->|"fallthrough"| BB32
    BB12 -->|"fallthrough"| BB32
    BB13 -->|"fallthrough"| BB32
    BB14 -->|"fallthrough"| BB32
    BB15 -->|"fallthrough"| BB32
    BB16 -->|"fallthrough"| BB32
    BB17 -->|"fallthrough"| BB32
    BB18 -->|"fallthrough"| BB32
    BB19 -->|"fallthrough"| BB32
    BB20 -->|"fallthrough"| BB32
    BB21 -->|"fallthrough"| BB32
    BB22 -->|"fallthrough"| BB32
    BB23 -->|"fallthrough"| BB32
    BB24 -->|"fallthrough"| BB32
    BB25 -->|"fallthrough"| BB32
    BB26 -->|"fallthrough"| BB32
    BB27 -->|"fallthrough"| BB32
    BB28 -->|"fallthrough"| BB32
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB46
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB46
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB5
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB46
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6743a4 | 0x6743f4 | 0 | 2 |
| 1 | 0x6746e8 | 0x6747b8 | 1 | 0 |
| 2 | 0x6743f8 | 0x67441c | 1 | 2 |
| 3 | 0x674420 | 0x674438 | 1 | 1 |
| 4 | 0x67443c | 0x674460 | 2 | 1 |
| 5 | 0x674464 | 0x674478 | 2 | 2 |
| 6 | 0x67447c | 0x674498 | 1 | 27 |
| 7 | 0x6746b4 | 0x6746b4 | 1 | 1 |
| 8 | 0x6746a4 | 0x6746ac | 1 | 1 |
| 9 | 0x674694 | 0x67469c | 1 | 1 |
| 10 | 0x674684 | 0x67468c | 1 | 1 |
| 11 | 0x674674 | 0x67467c | 1 | 1 |
| 12 | 0x674664 | 0x67466c | 1 | 1 |
| 13 | 0x674654 | 0x67465c | 1 | 1 |
| 14 | 0x674644 | 0x67464c | 1 | 1 |
| 15 | 0x674634 | 0x67463c | 1 | 1 |
| 16 | 0x674624 | 0x67462c | 1 | 1 |
| 17 | 0x674614 | 0x67461c | 1 | 1 |
| 18 | 0x674604 | 0x67460c | 1 | 1 |
| 19 | 0x6745f4 | 0x6745fc | 1 | 1 |
| 20 | 0x6745c4 | 0x6745ec | 1 | 1 |
| 21 | 0x6745b4 | 0x6745bc | 1 | 1 |
| 22 | 0x6745a4 | 0x6745ac | 1 | 1 |
| 23 | 0x674594 | 0x67459c | 1 | 1 |
| 24 | 0x674584 | 0x67458c | 1 | 1 |
| 25 | 0x674574 | 0x67457c | 1 | 1 |
| 26 | 0x6746b8 | 0x6746bc | 2 | 1 |
| 27 | 0x674564 | 0x67456c | 1 | 1 |
| 28 | 0x67454c | 0x67455c | 1 | 1 |
| 29 | 0x67453c | 0x674544 | 1 | 1 |
| 30 | 0x67452c | 0x674534 | 1 | 1 |
| 31 | 0x67451c | 0x674524 | 1 | 1 |
| 32 | 0x67463c | 0x67463c | 24 | 2 |
| 33 | 0x67450c | 0x674514 | 1 | 1 |
| 34 | 0x67449c | 0x674504 | 1 | 1 |
| 35 | 0x674514 | 0x674514 | 2 | 2 |
| 36 | 0x6746c0 | 0x6746c8 | 2 | 2 |
| 37 | 0x6746cc | 0x6746dc | 1 | 2 |
| 38 | 0x6746fc | 0x67470c | 1 | 2 |
| 39 | 0x6746e0 | 0x6746e4 | 1 | 1 |
| 40 | 0x674710 | 0x674720 | 2 | 2 |
| 41 | 0x674724 | 0x674738 | 1 | 1 |
| 42 | 0x67473c | 0x674748 | 2 | 2 |
| 43 | 0x67474c | 0x674764 | 1 | 2 |
| 44 | 0x674768 | 0x6747b8 | 1 | 0 |
| 45 | 0x674798 | 0x6747b8 | 2 | 0 |
| 46 | 0x674774 | 0x674778 | 4 | 2 |
| 47 | 0x67477c | 0x67478c | 1 | 1 |
| 48 | 0x674790 | 0x6747b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 75 | **Edges:** 137

```mermaid
flowchart TD
    BB0["Block 0\n0x6743a4\n0x6743f7"]
    BB1["Block 1\n0x6743f8\n0x67441f"]
    BB2["Block 2\n0x674420\n0x67443b"]
    BB3["Block 3\n0x67443c\n0x674463"]
    BB4["Block 4\n0x674464\n0x67447b"]
    BB5["Block 5\n0x67447c\n0x67448b"]
    BB6["Block 6\n0x67448c\n0x674497"]
    BB7["Block 7\n0x674498\n0x67449b"]
    BB8["Block 8\n0x67449c\n0x674507"]
    BB9["Block 9\n0x674508\n0x67450b"]
    BB10["Block 10\n0x67450c\n0x674517"]
    BB11["Block 11\n0x674518\n0x67451b"]
    BB12["Block 12\n0x67451c\n0x674527"]
    BB13["Block 13\n0x674528\n0x67452b"]
    BB14["Block 14\n0x67452c\n0x674537"]
    BB15["Block 15\n0x674538\n0x67453b"]
    BB16["Block 16\n0x67453c\n0x674547"]
    BB17["Block 17\n0x674548\n0x67454b"]
    BB18["Block 18\n0x67454c\n0x67455f"]
    BB19["Block 19\n0x674560\n0x674563"]
    BB20["Block 20\n0x674564\n0x67456f"]
    BB21["Block 21\n0x674570\n0x674573"]
    BB22["Block 22\n0x674574\n0x67457f"]
    BB23["Block 23\n0x674580\n0x674583"]
    BB24["Block 24\n0x674584\n0x67458f"]
    BB25["Block 25\n0x674590\n0x674593"]
    BB26["Block 26\n0x674594\n0x67459f"]
    BB27["Block 27\n0x6745a0\n0x6745a3"]
    BB28["Block 28\n0x6745a4\n0x6745af"]
    BB29["Block 29\n0x6745b0\n0x6745b3"]
    BB30["Block 30\n0x6745b4\n0x6745bf"]
    BB31["Block 31\n0x6745c0\n0x6745c3"]
    BB32["Block 32\n0x6745c4\n0x6745ef"]
    BB33["Block 33\n0x6745f0\n0x6745f3"]
    BB34["Block 34\n0x6745f4\n0x6745ff"]
    BB35["Block 35\n0x674600\n0x674603"]
    BB36["Block 36\n0x674604\n0x67460f"]
    BB37["Block 37\n0x674610\n0x674613"]
    BB38["Block 38\n0x674614\n0x67461f"]
    BB39["Block 39\n0x674620\n0x674623"]
    BB40["Block 40\n0x674624\n0x67462f"]
    BB41["Block 41\n0x674630\n0x674633"]
    BB42["Block 42\n0x674634\n0x67463f"]
    BB43["Block 43\n0x674640\n0x674643"]
    BB44["Block 44\n0x674644\n0x67464f"]
    BB45["Block 45\n0x674650\n0x674653"]
    BB46["Block 46\n0x674654\n0x67465f"]
    BB47["Block 47\n0x674660\n0x674663"]
    BB48["Block 48\n0x674664\n0x67466f"]
    BB49["Block 49\n0x674670\n0x674673"]
    BB50["Block 50\n0x674674\n0x67467f"]
    BB51["Block 51\n0x674680\n0x674683"]
    BB52["Block 52\n0x674684\n0x67468f"]
    BB53["Block 53\n0x674690\n0x674693"]
    BB54["Block 54\n0x674694\n0x67469f"]
    BB55["Block 55\n0x6746a0\n0x6746a3"]
    BB56["Block 56\n0x6746a4\n0x6746af"]
    BB57["Block 57\n0x6746b0\n0x6746b3"]
    BB58["Block 58\n0x6746b4\n0x6746b7"]
    BB59["Block 59\n0x6746b8\n0x6746bf"]
    BB60["Block 60\n0x6746c0\n0x6746cb"]
    BB61["Block 61\n0x6746cc\n0x6746df"]
    BB62["Block 62\n0x6746e0\n0x6746e7"]
    BB63["Block 63\n0x6746e8\n0x6746fb"]
    BB64["Block 64\n0x6746fc\n0x67470f"]
    BB65["Block 65\n0x674710\n0x674723"]
    BB66["Block 66\n0x674724\n0x67473b"]
    BB67["Block 67\n0x67473c\n0x67474b"]
    BB68["Block 68\n0x67474c\n0x674767"]
    BB69["Block 69\n0x674768\n0x674773"]
    BB70["Block 70\n0x674774\n0x67477b"]
    BB71["Block 71\n0x67477c\n0x67478f"]
    BB72["Block 72\n0x674790\n0x674797"]
    BB73["Block 73\n0x674798\n0x67479b"]
    BB74["Block 74\n0x67479c\n0x6747bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB63
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB70
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB59
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"COMPUTED JUMP"| BB8
    BB7 -->|"COMPUTED JUMP"| BB10
    BB7 -->|"COMPUTED JUMP"| BB12
    BB7 -->|"COMPUTED JUMP"| BB14
    BB7 -->|"COMPUTED JUMP"| BB16
    BB7 -->|"COMPUTED JUMP"| BB18
    BB7 -->|"COMPUTED JUMP"| BB20
    BB7 -->|"COMPUTED JUMP"| BB59
    BB7 -->|"COMPUTED JUMP"| BB22
    BB7 -->|"COMPUTED JUMP"| BB24
    BB7 -->|"COMPUTED JUMP"| BB26
    BB7 -->|"COMPUTED JUMP"| BB28
    BB7 -->|"COMPUTED JUMP"| BB30
    BB7 -->|"COMPUTED JUMP"| BB32
    BB7 -->|"COMPUTED JUMP"| BB34
    BB7 -->|"COMPUTED JUMP"| BB36
    BB7 -->|"COMPUTED JUMP"| BB38
    BB7 -->|"COMPUTED JUMP"| BB40
    BB7 -->|"COMPUTED JUMP"| BB42
    BB7 -->|"COMPUTED JUMP"| BB44
    BB7 -->|"COMPUTED JUMP"| BB46
    BB7 -->|"COMPUTED JUMP"| BB48
    BB7 -->|"COMPUTED JUMP"| BB50
    BB7 -->|"COMPUTED JUMP"| BB52
    BB7 -->|"COMPUTED JUMP"| BB54
    BB7 -->|"COMPUTED JUMP"| BB56
    BB7 -->|"COMPUTED JUMP"| BB58
    BB8 -->|"CONDITIONAL JUMP"| BB60
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB70
    BB10 -->|"CONDITIONAL JUMP"| BB60
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB70
    BB12 -->|"CONDITIONAL JUMP"| BB60
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB70
    BB14 -->|"CONDITIONAL JUMP"| BB60
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB70
    BB16 -->|"CONDITIONAL JUMP"| BB60
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB70
    BB18 -->|"CONDITIONAL JUMP"| BB60
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB70
    BB20 -->|"CONDITIONAL JUMP"| BB60
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB70
    BB22 -->|"CONDITIONAL JUMP"| BB60
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB70
    BB24 -->|"CONDITIONAL JUMP"| BB60
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB70
    BB26 -->|"CONDITIONAL JUMP"| BB60
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB70
    BB28 -->|"CONDITIONAL JUMP"| BB60
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB70
    BB30 -->|"CONDITIONAL JUMP"| BB60
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB70
    BB32 -->|"CONDITIONAL JUMP"| BB60
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB70
    BB34 -->|"CONDITIONAL JUMP"| BB60
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB70
    BB36 -->|"CONDITIONAL JUMP"| BB60
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB70
    BB38 -->|"CONDITIONAL JUMP"| BB60
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB70
    BB40 -->|"CONDITIONAL JUMP"| BB60
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB70
    BB42 -->|"CONDITIONAL JUMP"| BB60
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB70
    BB44 -->|"CONDITIONAL JUMP"| BB60
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB70
    BB46 -->|"CONDITIONAL JUMP"| BB60
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB70
    BB48 -->|"CONDITIONAL JUMP"| BB60
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB70
    BB50 -->|"CONDITIONAL JUMP"| BB60
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB70
    BB52 -->|"CONDITIONAL JUMP"| BB60
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB70
    BB54 -->|"CONDITIONAL JUMP"| BB60
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB70
    BB56 -->|"CONDITIONAL JUMP"| BB60
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB70
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB70
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB4
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB65
    BB63 -->|"UNCONDITIONAL JUMP"| BB74
    BB64 -->|"CONDITIONAL JUMP"| BB70
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB73
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB73
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB74
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6743a4 | 0x6743f7 | 21 |
| 1 | 0x6743f8 | 0x67441f | 10 |
| 2 | 0x674420 | 0x67443b | 7 |
| 3 | 0x67443c | 0x674463 | 10 |
| 4 | 0x674464 | 0x67447b | 6 |
| 5 | 0x67447c | 0x67448b | 4 |
| 6 | 0x67448c | 0x674497 | 3 |
| 7 | 0x674498 | 0x67449b | 1 |
| 8 | 0x67449c | 0x674507 | 27 |
| 9 | 0x674508 | 0x67450b | 1 |
| 10 | 0x67450c | 0x674517 | 3 |
| 11 | 0x674518 | 0x67451b | 1 |
| 12 | 0x67451c | 0x674527 | 3 |
| 13 | 0x674528 | 0x67452b | 1 |
| 14 | 0x67452c | 0x674537 | 3 |
| 15 | 0x674538 | 0x67453b | 1 |
| 16 | 0x67453c | 0x674547 | 3 |
| 17 | 0x674548 | 0x67454b | 1 |
| 18 | 0x67454c | 0x67455f | 5 |
| 19 | 0x674560 | 0x674563 | 1 |
| 20 | 0x674564 | 0x67456f | 3 |
| 21 | 0x674570 | 0x674573 | 1 |
| 22 | 0x674574 | 0x67457f | 3 |
| 23 | 0x674580 | 0x674583 | 1 |
| 24 | 0x674584 | 0x67458f | 3 |
| 25 | 0x674590 | 0x674593 | 1 |
| 26 | 0x674594 | 0x67459f | 3 |
| 27 | 0x6745a0 | 0x6745a3 | 1 |
| 28 | 0x6745a4 | 0x6745af | 3 |
| 29 | 0x6745b0 | 0x6745b3 | 1 |
| 30 | 0x6745b4 | 0x6745bf | 3 |
| 31 | 0x6745c0 | 0x6745c3 | 1 |
| 32 | 0x6745c4 | 0x6745ef | 11 |
| 33 | 0x6745f0 | 0x6745f3 | 1 |
| 34 | 0x6745f4 | 0x6745ff | 3 |
| 35 | 0x674600 | 0x674603 | 1 |
| 36 | 0x674604 | 0x67460f | 3 |
| 37 | 0x674610 | 0x674613 | 1 |
| 38 | 0x674614 | 0x67461f | 3 |
| 39 | 0x674620 | 0x674623 | 1 |
| 40 | 0x674624 | 0x67462f | 3 |
| 41 | 0x674630 | 0x674633 | 1 |
| 42 | 0x674634 | 0x67463f | 3 |
| 43 | 0x674640 | 0x674643 | 1 |
| 44 | 0x674644 | 0x67464f | 3 |
| 45 | 0x674650 | 0x674653 | 1 |
| 46 | 0x674654 | 0x67465f | 3 |
| 47 | 0x674660 | 0x674663 | 1 |
| 48 | 0x674664 | 0x67466f | 3 |
| 49 | 0x674670 | 0x674673 | 1 |
| 50 | 0x674674 | 0x67467f | 3 |
| 51 | 0x674680 | 0x674683 | 1 |
| 52 | 0x674684 | 0x67468f | 3 |
| 53 | 0x674690 | 0x674693 | 1 |
| 54 | 0x674694 | 0x67469f | 3 |
| 55 | 0x6746a0 | 0x6746a3 | 1 |
| 56 | 0x6746a4 | 0x6746af | 3 |
| 57 | 0x6746b0 | 0x6746b3 | 1 |
| 58 | 0x6746b4 | 0x6746b7 | 1 |
| 59 | 0x6746b8 | 0x6746bf | 2 |
| 60 | 0x6746c0 | 0x6746cb | 3 |
| 61 | 0x6746cc | 0x6746df | 5 |
| 62 | 0x6746e0 | 0x6746e7 | 2 |
| 63 | 0x6746e8 | 0x6746fb | 5 |
| 64 | 0x6746fc | 0x67470f | 5 |
| 65 | 0x674710 | 0x674723 | 5 |
| 66 | 0x674724 | 0x67473b | 6 |
| 67 | 0x67473c | 0x67474b | 4 |
| 68 | 0x67474c | 0x674767 | 7 |
| 69 | 0x674768 | 0x674773 | 3 |
| 70 | 0x674774 | 0x67477b | 2 |
| 71 | 0x67477c | 0x67478f | 5 |
| 72 | 0x674790 | 0x674797 | 2 |
| 73 | 0x674798 | 0x67479b | 1 |
| 74 | 0x67479c | 0x6747bb | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 6 | 10 |
| 6 | 11 |
| 6 | 12 |
| 6 | 13 |
| 6 | 14 |
| 6 | 15 |
| 6 | 16 |
| 6 | 17 |
| 6 | 18 |
| 6 | 19 |
| 6 | 20 |
| 6 | 21 |
| 6 | 22 |
| 6 | 23 |
| 6 | 24 |
| 6 | 25 |
| 6 | 26 |
| 6 | 27 |
| 6 | 28 |
| 6 | 29 |
| 6 | 30 |
| 6 | 31 |
| 6 | 32 |
| 6 | 33 |
| 6 | 34 |
| 6 | 35 |
| 6 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 37 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 43 | 44 |
| 42 | 45 |
| 5 | 46 |
| 46 | 47 |
| 46 | 48 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 6 | — | 27 | 0..26 | 34, 33, 31, 30, 29, 28, 27, 26, 25, 24, 23, 22, 21, 20, 19, 18, 17, 16, 15, 1... | out_edges=27 |
| indirect_branch | 6 | 0x674498 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SlotNum | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x331620, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| call_arg | callee: (ram, 0x675490, 8) |
| call_arg | callee: (ram, 0x324b20, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x675490, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32cdb0, 8) |
| call_arg | callee: (ram, 0x32a790, 8) |
| call_arg | callee: (ram, 0x32d250, 8) |
| call_arg | callee: (ram, 0x320eb0, 8) |
| call_arg | callee: (ram, 0x319a50, 8) |
| call_arg | callee: (ram, 0x324a40, 8) |
| call_arg | callee: (ram, 0x330c40, 8) |
| call_arg | callee: (ram, 0x3197e0, 8) |
| call_arg | callee: (ram, 0x32fbf0, 8) |
| call_arg | callee: (ram, 0x31d220, 8) |
| call_arg | callee: (ram, 0x31a7d0, 8) |
| call_arg | callee: (ram, 0x3201b0, 8) |
| call_arg | callee: (ram, 0x31f3a0, 8) |
| call_arg | callee: (ram, 0x31ca60, 8) |
| call_arg | callee: (ram, 0x31be30, 8) |
| call_arg | callee: (ram, 0x31a0a0, 8) |
| call_arg | callee: (ram, 0x31b9b0, 8) |
| call_arg | callee: (ram, 0x328760, 8) |
| call_arg | callee: (ram, 0x32ae30, 8) |
| call_arg | callee: (ram, 0x330060, 8) |
| call_arg | callee: (ram, 0x321070, 8) |

## Call Graph

```mermaid
flowchart LR
    GenericSave["GenericSave"]
    GenericSave_caller["GenericSave"]
    GenericSave_caller --> GenericSave
    ResetFenceCount_callee["ResetFenceCount"]
    GenericSave -->|"call"| ResetFenceCount_callee
    OpenFile_callee["OpenFile"]
    GenericSave -->|"call"| OpenFile_callee
    operator_new___callee["operator.new[]"]
    GenericSave -->|"call"| operator_new___callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    GenericSave -->|"call"| _SaveDataToWorkBuffer_callee
    Construct_callee["Construct"]
    GenericSave -->|"call"| Construct_callee
    malloc_callee["malloc"]
    GenericSave -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    GenericSave -->|"call"| memcpy_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    GenericSave -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    GenericSave -->|"call"| free_callee
    Save_callee["Save"]
    GenericSave -->|"call"| Save_callee
    Save_callee["Save"]
    GenericSave -->|"call"| Save_callee
    Save_callee["Save"]
    GenericSave -->|"call"| Save_callee
    Save_callee["Save"]
    GenericSave -->|"call"| Save_callee
    Save_callee["Save"]
    GenericSave -->|"call"| Save_callee
    Save_callee["Save"]
    GenericSave -->|"call"| Save_callee
    Save_callee["Save"]
    GenericSave -->|"call"| Save_callee
    Save_callee["Save"]
    GenericSave -->|"call"| Save_callee
    Save_callee["Save"]
    GenericSave -->|"call"| Save_callee
    Save_callee["Save"]
    GenericSave -->|"call"| Save_callee
    Save_callee["Save"]
    GenericSave -->|"call"| Save_callee
    Save_callee["Save"]
    GenericSave -->|"call"| Save_callee
    Save_callee["Save"]
    GenericSave -->|"call"| Save_callee
    Save_callee["Save"]
    GenericSave -->|"call"| Save_callee
    Save_callee["Save"]
    GenericSave -->|"call"| Save_callee
    Save_callee["Save"]
    GenericSave -->|"call"| Save_callee
    Save_callee["Save"]
    GenericSave -->|"call"| Save_callee
    Save_callee["Save"]
    GenericSave -->|"call"| Save_callee
    Save_callee["Save"]
    GenericSave -->|"call"| Save_callee
    Save_callee["Save"]
    GenericSave -->|"call"| Save_callee
    Save_callee["Save"]
    GenericSave -->|"call"| Save_callee
    Save_callee["Save"]
    GenericSave -->|"call"| Save_callee
    Save_callee["Save"]
    GenericSave -->|"call"| Save_callee
    SaveUser3dMarkers_callee["SaveUser3dMarkers"]
    GenericSave -->|"call"| SaveUser3dMarkers_callee
    Save_callee["Save"]
    GenericSave -->|"call"| Save_callee
    SaveBriefs_callee["SaveBriefs"]
    GenericSave -->|"call"| SaveBriefs_callee
    SaveWorkBuffer_callee["SaveWorkBuffer"]
    GenericSave -->|"call"| SaveWorkBuffer_callee
    SaveWorkBuffer_callee["SaveWorkBuffer"]
    GenericSave -->|"call"| SaveWorkBuffer_callee
    operator_delete___callee["operator.delete[]"]
    GenericSave -->|"call"| operator_delete___callee
    CloseFile_callee["CloseFile"]
    GenericSave -->|"call"| CloseFile_callee
    strncpy_callee["strncpy"]
    GenericSave -->|"call"| strncpy_callee
    FixPadsAfterSave_callee["FixPadsAfterSave"]
    GenericSave -->|"call"| FixPadsAfterSave_callee
    operator_delete___callee["operator.delete[]"]
    GenericSave -->|"call"| operator_delete___callee
    CloseFile_callee["CloseFile"]
    GenericSave -->|"call"| CloseFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenericSave` | `CGenericGameStorage` | `0x32ed80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetFenceCount` | `—` | `0x331620` | `0x6743c4` | No | Yes | ResetFenceCount |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x6743e4` | No | Yes | OpenFile |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x674428` | No | Yes | operator.new[] |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x675490` | `0x674474` | No | No |  |
| `Construct` | `CSimpleVariablesSaveStructure` | `0x324b20` | `0x6744a0` | No | Yes | Construct |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6744b4` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x6744c4` | No | Yes | memcpy |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x675490` | `0x6744d0` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6744e4` | No | Yes | free |
| `Save` | `CTheScripts` | `0x32cdb0` | `0x67450c` | No | Yes | Save |
| `Save` | `CPools` | `0x32a790` | `0x67451c` | No | Yes | Save |
| `Save` | `CGarages` | `0x32d250` | `0x67452c` | No | Yes | Save |
| `Save` | `CGameLogic` | `0x320eb0` | `0x67453c` | No | Yes | Save |
| `Save` | `CPathFind` | `0x319a50` | `0x674554` | No | Yes | Save |
| `Save` | `CPickups` | `0x324a40` | `0x674564` | No | Yes | Save |
| `Save` | `CRestart` | `0x330c40` | `0x674574` | No | Yes | Save |
| `Save` | `CRadar` | `0x3197e0` | `0x674584` | No | Yes | Save |
| `Save` | `CTheZones` | `0x32fbf0` | `0x674594` | No | Yes | Save |
| `Save` | `CGangs` | `0x31d220` | `0x6745a4` | No | Yes | Save |
| `Save` | `CTheCarGenerators` | `0x31a7d0` | `0x6745b4` | No | Yes | Save |
| `Save` | `CPlayerInfo` | `0x3201b0` | `0x6745e4` | No | Yes | Save |
| `Save` | `CStats` | `0x31f3a0` | `0x6745f4` | No | Yes | Save |
| `Save` | `CSetPieces` | `0x31ca60` | `0x674604` | No | Yes | Save |
| `Save` | `CStreaming` | `0x31be30` | `0x674614` | No | Yes | Save |
| `Save` | `CPedType` | `0x31a0a0` | `0x674624` | No | Yes | Save |
| `Save` | `CTagManager` | `0x31b9b0` | `0x674634` | No | Yes | Save |
| `Save` | `CIplStore` | `0x328760` | `0x674644` | No | Yes | Save |
| `Save` | `CShopping` | `0x32ae30` | `0x674654` | No | Yes | Save |
| `Save` | `CGangWars` | `0x330060` | `0x674664` | No | Yes | Save |
| `Save` | `CStuntJumpManager` | `0x321070` | `0x674674` | No | Yes | Save |
| `Save` | `CEntryExitManager` | `0x327a00` | `0x674684` | No | Yes | Save |
| `Save` | `CAERadioTrackManager` | `0x323c30` | `0x674694` | No | Yes | Save |
| `SaveUser3dMarkers` | `C3dMarkers` | `0x325b70` | `0x6746a4` | No | Yes | SaveUser3dMarkers |
| `Save` | `CPostEffects` | `0x31d4a0` | `0x6746b4` | No | Yes | Save |
| `SaveBriefs` | `—` | `0x325b50` | `0x6746cc` | No | Yes | SaveBriefs |
| `SaveWorkBuffer` | `CGenericGameStorage` | `0x6748a8` | `0x674708` | No | No |  |
| `SaveWorkBuffer` | `CGenericGameStorage` | `0x6748a8` | `0x674714` | No | No |  |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x674728` | No | Yes | operator.delete[] |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x674740` | No | Yes | CloseFile |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x674760` | No | Yes | strncpy |
| `FixPadsAfterSave` | `CPad` | `0x328cb0` | `0x674768` | No | Yes | FixPadsAfterSave |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x67477c` | No | Yes | operator.delete[] |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x674794` | No | Yes | CloseFile |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948770` | — | — | DATA | No | Yes |
| `0x32ed8c` | CGenericGameStorage::GenericSave | CGenericGameStorage | COMPUTED_CALL | Yes | Yes |
| `0x87be90` | — | — | INDIRECTION | No | Yes |
| `0x8dec08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CGenericGameStorage::GenericSave | CGenericGameStorage | WRITE | Yes | Yes |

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

