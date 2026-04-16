# Function: `Init1`

> **Qualified Name:** `CGame::Init1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65e394` |
| **Signature** | `bool Init1(char * pDatFile)` |
| **Return Type** | `bool` |
| **Namespace** | `CGame` |
| **Class** | `CGame` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 152 |
| **Body Range** | `0x65e394` .. `0x65e5f3` |

## Function Metadata

**Comment:**

Init_overlay.cpp:943
DWARF DIE: c3554f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65e394
 * Qualified namespace: CGame
 * Class / struct (namespace): CGame
 * Signature: bool Init1(char * pDatFile)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitMathsTables @ 0x31fbf0 | CMaths
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: Initialise @ 0x325cd0 | CPools
 * CALLEE: InitMatrixArray @ 0x32fc00 | CPlaceable
 * CALLEE: LoadIniFile @ 0x320680 | CIniFile
 * CALLEE: AddTxdSlot @ 0x31cd00 | CTxdStore
 * CALLEE: Create @ 0x32ba60 | CTxdStore
 * CALLEE: AddRef @ 0x325fe0 | CTxdStore
 * CALLEE: LoadTxd @ 0x320010 | CTxdStore
 * CALLEE: SetCurrentTxd @ 0x32e7f0 | CTxdStore
 * CALLEE: InitAtStartOfGame @ 0x31ca10 | CGameLogic
 * CALLEE: InitAtStartOfGame @ 0x32cea0 | CGangWars
 * CALLEE: Clear @ 0x32b110 | CConversations
 * CALLEE: Clear @ 0x31f3f0 | CPedToPlayerConversations
 * CALLEE: InitPool @ 0x326c00 | CQuadTreeNode
 * CALLEE: Initialise @ 0x32aba0 | CPlantMgr
 * CALLEE: Initialise @ 0x31df10 | CCustomRoadsignMgr
 * CALLEE: Init @ 0x328e80 | CReferences
 * CALLEE: DebugInitTextBuffer @ 0x32f100 | CDebug
 * CALLEE: Init @ 0x32c5f0 | CTagManager
 * CALLEE: Init @ 0x327180 | CWeather
 * CALLEE: Init @ 0x323f40 | CCover
 * CALLEE: Init @ 0x32e7a0 | CCullZones
 * CALLEE: Init @ 0x31a900 | COcclusion
 * CALLEE: Init @ 0x324670 | CCollision
 * CALLEE: Init @ 0x3242d0 | CBirds
 * CALLEE: Init @ 0x3267d0 | CEntryExitManager
 * CALLEE: Init @ 0x32d7b0 | CStuntJumpManager
 * CALLEE: Init @ 0x32b4f0 | CSetPieces
 * CALLEE: Init @ 0x3282b0 | CTheZones
 * CALLEE: Init @ 0x327090 | CUserDisplay
 * CALLEE: Init @ 0x31c380 | CMessages
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: long * | long
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: CLink<CAnimBlendHierarchy_*> * | CLink<CAnimBlendHierarchy_*>
 * TYPE: char * | char
 */

/* Init_overlay.cpp:943
   DWARF DIE: c3554f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGame::Init1(char *pDatFile)

{
  long *plVar1;
  bool8 bVar2;
  bool bVar3;
  int32 index;
  CLink<CAnimBlendHierarchy_*> *pCVar4;
  CLink<CAnimBlendHierarchy_*> *pCVar5;
  long lVar6;
  long lVar7;
  
                    /* Unresolved local var: int32 txdSlot@[???] */
  CMaths::InitMathsTables();
  strcpy(aDatFile,pDatFile);
  CPools::Initialise();
  CPlaceable::InitMatrixArray();
  CIniFile::LoadIniFile();
  currLevel = LEVEL_GENERIC;
  currArea = AREA_MAIN_MAP;
  gameTxdSlot = CTxdStore::AddTxdSlot("generic","txd",false);
  CTxdStore::Create(gameTxdSlot);
  CTxdStore::AddRef(gameTxdSlot);
  index = CTxdStore::AddTxdSlot("particle","txd",true);
  CTxdStore::LoadTxd(index,"MODELS\\PARTICLE.TXD");
  CTxdStore::AddRef(index);
  CTxdStore::SetCurrentTxd(gameTxdSlot,(char *)0x0);
  CGameLogic::InitAtStartOfGame();
  CGangWars::InitAtStartOfGame();
  CConversations::Clear();
  CPedToPlayerConversations::Clear();
  CQuadTreeNode::InitPool();
  bVar2 = CPlantMgr::Initialise();
  if ((bVar2 == '\0') || (bVar2 = CCustomRoadsignMgr::Initialise(), bVar2 == '\0')) {
    bVar3 = false;
  }
  else {
    CReferences::Init();
    CDebug::DebugInitTextBuffer();
    CTagManager::Init();
    CWeather::Init();
    CCover::Init();
    CCullZones::Init();
    COcclusion::Init();
    CCollision::Init();
    CBirds::Init();
    CEntryExitManager::Init();
    CStuntJumpManager::Init();
    CSetPieces::Init();
    CTheZones::Init();
    CUserDisplay::Init();
    CMessages::Init();
    CMessages::ClearAllMessagesDisplayedByGame('\0');
    CVehicleRecording::Init();
    CRestart::Initialise();
    CWorld::Initialise();
                    /* Begin: inline void Initialise(void) */
                    /* Begin: inline void Init(CLinkList<CAnimBlendHierarchy_*> * this, int32 size)
                        */
    CAnimManager::ms_numAnimations = 0;
    CAnimManager::ms_numAnimBlocks = 0;
    CAnimManager::ms_numAnimAssocDefinitions = 0x76;
    pCVar4 = operator_new__(0x4b0);
    CAnimManager::ms_animCache.m_lastFreeLink.m_pPrev = pCVar4 + 0x31;
                    /* Begin: inline void Insert(CLink<CAnimBlendHierarchy_*> * this,
                       CLink<CAnimBlendHierarchy_*> * pLink) */
    pCVar4[0x30].m_pNext = CAnimManager::ms_animCache.m_lastFreeLink.m_pPrev;
    pCVar5 = pCVar4 + 0x30;
    CAnimManager::ms_animCache.m_firstLink.m_pNext = &CAnimManager::ms_animCache.m_lastLink;
    lVar6 = 0x30;
    lVar7 = 0x478;
    pCVar4[0x31].m_pNext = &CAnimManager::ms_animCache.m_lastFreeLink;
    CAnimManager::ms_animCache.m_lastLink.m_pPrev = &CAnimManager::ms_animCache.m_firstLink;
    CAnimManager::ms_animCache.m_pStore = pCVar4;
    pCVar4[0x31].m_pPrev = pCVar5;
    CAnimManager::ms_animCache.m_firstFreeLink.m_pNext = pCVar5;
    pCVar4[0x30].m_pPrev = &CAnimManager::ms_animCache.m_firstFreeLink;
    do {
      pCVar4 = CAnimManager::ms_animCache.m_pStore;
      lVar6 = lVar6 + -1;
      plVar1 = (long *)((long)&(CAnimManager::ms_animCache.m_pStore)->item + lVar7);
      *plVar1 = (long)pCVar5;
      lVar7 = lVar7 + -0x18;
      pCVar5 = pCVar4 + lVar6;
      pCVar4 = (CLink<CAnimBlendHierarchy_*> *)(plVar1 + -2);
      (CAnimManager::ms_animCache.m_firstFreeLink.m_pNext)->m_pPrev = pCVar4;
      plVar1[-1] = 0xca88e0;
      CAnimManager::ms_animCache.m_firstFreeLink.m_pNext = pCVar4;
    } while ((int)lVar7 != -8);
    CAnimManager::ReadAnimAssociationDefinitions();
    CAnimManager::RegisterAnimBlock("ped");
    CCutsceneMgr::Initialise();
    CCarCtrl::Init();
    InitModelIndices();
    CModelInfo::Initialise();
    CPickups::Init();
    CTheCarGenerators::Init();
    CGarages::Init();
    CAudioZones::Init();
    CStreaming::InitImageList();
    CStreaming::ReadIniFile();
    CPathFind::Init(&ThePaths);
    CPathFind::AllocatePathFindInfoMem(&ThePaths);
    CTaskSimpleFight::LoadMeleeData();
    CCheat::ResetCheats();
    Fx_c::Init(&g_fx);
    bVar3 = true;
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65e3a4` | **CALL** | `` | `(ram, 0x31fbf0, 8)` | Direct function call |
| 1 | `0x65e3a4` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x65e3a4` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x65e3a4` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x65e3a4` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x65e3a4` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x65e3a4` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x65e3a4` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x65e3a4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x65e3a4` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x65e3a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x65e3a4` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x65e3b4` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000288, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x65e3b4` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x65e3b4` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x65e3b4` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x65e3b4` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x65e3b4` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x65e3b4` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x65e3b4` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x65e3b4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x65e3b4` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x65e3b4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x65e3b4` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x65e3b4` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(const, 0x0, 8), (const, 0xcc241c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x65e3b8` | **CALL** | `` | `(ram, 0x325cd0, 8)` | Direct function call |
| 26 | `0x65e3b8` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x65e3b8` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x65e3b8` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x65e3b8` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x65e3b8` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x65e3b8` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x65e3b8` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x65e3b8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x65e3b8` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x65e3b8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x65e3b8` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x65e3bc` | **CALL** | `` | `(ram, 0x32fc00, 8)` | Direct function call |
| 38 | `0x65e3bc` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x65e3bc` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x65e3bc` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x65e3bc` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x65e3bc` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x65e3bc` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x65e3bc` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x65e3bc` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x65e3bc` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x65e3bc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x65e3bc` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x65e3c0` | **CALL** | `` | `(ram, 0x320680, 8)` | Direct function call |
| 50 | `0x65e3c0` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x65e3c0` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x65e3c0` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x65e3c0` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x65e3c0` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x65e3c0` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x65e3c0` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x65e3c0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x65e3c0` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x65e3c0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x65e3c0` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x65e3ec` | **COPY** | `(ram, 0xcc2414, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x65e3f0` | **COPY** | `(ram, 0xcc2418, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x65e3f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cd00, 8), (unique, 0x10000210, 8), (unique, 0x10000220, 8),...` | Direct function call |
| 64 | `0x65e3f4` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x65e3f4` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x65e3f4` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x65e3f4` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x65e3f4` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x65e3f4` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x65e3f4` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x65e3f4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x65e3f4` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x65e3f4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x65e3f4` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x65e3f4` | **COPY** | `(unique, 0x10000210, 8)` | `(const, 0x81e0ce, 8)` | Direct copy/assignment of a value |
| 76 | `0x65e3f4` | **COPY** | `(unique, 0x10000220, 8)` | `(const, 0x85451f, 8)` | Direct copy/assignment of a value |
| 77 | `0x65e404` | **CALL** | `` | `(ram, 0x32ba60, 8), (register, 0x4000, 4)` | Direct function call |
| 78 | `0x65e404` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x65e404` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x65e404` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x65e404` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x65e404` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x65e404` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x65e404` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x65e404` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x65e404` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x65e404` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x65e404` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(register, 0x4000, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x65e40c` | **CALL** | `` | `(ram, 0x325fe0, 8), (ram, 0xcc2450, 4)` | Direct function call |
| 90 | `0x65e40c` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x65e40c` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x65e40c` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x65e40c` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x65e40c` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x65e40c` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x65e40c` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x65e40c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x65e40c` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x65e40c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x65e40c` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x65e420` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cd00, 8), (unique, 0x10000218, 8), (unique, 0x10000228, 8),...` | Direct function call |
| 102 | `0x65e420` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x65e420` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x65e420` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x65e420` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x65e420` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x65e420` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x65e420` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x65e420` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x65e420` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x65e420` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x65e420` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x65e420` | **COPY** | `(unique, 0x10000218, 8)` | `(const, 0x845969, 8)` | Direct copy/assignment of a value |
| 114 | `0x65e420` | **COPY** | `(unique, 0x10000228, 8)` | `(const, 0x85451f, 8)` | Direct copy/assignment of a value |
| 115 | `0x65e430` | **CALL** | `` | `(ram, 0x320010, 8), (register, 0x4000, 4), (unique, 0x10000230, 8)` | Direct function call |
| 116 | `0x65e430` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x65e430` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x65e430` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x65e430` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x65e430` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x65e430` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x65e430` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x65e430` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x65e430` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x65e430` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x65e430` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x65e430` | **COPY** | `(unique, 0x10000230, 8)` | `(const, 0x8599e5, 8)` | Direct copy/assignment of a value |
| 128 | `0x65e438` | **CALL** | `` | `(ram, 0x325fe0, 8), (register, 0x4000, 4)` | Direct function call |
| 129 | `0x65e438` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x65e438` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x65e438` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x65e438` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x65e438` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x65e438` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x65e438` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x65e438` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x65e438` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x65e438` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x65e438` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x65e444` | **CALL** | `` | `(ram, 0x32e7f0, 8), (ram, 0xcc2450, 4), (const, 0x0, 8)` | Direct function call |
| 141 | `0x65e444` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x65e444` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x65e444` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x65e444` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x65e444` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x65e444` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x65e444` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x65e444` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x65e444` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x65e444` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x65e444` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x65e448` | **CALL** | `` | `(ram, 0x31ca10, 8)` | Direct function call |
| 153 | `0x65e448` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x65e448` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x65e448` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x65e448` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x65e448` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x65e448` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x65e448` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x65e448` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x65e448` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x65e448` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x65e448` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x65e44c` | **CALL** | `` | `(ram, 0x32cea0, 8)` | Direct function call |
| 165 | `0x65e44c` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x65e44c` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x65e44c` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x65e44c` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x65e44c` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x65e44c` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x65e44c` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x65e44c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x65e44c` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x65e44c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x65e44c` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x65e450` | **CALL** | `` | `(ram, 0x32b110, 8)` | Direct function call |
| 177 | `0x65e450` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x65e450` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x65e450` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x65e450` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x65e450` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x65e450` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x65e450` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x65e450` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x65e450` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x65e450` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x65e450` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x65e454` | **CALL** | `` | `(ram, 0x31f3f0, 8)` | Direct function call |
| 189 | `0x65e454` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x65e454` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x65e454` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x65e454` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x65e454` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x65e454` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x65e454` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x65e454` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x65e454` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x65e454` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x65e454` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x65e458` | **CALL** | `` | `(ram, 0x326c00, 8)` | Direct function call |
| 201 | `0x65e458` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x65e458` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x65e458` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x65e458` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x65e458` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x65e458` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x65e458` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x65e458` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x65e458` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x65e458` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x65e458` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x65e45c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32aba0, 8)` | Direct function call |
| 213 | `0x65e45c` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x65e45c` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x65e45c` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x65e45c` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x65e45c` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x65e45c` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x65e45c` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x65e45c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x65e45c` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x65e45c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x65e45c` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x65e464` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 225 | `0x65e464` | **CBRANCH** | `` | `(ram, 0x65e5e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 226 | `0x65e468` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31df10, 8)` | Direct function call |
| 227 | `0x65e468` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x65e468` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x65e468` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x65e468` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x65e468` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x65e468` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x65e468` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x65e468` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x65e468` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x65e468` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x65e468` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x65e470` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 239 | `0x65e470` | **CBRANCH** | `` | `(ram, 0x65e5e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 240 | `0x65e474` | **CALL** | `` | `(ram, 0x328e80, 8)` | Direct function call |
| 241 | `0x65e474` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x65e474` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x65e474` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x65e474` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x65e474` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x65e474` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x65e474` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x65e474` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x65e474` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x65e474` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x65e474` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x65e478` | **CALL** | `` | `(ram, 0x32f100, 8)` | Direct function call |
| 253 | `0x65e478` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x65e478` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x65e478` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x65e478` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x65e478` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x65e478` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x65e478` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x65e478` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x65e478` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x65e478` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x65e478` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x65e47c` | **CALL** | `` | `(ram, 0x32c5f0, 8)` | Direct function call |
| 265 | `0x65e47c` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x65e47c` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x65e47c` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x65e47c` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x65e47c` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x65e47c` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x65e47c` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x65e47c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x65e47c` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x65e47c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x65e47c` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x65e480` | **CALL** | `` | `(ram, 0x327180, 8)` | Direct function call |
| 277 | `0x65e480` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x65e480` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x65e480` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x65e480` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x65e480` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x65e480` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x65e480` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x65e480` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x65e480` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x65e480` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x65e480` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x65e484` | **CALL** | `` | `(ram, 0x323f40, 8)` | Direct function call |
| 289 | `0x65e484` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x65e484` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x65e484` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x65e484` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x65e484` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x65e484` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x65e484` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x65e484` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x65e484` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x65e484` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x65e484` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x65e488` | **CALL** | `` | `(ram, 0x32e7a0, 8)` | Direct function call |
| 301 | `0x65e488` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x65e488` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x65e488` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x65e488` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x65e488` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x65e488` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x65e488` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x65e488` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x65e488` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x65e488` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x65e488` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x65e48c` | **CALL** | `` | `(ram, 0x31a900, 8)` | Direct function call |
| 313 | `0x65e48c` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x65e48c` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x65e48c` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x65e48c` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x65e48c` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x65e48c` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x65e48c` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x65e48c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x65e48c` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x65e48c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x65e48c` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x65e490` | **CALL** | `` | `(ram, 0x324670, 8)` | Direct function call |
| 325 | `0x65e490` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x65e490` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x65e490` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x65e490` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x65e490` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x65e490` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x65e490` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x65e490` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x65e490` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x65e490` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x65e490` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x65e494` | **CALL** | `` | `(ram, 0x3242d0, 8)` | Direct function call |
| 337 | `0x65e494` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x65e494` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x65e494` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x65e494` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x65e494` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x65e494` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x65e494` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x65e494` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x65e494` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x65e494` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x65e494` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x65e498` | **CALL** | `` | `(ram, 0x3267d0, 8)` | Direct function call |
| 349 | `0x65e498` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x65e498` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x65e498` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x65e498` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x65e498` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x65e498` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x65e498` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x65e498` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x65e498` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x65e498` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x65e498` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x65e49c` | **CALL** | `` | `(ram, 0x32d7b0, 8)` | Direct function call |
| 361 | `0x65e49c` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x65e49c` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x65e49c` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x65e49c` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x65e49c` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x65e49c` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x65e49c` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x65e49c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x65e49c` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x65e49c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x65e49c` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x65e4a0` | **CALL** | `` | `(ram, 0x32b4f0, 8)` | Direct function call |
| 373 | `0x65e4a0` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x65e4a0` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x65e4a0` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x65e4a0` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x65e4a0` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x65e4a0` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x65e4a0` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x65e4a0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x65e4a0` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x65e4a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x65e4a0` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x65e4a4` | **CALL** | `` | `(ram, 0x3282b0, 8)` | Direct function call |
| 385 | `0x65e4a4` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x65e4a4` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x65e4a4` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x65e4a4` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x65e4a4` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x65e4a4` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x65e4a4` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x65e4a4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x65e4a4` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x65e4a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x65e4a4` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x65e4a8` | **CALL** | `` | `(ram, 0x327090, 8)` | Direct function call |
| 397 | `0x65e4a8` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x65e4a8` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x65e4a8` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x65e4a8` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x65e4a8` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x65e4a8` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x65e4a8` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x65e4a8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x65e4a8` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x65e4a8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x65e4a8` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x65e4ac` | **CALL** | `` | `(ram, 0x31c380, 8)` | Direct function call |
| 409 | `0x65e4ac` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x65e4ac` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x65e4ac` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x65e4ac` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x65e4ac` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x65e4ac` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x65e4ac` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x65e4ac` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x65e4ac` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x65e4ac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x65e4ac` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x65e4b4` | **CALL** | `` | `(ram, 0x331170, 8), (const, 0x0, 1)` | Direct function call |
| 421 | `0x65e4b4` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x65e4b4` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x65e4b4` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x65e4b4` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x65e4b4` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x65e4b4` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x65e4b4` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x65e4b4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x65e4b4` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x65e4b4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x65e4b4` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x65e4b8` | **CALL** | `` | `(ram, 0x330bd0, 8)` | Direct function call |
| 433 | `0x65e4b8` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x65e4b8` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x65e4b8` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x65e4b8` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x65e4b8` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x65e4b8` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x65e4b8` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x65e4b8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x65e4b8` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x65e4b8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x65e4b8` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x65e4bc` | **CALL** | `` | `(ram, 0x32b8b0, 8)` | Direct function call |
| 445 | `0x65e4bc` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x65e4bc` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x65e4bc` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x65e4bc` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x65e4bc` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x65e4bc` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x65e4bc` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x65e4bc` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x65e4bc` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x65e4bc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x65e4bc` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x65e4c0` | **CALL** | `` | `(ram, 0x322070, 8)` | Direct function call |
| 457 | `0x65e4c0` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x65e4c0` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x65e4c0` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x65e4c0` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x65e4c0` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x65e4c0` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x65e4c0` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x65e4c0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x65e4c0` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x65e4c0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x65e4c0` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x65e4e4` | **COPY** | `(ram, 0xca88a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 469 | `0x65e4e8` | **COPY** | `(ram, 0xca88a4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 470 | `0x65e4ec` | **COPY** | `(ram, 0xca8918, 4)` | `(const, 0x76, 4)` | Direct copy/assignment of a value |
| 471 | `0x65e4f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x4b0, 8)` | Direct function call |
| 472 | `0x65e4f0` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x65e4f0` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x65e4f0` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x65e4f0` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x65e4f0` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x65e4f0` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x65e4f0` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x65e4f0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x65e4f0` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x65e4f0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x65e4f0` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x65e4fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x31, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 484 | `0x65e500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 485 | `0x65e500` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x65e500` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x65e500` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x65e500` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x65e500` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x65e500` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x65e500` | **PTRADD** | `(unique, 0x10000298, 8)` | `(register, 0x4000, 8), (const, 0x30, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 492 | `0x65e500` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000298, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x65e504` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x65e510` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(const, 0x0, 8), (const, 0xca88b0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x65e510` | **PTRSUB** | `(ram, 0xca88c0, 8)` | `(unique, 0x10000260, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x65e518` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 497 | `0x65e51c` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x478, 8)` | Direct copy/assignment of a value |
| 498 | `0x65e520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000280, 8)` | Store value to memory address |
| 499 | `0x65e520` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x65e520` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x65e520` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x65e520` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(unique, 0x23700, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x65e520` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x65e520` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x65e520` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x65e520` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x65e520` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(const, 0x0, 8), (const, 0xca88b0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x65e520` | **PTRADD** | `(unique, 0x100002b8, 8)` | `(register, 0x4000, 8), (const, 0x31, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 509 | `0x65e520` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x65e520` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x10000278, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x65e530` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(const, 0x0, 8), (const, 0xca88b0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x65e530` | **PTRSUB** | `(ram, 0xca88d0, 8)` | `(unique, 0x10000358, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 513 | `0x65e534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 514 | `0x65e534` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x65e534` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x65e534` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x65e534` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x65e534` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x65e534` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(unique, 0x10000350, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x65e534` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x65e534` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x65e534` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x65e534` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x65e534` | **PTRADD** | `(unique, 0x100002d0, 8)` | `(register, 0x4000, 8), (const, 0x31, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 525 | `0x65e534` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x65e534` | **COPY** | `(unique, 0x10000350, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 527 | `0x65e53c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000270, 8)` | Store value to memory address |
| 528 | `0x65e53c` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x65e53c` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x65e53c` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x65e53c` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x65e53c` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(unique, 0x10000338, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x65e53c` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x65e53c` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x65e53c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x65e53c` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x65e53c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x65e53c` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x65e53c` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(const, 0x0, 8), (const, 0xca88b0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x65e53c` | **PTRADD** | `(unique, 0x100002e0, 8)` | `(register, 0x4000, 8), (const, 0x30, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 541 | `0x65e53c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x65e53c` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000268, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x65e53c` | **COPY** | `(unique, 0x10000338, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 544 | `0x65e53c` | **COPY** | `(unique, 0x10000340, 8)` | `(ram, 0xca88f0, 8)` | Direct copy/assignment of a value |
| 545 | `0x65e540` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x65e540` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x65e540` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x65e540` | **MULTIEQUAL** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (ram, 0xca88a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x65e540` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x65e540` | **MULTIEQUAL** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (ram, 0xca88c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x65e540` | **MULTIEQUAL** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (ram, 0xca88d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x65e540` | **MULTIEQUAL** | `(ram, 0xca88f0, 8)` | `(unique, 0x10000340, 8), (unique, 0x10000348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x65e540` | **MULTIEQUAL** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (ram, 0xca8900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x65e540` | **MULTIEQUAL** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (ram, 0xca8910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x65e540` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x65e540` | **MULTIEQUAL** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (ram, 0xcc2414, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x65e540` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x65e540` | **MULTIEQUAL** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (ram, 0xcc2450, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x65e540` | **COPY** | `(unique, 0x10000328, 8)` | `(ram, 0xca8910, 8)` | Direct copy/assignment of a value |
| 560 | `0x65e544` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 561 | `0x65e548` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(ram, 0xca8910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x65e548` | **INT_ADD** | `(unique, 0x10000368, 8)` | `(unique, 0x10000360, 8), (register, 0x4058, 8)` | Integer addition |
| 563 | `0x65e548` | **CAST** | `(unique, 0x10000360, 8)` | `(unique, 0x100002f8, 8)` | Type cast without changing bit representation |
| 564 | `0x65e548` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000368, 8)` | Type cast without changing bit representation |
| 565 | `0x65e54c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x10000370, 8)` | Store value to memory address |
| 566 | `0x65e54c` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x65e54c` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x65e54c` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x65e54c` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x65e54c` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x65e54c` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x65e54c` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x65e54c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x65e54c` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x65e54c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x65e54c` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x65e54c` | **CAST** | `(unique, 0x10000370, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 578 | `0x65e554` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 579 | `0x65e558` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x10000328, 8), (register, 0x4050, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 580 | `0x65e55c` | **PTRADD** | `(unique, 0x10000378, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 581 | `0x65e55c` | **CAST** | `(register, 0x4080, 8)` | `(unique, 0x10000378, 8)` | Type cast without changing bit representation |
| 582 | `0x65e560` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (const, 0xfffffff8, 4)` | Integer inequality comparison (!=) |
| 583 | `0x65e560` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 584 | `0x65e564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4080, 8)` | Store value to memory address |
| 585 | `0x65e564` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x65e564` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x65e564` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x65e564` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x65e564` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x65e564` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x65e564` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x65e564` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x65e564` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x65e564` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x65e564` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xca88f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x65e56c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xca88e0, 8)` | Store value to memory address |
| 597 | `0x65e56c` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x65e56c` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x65e56c` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x65e56c` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x65e56c` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x65e56c` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x65e56c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x65e56c` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x65e56c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x65e56c` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x65e56c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 608 | `0x65e574` | **CBRANCH** | `` | `(ram, 0x65e540, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 609 | `0x65e574` | **COPY** | `(unique, 0x10000348, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 610 | `0x65e578` | **CALL** | `` | `(ram, 0x660cc4, 8)` | Direct function call |
| 611 | `0x65e578` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x65e578` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x65e578` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x65e578` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x65e578` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(unique, 0x10000348, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x65e578` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x65e578` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x65e578` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x65e578` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x65e578` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x65e578` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x65e584` | **CALL** | `` | `(ram, 0x32d210, 8), (unique, 0x10000240, 8)` | Direct function call |
| 623 | `0x65e584` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x65e584` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x65e584` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x65e584` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x65e584` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x65e584` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x65e584` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x65e584` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x65e584` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x65e584` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x65e584` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x65e584` | **COPY** | `(unique, 0x10000240, 8)` | `(const, 0x859b41, 8)` | Direct copy/assignment of a value |
| 635 | `0x65e588` | **CALL** | `` | `(ram, 0x329720, 8)` | Direct function call |
| 636 | `0x65e588` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x65e588` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x65e588` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x65e588` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x65e588` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x65e588` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x65e588` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x65e588` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x65e588` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x65e588` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x65e588` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x65e58c` | **CALL** | `` | `(ram, 0x32d9d0, 8)` | Direct function call |
| 648 | `0x65e58c` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x65e58c` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x65e58c` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x65e58c` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x65e58c` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x65e58c` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x65e58c` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x65e58c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x65e58c` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x65e58c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x65e58c` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x65e590` | **CALL** | `` | `(ram, 0x65e6d0, 8)` | Direct function call |
| 660 | `0x65e590` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x65e590` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x65e590` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x65e590` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x65e590` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x65e590` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x65e590` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x65e590` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x65e590` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x65e590` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x65e590` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x65e594` | **CALL** | `` | `(ram, 0x31b250, 8)` | Direct function call |
| 672 | `0x65e594` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x65e594` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x65e594` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x65e594` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x65e594` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x65e594` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x65e594` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x65e594` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x65e594` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x65e594` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x65e594` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x65e598` | **CALL** | `` | `(ram, 0x320160, 8)` | Direct function call |
| 684 | `0x65e598` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x65e598` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x65e598` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x65e598` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x65e598` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x65e598` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x65e598` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x65e598` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x65e598` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x65e598` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x65e598` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x65e59c` | **CALL** | `` | `(ram, 0x31d600, 8)` | Direct function call |
| 696 | `0x65e59c` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x65e59c` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x65e59c` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x65e59c` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x65e59c` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x65e59c` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x65e59c` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x65e59c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x65e59c` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x65e59c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x65e59c` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x65e5a0` | **CALL** | `` | `(ram, 0x3254d0, 8)` | Direct function call |
| 708 | `0x65e5a0` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x65e5a0` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x65e5a0` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x65e5a0` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x65e5a0` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x65e5a0` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x65e5a0` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x65e5a0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x65e5a0` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x65e5a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x65e5a0` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x65e5a4` | **CALL** | `` | `(ram, 0x319b20, 8)` | Direct function call |
| 720 | `0x65e5a4` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x65e5a4` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x65e5a4` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x65e5a4` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x65e5a4` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x65e5a4` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x65e5a4` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x65e5a4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x65e5a4` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x65e5a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x65e5a4` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x65e5a8` | **CALL** | `` | `(ram, 0x32dea0, 8)` | Direct function call |
| 732 | `0x65e5a8` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x65e5a8` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x65e5a8` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x65e5a8` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x65e5a8` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x65e5a8` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x65e5a8` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x65e5a8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x65e5a8` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x65e5a8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x65e5a8` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x65e5ac` | **CALL** | `` | `(ram, 0x65ec48, 8)` | Direct function call |
| 744 | `0x65e5ac` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x65e5ac` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x65e5ac` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x65e5ac` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x65e5ac` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x65e5ac` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x65e5ac` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x65e5ac` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x65e5ac` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x65e5ac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x65e5ac` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x65e5bc` | **CALL** | `` | `(ram, 0x31f350, 8), (unique, 0x10000248, 8)` | Direct function call |
| 756 | `0x65e5bc` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x65e5bc` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x65e5bc` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x65e5bc` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x65e5bc` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x65e5bc` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x65e5bc` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x65e5bc` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x65e5bc` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x65e5bc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x65e5bc` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x65e5bc` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x65e5c4` | **CALL** | `` | `(ram, 0x31d960, 8), (unique, 0x10000250, 8)` | Direct function call |
| 769 | `0x65e5c4` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x65e5c4` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x65e5c4` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x65e5c4` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x65e5c4` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x65e5c4` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x65e5c4` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x65e5c4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x65e5c4` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x65e5c4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x65e5c4` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x65e5c4` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x65e5c8` | **CALL** | `` | `(ram, 0x65ef0c, 8)` | Direct function call |
| 782 | `0x65e5c8` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x65e5c8` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x65e5c8` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x65e5c8` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x65e5c8` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x65e5c8` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x65e5c8` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x65e5c8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x65e5c8` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x65e5c8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x65e5c8` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x65e5cc` | **CALL** | `` | `(ram, 0x3231c0, 8)` | Direct function call |
| 794 | `0x65e5cc` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x65e5cc` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x65e5cc` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x65e5cc` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x65e5cc` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x65e5cc` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x65e5cc` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x65e5cc` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x65e5cc` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x65e5cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x65e5cc` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x65e5d8` | **CALL** | `` | `(ram, 0x31afa0, 8), (unique, 0x10000258, 8)` | Direct function call |
| 806 | `0x65e5d8` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x65e5d8` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x65e5d8` | **INDIRECT** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x65e5d8` | **INDIRECT** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x65e5d8` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x65e5d8` | **INDIRECT** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x65e5d8` | **INDIRECT** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x65e5d8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x65e5d8` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x65e5d8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x65e5d8` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x65e5d8` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x65e5dc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 819 | `0x65e5e0` | **BRANCH** | `` | `(ram, 0x65e5e8, 1)` | Unconditional jump to target address |
| 820 | `0x65e5e4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 821 | `0x65e5e4` | **MULTIEQUAL** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (ram, 0xca88a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x65e5e4` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x65e5e4` | **MULTIEQUAL** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (ram, 0xca88c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x65e5e4` | **MULTIEQUAL** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (ram, 0xca88d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x65e5e4` | **MULTIEQUAL** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (ram, 0xca88f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x65e5e4` | **MULTIEQUAL** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (ram, 0xca8900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x65e5e4` | **MULTIEQUAL** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (ram, 0xca8910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x65e5e4` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x65e5e4` | **MULTIEQUAL** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (ram, 0xcc2414, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x65e5e4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x65e5e4` | **MULTIEQUAL** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (ram, 0xcc2450, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x65e5e8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x65e5e8` | **MULTIEQUAL** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (ram, 0xca88a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x65e5e8` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x65e5e8` | **MULTIEQUAL** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8), (ram, 0xca88c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x65e5e8` | **MULTIEQUAL** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8), (ram, 0xca88d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x65e5e8` | **MULTIEQUAL** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (ram, 0xca88f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x65e5e8` | **MULTIEQUAL** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8), (ram, 0xca8900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x65e5e8` | **MULTIEQUAL** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8), (ram, 0xca8910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x65e5e8` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x65e5e8` | **MULTIEQUAL** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (ram, 0xcc2414, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x65e5e8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x65e5e8` | **MULTIEQUAL** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (ram, 0xcc2450, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x65e5f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 845 | `0x65e5f0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 846 | `0x65e5f0` | **COPY** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4)` | Direct copy/assignment of a value |
| 847 | `0x65e5f0` | **COPY** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4)` | Direct copy/assignment of a value |
| 848 | `0x65e5f0` | **COPY** | `(ram, 0xca88c0, 8)` | `(ram, 0xca88c0, 8)` | Direct copy/assignment of a value |
| 849 | `0x65e5f0` | **COPY** | `(ram, 0xca88d0, 8)` | `(ram, 0xca88d0, 8)` | Direct copy/assignment of a value |
| 850 | `0x65e5f0` | **COPY** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8)` | Direct copy/assignment of a value |
| 851 | `0x65e5f0` | **COPY** | `(ram, 0xca8900, 8)` | `(ram, 0xca8900, 8)` | Direct copy/assignment of a value |
| 852 | `0x65e5f0` | **COPY** | `(ram, 0xca8910, 8)` | `(ram, 0xca8910, 8)` | Direct copy/assignment of a value |
| 853 | `0x65e5f0` | **COPY** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4)` | Direct copy/assignment of a value |
| 854 | `0x65e5f0` | **COPY** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4)` | Direct copy/assignment of a value |
| 855 | `0x65e5f0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 856 | `0x65e5f0` | **COPY** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | ? | — | 122 | 125 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 128 | 131 | 3 |
| plVar1 | (unique, 0x24100, 8) | ? | — | 268 | 2817 | 2549 |
| index | (register, 0x4000, 4) | ? | — | 90 | 104 | 14 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1044 | 2036 | 992 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2034 | 2036 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2035 | 2036 | 1 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 252 | 2811 | 2559 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 1367 | 2818 | 1451 |
| pCVar5 | (register, 0x4070, 8) | ? | — | 1367 | 2805 | 1438 |
| pCVar4 | (unique, 0x10000328, 8) | ? | — | 2805 | 2809 | 4 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 193 | 2814 | 2621 |
| pCVar4 | (register, 0x4080, 8) | ? | — | 286 | 2819 | 2533 |
| pDatFile | (register, 0x4000, 8) | ? | — | 27 | 27 | 0 |
| lVar7 | (register, 0x4058, 8) | ? | — | 271 | 2804 | 2533 |
| lVar7 | (register, 0x4058, 8) | ? | — | 234 | 1489 | 1255 |
| lVar7 | (register, 0x4058, 8) | ? | — | 271 | 1489 | 1218 |
| lVar6 | (register, 0x4050, 8) | ? | — | 259 | 1426 | 1167 |
| lVar6 | (register, 0x4050, 8) | ? | — | 233 | 1426 | 1193 |
| lVar6 | (register, 0x4050, 8) | ? | — | 259 | 2805 | 2546 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDatFile | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (register, 0x4000, 1) | 0x65e5e8 | COPY@0x65e5f0 |
| pCVar5 | (register, 0x4048, 8) | 0x65e540 | CAST@0x65e54c |
| lVar7 | (register, 0x4058, 8) | 0x65e540 | INT_ADD@0x65e548, INT_ADD@0x65e554 |
| lVar6 | (register, 0x4050, 8) | 0x65e540 | INT_ADD@0x65e544 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 54

## Decompiler AST

Nodes: 1722 | Edges: 1721

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65e394 | — |
| block_1 | BlockNode | B1 | 0x65e468 | — |
| block_2 | BlockNode | B2 | 0x65e5e4 | — |
| block_3 | BlockNode | B3 | 0x65e474 | — |
| block_4 | BlockNode | B4 | 0x65e540 | — |
| block_5 | BlockNode | B5 | 0x65e578 | — |
| block_6 | BlockNode | B6 | 0x65e5e8 | — |
| stmt_0 | StmtNode | call | 0x65e3a4 | 0 |
| expr_1 | ExprNode | None (ram, 0x31fbf0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x65e3a4 | 1 |
| expr_3 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x65e3a4 | 2 |
| expr_5 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x15, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x65e3a4 | 3 |
| expr_7 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x15, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x65e3a4 | 4 |
| expr_9 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x15, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x65e3a4 | 5 |
| expr_11 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x15, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x65e3a4 | 6 |
| expr_13 | ExprNode | (ram, 0xca8900, 8) (ram, 0xca8900, 8), (const, 0x15, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x65e3a4 | 7 |
| expr_15 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (const, 0x15, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x65e3a4 | 8 |
| expr_17 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x15, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x65e3a4 | 9 |
| expr_19 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x15, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x65e3a4 | 10 |
| expr_21 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x15, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x65e3a4 | 11 |
| expr_23 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x15, 4) | — | — |
| stmt_24 | StmtNode | call | 0x65e3b4 | 12 |
| expr_25 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000288, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x65e3b4 | 13 |
| expr_27 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x1b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x65e3b4 | 14 |
| expr_29 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x1b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x65e3b4 | 15 |
| expr_31 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x1b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x65e3b4 | 16 |
| expr_33 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x1b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x65e3b4 | 17 |
| expr_35 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x1b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x65e3b4 | 18 |
| expr_37 | ExprNode | (ram, 0xca8900, 8) (ram, 0xca8900, 8), (const, 0x1b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x65e3b4 | 19 |
| expr_39 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (const, 0x1b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x65e3b4 | 20 |
| expr_41 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x1b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x65e3b4 | 21 |
| expr_43 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x1b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x65e3b4 | 22 |
| expr_45 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x65e3b4 | 23 |
| expr_47 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x1b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x65e3b4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000288, 8) (const, 0x0, 8), (const, 0xcc241c, 8) | — | — |
| stmt_50 | StmtNode | call | 0x65e3b8 | 25 |
| expr_51 | ExprNode | None (ram, 0x325cd0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x65e3b8 | 26 |
| expr_53 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x1d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x65e3b8 | 27 |
| expr_55 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x1d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x65e3b8 | 28 |
| expr_57 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x1d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x65e3b8 | 29 |
| expr_59 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x1d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x65e3b8 | 30 |
| expr_61 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x1d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x65e3b8 | 31 |
| expr_63 | ExprNode | (ram, 0xca8900, 8) (ram, 0xca8900, 8), (const, 0x1d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x65e3b8 | 32 |
| expr_65 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (const, 0x1d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x65e3b8 | 33 |
| expr_67 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x1d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x65e3b8 | 34 |
| expr_69 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x1d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x65e3b8 | 35 |
| expr_71 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x65e3b8 | 36 |
| expr_73 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x1d, 4) | — | — |
| stmt_74 | StmtNode | call | 0x65e3bc | 37 |
| expr_75 | ExprNode | None (ram, 0x32fc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x65e3bc | 38 |
| expr_77 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x1f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x65e3bc | 39 |
| expr_79 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x1f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x65e3bc | 40 |
| expr_81 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x1f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x65e3bc | 41 |
| expr_83 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x1f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x65e3bc | 42 |
| expr_85 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x1f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x65e3bc | 43 |
| expr_87 | ExprNode | (ram, 0xca8900, 8) (ram, 0xca8900, 8), (const, 0x1f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x65e3bc | 44 |
| expr_89 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (const, 0x1f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x65e3bc | 45 |
| expr_91 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x1f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x65e3bc | 46 |
| expr_93 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x1f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x65e3bc | 47 |
| expr_95 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x65e3bc | 48 |
| expr_97 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x1f, 4) | — | — |
| stmt_98 | StmtNode | call | 0x65e3c0 | 49 |
| expr_99 | ExprNode | None (ram, 0x320680, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x65e3c0 | 50 |
| expr_101 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x21, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x65e3c0 | 51 |
| expr_103 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x21, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x65e3c0 | 52 |
| expr_105 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x21, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x65e3c0 | 53 |
| expr_107 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x21, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x65e3c0 | 54 |
| expr_109 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x21, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x65e3c0 | 55 |
| expr_111 | ExprNode | (ram, 0xca8900, 8) (ram, 0xca8900, 8), (const, 0x21, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x65e3c0 | 56 |
| expr_113 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (const, 0x21, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x65e3c0 | 57 |
| expr_115 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x21, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x65e3c0 | 58 |
| expr_117 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x21, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x65e3c0 | 59 |
| expr_119 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x21, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x65e3c0 | 60 |
| expr_121 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x21, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x65e3ec | 61 |
| expr_123 | ExprNode | (ram, 0xcc2414, 4) (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x65e3f0 | 62 |
| expr_125 | ExprNode | (ram, 0xcc2418, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | call | 0x65e3f4 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (ram, 0x31cd00, 8), (unique, 0x10000210, 8), (unique, 0... | — | — |
| stmt_128 | StmtNode | assignment | 0x65e3f4 | 64 |
| expr_129 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x42, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x65e3f4 | 65 |
| expr_131 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x42, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x65e3f4 | 66 |
| expr_133 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x42, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x65e3f4 | 67 |
| expr_135 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x42, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x65e3f4 | 68 |
| expr_137 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x42, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x65e3f4 | 69 |
| expr_139 | ExprNode | (ram, 0xca8900, 8) (ram, 0xca8900, 8), (const, 0x42, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x65e3f4 | 70 |
| expr_141 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (const, 0x42, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x65e3f4 | 71 |
| expr_143 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x42, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x65e3f4 | 72 |
| expr_145 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x42, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x65e3f4 | 73 |
| expr_147 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x42, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x65e3f4 | 74 |
| expr_149 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x42, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x65e3f4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000210, 8) (const, 0x81e0ce, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x65e3f4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000220, 8) (const, 0x85451f, 8) | — | — |
| stmt_154 | StmtNode | call | 0x65e404 | 77 |
| expr_155 | ExprNode | None (ram, 0x32ba60, 8), (register, 0x4000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x65e404 | 78 |
| expr_157 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x49, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x65e404 | 79 |
| expr_159 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x49, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x65e404 | 80 |
| expr_161 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x49, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x65e404 | 81 |
| expr_163 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x49, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x65e404 | 82 |
| expr_165 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x49, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x65e404 | 83 |
| expr_167 | ExprNode | (ram, 0xca8900, 8) (ram, 0xca8900, 8), (const, 0x49, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x65e404 | 84 |
| expr_169 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (const, 0x49, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x65e404 | 85 |
| expr_171 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x49, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x65e404 | 86 |
| expr_173 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x49, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x65e404 | 87 |
| expr_175 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x49, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x65e404 | 88 |
| expr_177 | ExprNode | (ram, 0xcc2450, 4) (register, 0x4000, 4), (const, 0x49, 4) | — | — |
| stmt_178 | StmtNode | call | 0x65e40c | 89 |
| expr_179 | ExprNode | None (ram, 0x325fe0, 8), (ram, 0xcc2450, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x65e40c | 90 |
| expr_181 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x4e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x65e40c | 91 |
| expr_183 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x4e, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x65e40c | 92 |
| expr_185 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x4e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x65e40c | 93 |
| expr_187 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x4e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x65e40c | 94 |
| expr_189 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x4e, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x65e40c | 95 |
| expr_191 | ExprNode | (ram, 0xca8900, 8) (ram, 0xca8900, 8), (const, 0x4e, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x65e40c | 96 |
| expr_193 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (const, 0x4e, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x65e40c | 97 |
| expr_195 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x4e, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x65e40c | 98 |
| expr_197 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x4e, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x65e40c | 99 |
| expr_199 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x4e, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x65e40c | 100 |
| expr_201 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x4e, 4) | — | — |
| stmt_202 | StmtNode | call | 0x65e420 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 4) (ram, 0x31cd00, 8), (unique, 0x10000218, 8), (unique, 0... | — | — |
| stmt_204 | StmtNode | assignment | 0x65e420 | 102 |
| expr_205 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x5a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x65e420 | 103 |
| expr_207 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x5a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x65e420 | 104 |
| expr_209 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x5a, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x65e420 | 105 |
| expr_211 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x5a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x65e420 | 106 |
| expr_213 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x5a, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x65e420 | 107 |
| expr_215 | ExprNode | (ram, 0xca8900, 8) (ram, 0xca8900, 8), (const, 0x5a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x65e420 | 108 |
| expr_217 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (const, 0x5a, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x65e420 | 109 |
| expr_219 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x5a, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x65e420 | 110 |
| expr_221 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x5a, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x65e420 | 111 |
| expr_223 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x5a, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x65e420 | 112 |
| expr_225 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x5a, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x65e420 | 113 |
| expr_227 | ExprNode | (unique, 0x10000218, 8) (const, 0x845969, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x65e420 | 114 |
| expr_229 | ExprNode | (unique, 0x10000228, 8) (const, 0x85451f, 8) | — | — |
| stmt_230 | StmtNode | call | 0x65e430 | 115 |
| expr_231 | ExprNode | None (ram, 0x320010, 8), (register, 0x4000, 4), (unique, 0x10000230, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x65e430 | 116 |
| expr_233 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x65, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x65e430 | 117 |
| expr_235 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x65, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x65e430 | 118 |
| expr_237 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x65, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x65e430 | 119 |
| expr_239 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x65, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x65e430 | 120 |
| expr_241 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x65, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x65e430 | 121 |
| expr_243 | ExprNode | (ram, 0xca8900, 8) (ram, 0xca8900, 8), (const, 0x65, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x65e430 | 122 |
| expr_245 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (const, 0x65, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x65e430 | 123 |
| expr_247 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x65, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x65e430 | 124 |
| expr_249 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x65, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x65e430 | 125 |
| expr_251 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x65, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x65e430 | 126 |
| expr_253 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x65, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x65e430 | 127 |
| expr_255 | ExprNode | (unique, 0x10000230, 8) (const, 0x8599e5, 8) | — | — |
| stmt_256 | StmtNode | call | 0x65e438 | 128 |
| expr_257 | ExprNode | None (ram, 0x325fe0, 8), (register, 0x4000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x65e438 | 129 |
| expr_259 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x68, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x65e438 | 130 |
| expr_261 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x68, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x65e438 | 131 |
| expr_263 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x68, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x65e438 | 132 |
| expr_265 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x68, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x65e438 | 133 |
| expr_267 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x68, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x65e438 | 134 |
| expr_269 | ExprNode | (ram, 0xca8900, 8) (ram, 0xca8900, 8), (const, 0x68, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x65e438 | 135 |
| expr_271 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (const, 0x68, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x65e438 | 136 |
| expr_273 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x68, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x65e438 | 137 |
| expr_275 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x68, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x65e438 | 138 |
| expr_277 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x68, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x65e438 | 139 |
| expr_279 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x68, 4) | — | — |
| stmt_280 | StmtNode | call | 0x65e444 | 140 |
| expr_281 | ExprNode | None (ram, 0x32e7f0, 8), (ram, 0xcc2450, 4), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x65e444 | 141 |
| expr_283 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x6e, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x65e444 | 142 |
| expr_285 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x6e, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x65e444 | 143 |
| expr_287 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x6e, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x65e444 | 144 |
| expr_289 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x6e, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x65e444 | 145 |
| expr_291 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x6e, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x65e444 | 146 |
| expr_293 | ExprNode | (ram, 0xca8900, 8) (ram, 0xca8900, 8), (const, 0x6e, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x65e444 | 147 |
| expr_295 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (const, 0x6e, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x65e444 | 148 |
| expr_297 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x6e, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x65e444 | 149 |
| expr_299 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x6e, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x65e444 | 150 |
| expr_301 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x6e, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x65e444 | 151 |
| expr_303 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x6e, 4) | — | — |
| stmt_304 | StmtNode | call | 0x65e448 | 152 |
| expr_305 | ExprNode | None (ram, 0x31ca10, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x65e448 | 153 |
| expr_307 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x70, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x65e448 | 154 |
| expr_309 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x70, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x65e448 | 155 |
| expr_311 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x70, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x65e448 | 156 |
| expr_313 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x70, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x65e448 | 157 |
| expr_315 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x70, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x65e448 | 158 |
| expr_317 | ExprNode | (ram, 0xca8900, 8) (ram, 0xca8900, 8), (const, 0x70, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x65e448 | 159 |
| expr_319 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (const, 0x70, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x65e448 | 160 |
| expr_321 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x70, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x65e448 | 161 |
| expr_323 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x70, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x65e448 | 162 |
| expr_325 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x70, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x65e448 | 163 |
| expr_327 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x70, 4) | — | — |
| stmt_328 | StmtNode | call | 0x65e44c | 164 |
| expr_329 | ExprNode | None (ram, 0x32cea0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x65e44c | 165 |
| expr_331 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x72, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x65e44c | 166 |
| expr_333 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x72, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x65e44c | 167 |
| expr_335 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x72, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x65e44c | 168 |
| expr_337 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x72, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x65e44c | 169 |
| expr_339 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x72, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x65e44c | 170 |
| expr_341 | ExprNode | (ram, 0xca8900, 8) (ram, 0xca8900, 8), (const, 0x72, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x65e44c | 171 |
| expr_343 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (const, 0x72, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x65e44c | 172 |
| expr_345 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x72, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x65e44c | 173 |
| expr_347 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x72, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x65e44c | 174 |
| expr_349 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x72, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x65e44c | 175 |
| expr_351 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x72, 4) | — | — |
| stmt_352 | StmtNode | call | 0x65e450 | 176 |
| expr_353 | ExprNode | None (ram, 0x32b110, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x65e450 | 177 |
| expr_355 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x74, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x65e450 | 178 |
| expr_357 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x74, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x65e450 | 179 |
| expr_359 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x74, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x65e450 | 180 |
| expr_361 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x74, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x65e450 | 181 |
| expr_363 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x74, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x65e450 | 182 |
| expr_365 | ExprNode | (ram, 0xca8900, 8) (ram, 0xca8900, 8), (const, 0x74, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x65e450 | 183 |
| expr_367 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (const, 0x74, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x65e450 | 184 |
| expr_369 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x74, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x65e450 | 185 |
| expr_371 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x74, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x65e450 | 186 |
| expr_373 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x74, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x65e450 | 187 |
| expr_375 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x74, 4) | — | — |
| stmt_376 | StmtNode | call | 0x65e454 | 188 |
| expr_377 | ExprNode | None (ram, 0x31f3f0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x65e454 | 189 |
| expr_379 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x76, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x65e454 | 190 |
| expr_381 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x76, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x65e454 | 191 |
| expr_383 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x76, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x65e454 | 192 |
| expr_385 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x76, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x65e454 | 193 |
| expr_387 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x76, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x65e454 | 194 |
| expr_389 | ExprNode | (ram, 0xca8900, 8) (ram, 0xca8900, 8), (const, 0x76, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x65e454 | 195 |
| expr_391 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (const, 0x76, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x65e454 | 196 |
| expr_393 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x76, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x65e454 | 197 |
| expr_395 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x76, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x65e454 | 198 |
| expr_397 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x76, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x65e454 | 199 |
| expr_399 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x76, 4) | — | — |
| stmt_400 | StmtNode | call | 0x65e458 | 200 |
| expr_401 | ExprNode | None (ram, 0x326c00, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x65e458 | 201 |
| expr_403 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x78, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x65e458 | 202 |
| expr_405 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x78, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x65e458 | 203 |
| expr_407 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x78, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x65e458 | 204 |
| expr_409 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x78, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x65e458 | 205 |
| expr_411 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x78, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x65e458 | 206 |
| expr_413 | ExprNode | (ram, 0xca8900, 8) (ram, 0xca8900, 8), (const, 0x78, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x65e458 | 207 |
| expr_415 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (const, 0x78, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x65e458 | 208 |
| expr_417 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x78, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x65e458 | 209 |
| expr_419 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x78, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x65e458 | 210 |
| expr_421 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x78, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x65e458 | 211 |
| expr_423 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x78, 4) | — | — |
| stmt_424 | StmtNode | call | 0x65e45c | 212 |
| expr_425 | ExprNode | (register, 0x4000, 1) (ram, 0x32aba0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x65e45c | 213 |
| expr_427 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x7a, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x65e45c | 214 |
| expr_429 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x7a, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x65e45c | 215 |
| expr_431 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x7a, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x65e45c | 216 |
| expr_433 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x7a, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x65e45c | 217 |
| expr_435 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x7a, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x65e45c | 218 |
| expr_437 | ExprNode | (ram, 0xca8900, 8) (ram, 0xca8900, 8), (const, 0x7a, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x65e45c | 219 |
| expr_439 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (const, 0x7a, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x65e45c | 220 |
| expr_441 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x7a, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x65e45c | 221 |
| expr_443 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x7a, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x65e45c | 222 |
| expr_445 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x7a, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x65e45c | 223 |
| expr_447 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x7a, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x65e464 | 224 |
| expr_449 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_450 | StmtNode | branch | 0x65e464 | 225 |
| expr_451 | ExprNode | None (ram, 0x65e5e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_452 | StmtNode | call | 0x65e468 | 226 |
| expr_453 | ExprNode | (register, 0x4000, 1) (ram, 0x31df10, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x65e468 | 227 |
| expr_455 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x80, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x65e468 | 228 |
| expr_457 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x80, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x65e468 | 229 |
| expr_459 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x80, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x65e468 | 230 |
| expr_461 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x80, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x65e468 | 231 |
| expr_463 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x80, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x65e468 | 232 |
| expr_465 | ExprNode | (ram, 0xca8900, 8) (ram, 0xca8900, 8), (const, 0x80, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x65e468 | 233 |
| expr_467 | ExprNode | (ram, 0xca8910, 8) (ram, 0xca8910, 8), (const, 0x80, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x65e468 | 234 |
| expr_469 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x80, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x65e468 | 235 |
| expr_471 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x80, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x65e468 | 236 |
| expr_473 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x80, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x65e468 | 237 |
| expr_475 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x80, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x65e470 | 238 |
| expr_477 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_478 | StmtNode | branch | 0x65e470 | 239 |
| expr_479 | ExprNode | None (ram, 0x65e5e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_480 | StmtNode | call | 0x65e474 | 240 |
| expr_481 | ExprNode | None (ram, 0x328e80, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x65e474 | 241 |
| expr_483 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x86, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x65e474 | 242 |
| expr_485 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x86, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x65e474 | 243 |
| expr_487 | ExprNode | (ram, 0xca88c0, 8) (ram, 0xca88c0, 8), (const, 0x86, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x65e474 | 244 |
| expr_489 | ExprNode | (ram, 0xca88d0, 8) (ram, 0xca88d0, 8), (const, 0x86, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x65e474 | 245 |
| expr_491 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x86, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65e3a4 | (ram, 0x31fbf0, 8)() |  | (ram, 0x31fbf0, 8) | inferred |
| 1 | 0x65e3a4 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x15, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x15, 4) | inferred |
| 2 | 0x65e3a4 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x15, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x15, 4) | inferred |
| 3 | 0x65e3a4 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x15, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x15, 4) | inferred |
| 4 | 0x65e3a4 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x15, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x15, 4) | inferred |
| 5 | 0x65e3a4 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x15, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x15, 4) | inferred |
| 6 | 0x65e3a4 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x15, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x15, 4) | inferred |
| 7 | 0x65e3a4 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x15, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x15, 4) | inferred |
| 8 | 0x65e3a4 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x15, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x15, 4) | inferred |
| 9 | 0x65e3a4 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x15, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x15, 4) | inferred |
| 10 | 0x65e3a4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x15, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x15, 4) | inferred |
| 11 | 0x65e3a4 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x15, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x15, 4) | inferred |
| 12 | 0x65e3b4 | (ram, 0x32b850, 8)((unique, 0x10000288, 8), (register, 0x4000, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000288, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x65e3b4 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x1b, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x1b, 4) | inferred |
| 14 | 0x65e3b4 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x1b, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x1b, 4) | inferred |
| 15 | 0x65e3b4 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x1b, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x1b, 4) | inferred |
| 16 | 0x65e3b4 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x1b, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x1b, 4) | inferred |
| 17 | 0x65e3b4 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x1b, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x1b, 4) | inferred |
| 18 | 0x65e3b4 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x1b, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x1b, 4) | inferred |
| 19 | 0x65e3b4 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x1b, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x1b, 4) | inferred |
| 20 | 0x65e3b4 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x1b, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x1b, 4) | inferred |
| 21 | 0x65e3b4 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x1b, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x1b, 4) | inferred |
| 22 | 0x65e3b4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1b, 4) | inferred |
| 23 | 0x65e3b4 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x1b, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x1b, 4) | inferred |
| 24 | 0x65e3b4 | (unique, 0x10000288, 8) = ptrsub((const, 0x0, 8), (const, 0xcc241c, 8)) | (unique, 0x10000288, 8) | (const, 0x0, 8), (const, 0xcc241c, 8) | inferred |
| 25 | 0x65e3b8 | (ram, 0x325cd0, 8)() |  | (ram, 0x325cd0, 8) | inferred |
| 26 | 0x65e3b8 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x1d, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x1d, 4) | inferred |
| 27 | 0x65e3b8 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x1d, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x1d, 4) | inferred |
| 28 | 0x65e3b8 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x1d, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x1d, 4) | inferred |
| 29 | 0x65e3b8 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x1d, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x1d, 4) | inferred |
| 30 | 0x65e3b8 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x1d, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x1d, 4) | inferred |
| 31 | 0x65e3b8 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x1d, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x1d, 4) | inferred |
| 32 | 0x65e3b8 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x1d, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x1d, 4) | inferred |
| 33 | 0x65e3b8 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x1d, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x1d, 4) | inferred |
| 34 | 0x65e3b8 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x1d, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x1d, 4) | inferred |
| 35 | 0x65e3b8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1d, 4) | inferred |
| 36 | 0x65e3b8 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x1d, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x1d, 4) | inferred |
| 37 | 0x65e3bc | (ram, 0x32fc00, 8)() |  | (ram, 0x32fc00, 8) | inferred |
| 38 | 0x65e3bc | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x1f, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x1f, 4) | inferred |
| 39 | 0x65e3bc | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x1f, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x1f, 4) | inferred |
| 40 | 0x65e3bc | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x1f, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x1f, 4) | inferred |
| 41 | 0x65e3bc | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x1f, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x1f, 4) | inferred |
| 42 | 0x65e3bc | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x1f, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x1f, 4) | inferred |
| 43 | 0x65e3bc | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x1f, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x1f, 4) | inferred |
| 44 | 0x65e3bc | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x1f, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x1f, 4) | inferred |
| 45 | 0x65e3bc | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x1f, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x1f, 4) | inferred |
| 46 | 0x65e3bc | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x1f, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x1f, 4) | inferred |
| 47 | 0x65e3bc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1f, 4) | inferred |
| 48 | 0x65e3bc | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x1f, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x1f, 4) | inferred |
| 49 | 0x65e3c0 | (ram, 0x320680, 8)() |  | (ram, 0x320680, 8) | inferred |
| 50 | 0x65e3c0 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x21, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x21, 4) | inferred |
| 51 | 0x65e3c0 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x21, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x21, 4) | inferred |
| 52 | 0x65e3c0 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x21, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x21, 4) | inferred |
| 53 | 0x65e3c0 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x21, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x21, 4) | inferred |
| 54 | 0x65e3c0 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x21, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x21, 4) | inferred |
| 55 | 0x65e3c0 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x21, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x21, 4) | inferred |
| 56 | 0x65e3c0 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x21, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x21, 4) | inferred |
| 57 | 0x65e3c0 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x21, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x21, 4) | inferred |
| 58 | 0x65e3c0 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x21, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x21, 4) | inferred |
| 59 | 0x65e3c0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x21, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x21, 4) | inferred |
| 60 | 0x65e3c0 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x21, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x21, 4) | inferred |
| 61 | 0x65e3ec | (ram, 0xcc2414, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2414, 4) | (const, 0x0, 4) | inferred |
| 62 | 0x65e3f0 | (ram, 0xcc2418, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2418, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x65e3f4 | (register, 0x4000, 4) = (ram, 0x31cd00, 8)((unique, 0x10000210, 8), (unique, 0x10000220, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x31cd00, 8), (unique, 0x10000210, 8), (unique, 0x10000220, 8... | inferred |
| 64 | 0x65e3f4 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x42, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x42, 4) | inferred |
| 65 | 0x65e3f4 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x42, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x42, 4) | inferred |
| 66 | 0x65e3f4 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x42, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x42, 4) | inferred |
| 67 | 0x65e3f4 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x42, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x42, 4) | inferred |
| 68 | 0x65e3f4 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x42, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x42, 4) | inferred |
| 69 | 0x65e3f4 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x42, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x42, 4) | inferred |
| 70 | 0x65e3f4 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x42, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x42, 4) | inferred |
| 71 | 0x65e3f4 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x42, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x42, 4) | inferred |
| 72 | 0x65e3f4 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x42, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x42, 4) | inferred |
| 73 | 0x65e3f4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x42, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x42, 4) | inferred |
| 74 | 0x65e3f4 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x42, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x42, 4) | inferred |
| 75 | 0x65e3f4 | (unique, 0x10000210, 8) = copy((const, 0x81e0ce, 8)) | (unique, 0x10000210, 8) | (const, 0x81e0ce, 8) | inferred |
| 76 | 0x65e3f4 | (unique, 0x10000220, 8) = copy((const, 0x85451f, 8)) | (unique, 0x10000220, 8) | (const, 0x85451f, 8) | inferred |
| 77 | 0x65e404 | (ram, 0x32ba60, 8)((register, 0x4000, 4)) |  | (ram, 0x32ba60, 8), (register, 0x4000, 4) | inferred |
| 78 | 0x65e404 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x49, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x49, 4) | inferred |
| 79 | 0x65e404 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x49, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x49, 4) | inferred |
| 80 | 0x65e404 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x49, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x49, 4) | inferred |
| 81 | 0x65e404 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x49, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x49, 4) | inferred |
| 82 | 0x65e404 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x49, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x49, 4) | inferred |
| 83 | 0x65e404 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x49, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x49, 4) | inferred |
| 84 | 0x65e404 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x49, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x49, 4) | inferred |
| 85 | 0x65e404 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x49, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x49, 4) | inferred |
| 86 | 0x65e404 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x49, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x49, 4) | inferred |
| 87 | 0x65e404 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x49, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x49, 4) | inferred |
| 88 | 0x65e404 | (ram, 0xcc2450, 4) = indirect((register, 0x4000, 4), (const, 0x49, 4)) | (ram, 0xcc2450, 4) | (register, 0x4000, 4), (const, 0x49, 4) | inferred |
| 89 | 0x65e40c | (ram, 0x325fe0, 8)((ram, 0xcc2450, 4)) |  | (ram, 0x325fe0, 8), (ram, 0xcc2450, 4) | inferred |
| 90 | 0x65e40c | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x4e, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x4e, 4) | inferred |
| 91 | 0x65e40c | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x4e, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x4e, 4) | inferred |
| 92 | 0x65e40c | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x4e, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x4e, 4) | inferred |
| 93 | 0x65e40c | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x4e, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x4e, 4) | inferred |
| 94 | 0x65e40c | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x4e, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x4e, 4) | inferred |
| 95 | 0x65e40c | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x4e, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x4e, 4) | inferred |
| 96 | 0x65e40c | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x4e, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x4e, 4) | inferred |
| 97 | 0x65e40c | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x4e, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x4e, 4) | inferred |
| 98 | 0x65e40c | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x4e, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x4e, 4) | inferred |
| 99 | 0x65e40c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x4e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x4e, 4) | inferred |
| 100 | 0x65e40c | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x4e, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x4e, 4) | inferred |
| 101 | 0x65e420 | (register, 0x4000, 4) = (ram, 0x31cd00, 8)((unique, 0x10000218, 8), (unique, 0x10000228, 8), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x31cd00, 8), (unique, 0x10000218, 8), (unique, 0x10000228, 8... | inferred |
| 102 | 0x65e420 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x5a, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x5a, 4) | inferred |
| 103 | 0x65e420 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x5a, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x5a, 4) | inferred |
| 104 | 0x65e420 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x5a, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x5a, 4) | inferred |
| 105 | 0x65e420 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x5a, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x5a, 4) | inferred |
| 106 | 0x65e420 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x5a, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x5a, 4) | inferred |
| 107 | 0x65e420 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x5a, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x5a, 4) | inferred |
| 108 | 0x65e420 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x5a, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x5a, 4) | inferred |
| 109 | 0x65e420 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x5a, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x5a, 4) | inferred |
| 110 | 0x65e420 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x5a, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x5a, 4) | inferred |
| 111 | 0x65e420 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x5a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x5a, 4) | inferred |
| 112 | 0x65e420 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x5a, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x5a, 4) | inferred |
| 113 | 0x65e420 | (unique, 0x10000218, 8) = copy((const, 0x845969, 8)) | (unique, 0x10000218, 8) | (const, 0x845969, 8) | inferred |
| 114 | 0x65e420 | (unique, 0x10000228, 8) = copy((const, 0x85451f, 8)) | (unique, 0x10000228, 8) | (const, 0x85451f, 8) | inferred |
| 115 | 0x65e430 | (ram, 0x320010, 8)((register, 0x4000, 4), (unique, 0x10000230, 8)) |  | (ram, 0x320010, 8), (register, 0x4000, 4), (unique, 0x10000230, 8) | inferred |
| 116 | 0x65e430 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x65, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x65, 4) | inferred |
| 117 | 0x65e430 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x65, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x65, 4) | inferred |
| 118 | 0x65e430 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x65, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x65, 4) | inferred |
| 119 | 0x65e430 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x65, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x65, 4) | inferred |
| 120 | 0x65e430 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x65, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x65, 4) | inferred |
| 121 | 0x65e430 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x65, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x65, 4) | inferred |
| 122 | 0x65e430 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x65, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x65, 4) | inferred |
| 123 | 0x65e430 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x65, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x65, 4) | inferred |
| 124 | 0x65e430 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x65, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x65, 4) | inferred |
| 125 | 0x65e430 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x65, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x65, 4) | inferred |
| 126 | 0x65e430 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x65, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x65, 4) | inferred |
| 127 | 0x65e430 | (unique, 0x10000230, 8) = copy((const, 0x8599e5, 8)) | (unique, 0x10000230, 8) | (const, 0x8599e5, 8) | inferred |
| 128 | 0x65e438 | (ram, 0x325fe0, 8)((register, 0x4000, 4)) |  | (ram, 0x325fe0, 8), (register, 0x4000, 4) | inferred |
| 129 | 0x65e438 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x68, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x68, 4) | inferred |
| 130 | 0x65e438 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x68, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x68, 4) | inferred |
| 131 | 0x65e438 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x68, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x68, 4) | inferred |
| 132 | 0x65e438 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x68, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x68, 4) | inferred |
| 133 | 0x65e438 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x68, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x68, 4) | inferred |
| 134 | 0x65e438 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x68, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x68, 4) | inferred |
| 135 | 0x65e438 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x68, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x68, 4) | inferred |
| 136 | 0x65e438 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x68, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x68, 4) | inferred |
| 137 | 0x65e438 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x68, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x68, 4) | inferred |
| 138 | 0x65e438 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x68, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x68, 4) | inferred |
| 139 | 0x65e438 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x68, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x68, 4) | inferred |
| 140 | 0x65e444 | (ram, 0x32e7f0, 8)((ram, 0xcc2450, 4), (const, 0x0, 8)) |  | (ram, 0x32e7f0, 8), (ram, 0xcc2450, 4), (const, 0x0, 8) | inferred |
| 141 | 0x65e444 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x6e, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x6e, 4) | inferred |
| 142 | 0x65e444 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x6e, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x6e, 4) | inferred |
| 143 | 0x65e444 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x6e, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x6e, 4) | inferred |
| 144 | 0x65e444 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x6e, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x6e, 4) | inferred |
| 145 | 0x65e444 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x6e, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x6e, 4) | inferred |
| 146 | 0x65e444 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x6e, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x6e, 4) | inferred |
| 147 | 0x65e444 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x6e, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x6e, 4) | inferred |
| 148 | 0x65e444 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x6e, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x6e, 4) | inferred |
| 149 | 0x65e444 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x6e, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x6e, 4) | inferred |
| 150 | 0x65e444 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x6e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x6e, 4) | inferred |
| 151 | 0x65e444 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x6e, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x6e, 4) | inferred |
| 152 | 0x65e448 | (ram, 0x31ca10, 8)() |  | (ram, 0x31ca10, 8) | inferred |
| 153 | 0x65e448 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x70, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x70, 4) | inferred |
| 154 | 0x65e448 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x70, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x70, 4) | inferred |
| 155 | 0x65e448 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x70, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x70, 4) | inferred |
| 156 | 0x65e448 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x70, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x70, 4) | inferred |
| 157 | 0x65e448 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x70, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x70, 4) | inferred |
| 158 | 0x65e448 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x70, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x70, 4) | inferred |
| 159 | 0x65e448 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x70, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x70, 4) | inferred |
| 160 | 0x65e448 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x70, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x70, 4) | inferred |
| 161 | 0x65e448 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x70, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x70, 4) | inferred |
| 162 | 0x65e448 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x70, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x70, 4) | inferred |
| 163 | 0x65e448 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x70, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x70, 4) | inferred |
| 164 | 0x65e44c | (ram, 0x32cea0, 8)() |  | (ram, 0x32cea0, 8) | inferred |
| 165 | 0x65e44c | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x72, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x72, 4) | inferred |
| 166 | 0x65e44c | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x72, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x72, 4) | inferred |
| 167 | 0x65e44c | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x72, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x72, 4) | inferred |
| 168 | 0x65e44c | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x72, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x72, 4) | inferred |
| 169 | 0x65e44c | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x72, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x72, 4) | inferred |
| 170 | 0x65e44c | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x72, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x72, 4) | inferred |
| 171 | 0x65e44c | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x72, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x72, 4) | inferred |
| 172 | 0x65e44c | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x72, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x72, 4) | inferred |
| 173 | 0x65e44c | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x72, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x72, 4) | inferred |
| 174 | 0x65e44c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x72, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x72, 4) | inferred |
| 175 | 0x65e44c | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x72, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x72, 4) | inferred |
| 176 | 0x65e450 | (ram, 0x32b110, 8)() |  | (ram, 0x32b110, 8) | inferred |
| 177 | 0x65e450 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x74, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x74, 4) | inferred |
| 178 | 0x65e450 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x74, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x74, 4) | inferred |
| 179 | 0x65e450 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x74, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x74, 4) | inferred |
| 180 | 0x65e450 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x74, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x74, 4) | inferred |
| 181 | 0x65e450 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x74, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x74, 4) | inferred |
| 182 | 0x65e450 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x74, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x74, 4) | inferred |
| 183 | 0x65e450 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x74, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x74, 4) | inferred |
| 184 | 0x65e450 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x74, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x74, 4) | inferred |
| 185 | 0x65e450 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x74, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x74, 4) | inferred |
| 186 | 0x65e450 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x74, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x74, 4) | inferred |
| 187 | 0x65e450 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x74, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x74, 4) | inferred |
| 188 | 0x65e454 | (ram, 0x31f3f0, 8)() |  | (ram, 0x31f3f0, 8) | inferred |
| 189 | 0x65e454 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x76, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x76, 4) | inferred |
| 190 | 0x65e454 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x76, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x76, 4) | inferred |
| 191 | 0x65e454 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x76, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x76, 4) | inferred |
| 192 | 0x65e454 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x76, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x76, 4) | inferred |
| 193 | 0x65e454 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x76, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x76, 4) | inferred |
| 194 | 0x65e454 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x76, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x76, 4) | inferred |
| 195 | 0x65e454 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x76, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x76, 4) | inferred |
| 196 | 0x65e454 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x76, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x76, 4) | inferred |
| 197 | 0x65e454 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x76, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x76, 4) | inferred |
| 198 | 0x65e454 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x76, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x76, 4) | inferred |
| 199 | 0x65e454 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x76, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x76, 4) | inferred |
| 200 | 0x65e458 | (ram, 0x326c00, 8)() |  | (ram, 0x326c00, 8) | inferred |
| 201 | 0x65e458 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x78, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x78, 4) | inferred |
| 202 | 0x65e458 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x78, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x78, 4) | inferred |
| 203 | 0x65e458 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x78, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x78, 4) | inferred |
| 204 | 0x65e458 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x78, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x78, 4) | inferred |
| 205 | 0x65e458 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x78, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x78, 4) | inferred |
| 206 | 0x65e458 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x78, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x78, 4) | inferred |
| 207 | 0x65e458 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x78, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x78, 4) | inferred |
| 208 | 0x65e458 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x78, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x78, 4) | inferred |
| 209 | 0x65e458 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x78, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x78, 4) | inferred |
| 210 | 0x65e458 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x78, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x78, 4) | inferred |
| 211 | 0x65e458 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x78, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x78, 4) | inferred |
| 212 | 0x65e45c | (register, 0x4000, 1) = (ram, 0x32aba0, 8)() | (register, 0x4000, 1) | (ram, 0x32aba0, 8) | inferred |
| 213 | 0x65e45c | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x7a, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x7a, 4) | inferred |
| 214 | 0x65e45c | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x7a, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x7a, 4) | inferred |
| 215 | 0x65e45c | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x7a, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x7a, 4) | inferred |
| 216 | 0x65e45c | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x7a, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x7a, 4) | inferred |
| 217 | 0x65e45c | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x7a, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x7a, 4) | inferred |
| 218 | 0x65e45c | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x7a, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x7a, 4) | inferred |
| 219 | 0x65e45c | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x7a, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x7a, 4) | inferred |
| 220 | 0x65e45c | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x7a, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x7a, 4) | inferred |
| 221 | 0x65e45c | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x7a, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x7a, 4) | inferred |
| 222 | 0x65e45c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x7a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x7a, 4) | inferred |
| 223 | 0x65e45c | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x7a, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x7a, 4) | inferred |
| 224 | 0x65e464 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 225 | 0x65e464 | if ((unique, 0x31500, 1)) goto (ram, 0x65e5e4, 1) |  | (ram, 0x65e5e4, 1), (unique, 0x31500, 1) | inferred |
| 226 | 0x65e468 | (register, 0x4000, 1) = (ram, 0x31df10, 8)() | (register, 0x4000, 1) | (ram, 0x31df10, 8) | inferred |
| 227 | 0x65e468 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x80, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x80, 4) | inferred |
| 228 | 0x65e468 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x80, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x80, 4) | inferred |
| 229 | 0x65e468 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x80, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x80, 4) | inferred |
| 230 | 0x65e468 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x80, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x80, 4) | inferred |
| 231 | 0x65e468 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x80, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x80, 4) | inferred |
| 232 | 0x65e468 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x80, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x80, 4) | inferred |
| 233 | 0x65e468 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x80, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x80, 4) | inferred |
| 234 | 0x65e468 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x80, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x80, 4) | inferred |
| 235 | 0x65e468 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x80, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x80, 4) | inferred |
| 236 | 0x65e468 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x80, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x80, 4) | inferred |
| 237 | 0x65e468 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x80, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x80, 4) | inferred |
| 238 | 0x65e470 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 239 | 0x65e470 | if ((unique, 0x31500, 1)) goto (ram, 0x65e5e4, 1) |  | (ram, 0x65e5e4, 1), (unique, 0x31500, 1) | inferred |
| 240 | 0x65e474 | (ram, 0x328e80, 8)() |  | (ram, 0x328e80, 8) | inferred |
| 241 | 0x65e474 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x86, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x86, 4) | inferred |
| 242 | 0x65e474 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x86, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x86, 4) | inferred |
| 243 | 0x65e474 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x86, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x86, 4) | inferred |
| 244 | 0x65e474 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x86, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x86, 4) | inferred |
| 245 | 0x65e474 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x86, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x86, 4) | inferred |
| 246 | 0x65e474 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x86, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x86, 4) | inferred |
| 247 | 0x65e474 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x86, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x86, 4) | inferred |
| 248 | 0x65e474 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x86, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x86, 4) | inferred |
| 249 | 0x65e474 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x86, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x86, 4) | inferred |
| 250 | 0x65e474 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x86, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x86, 4) | inferred |
| 251 | 0x65e474 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x86, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x86, 4) | inferred |
| 252 | 0x65e478 | (ram, 0x32f100, 8)() |  | (ram, 0x32f100, 8) | inferred |
| 253 | 0x65e478 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x88, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x88, 4) | inferred |
| 254 | 0x65e478 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x88, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x88, 4) | inferred |
| 255 | 0x65e478 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x88, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x88, 4) | inferred |
| 256 | 0x65e478 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x88, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x88, 4) | inferred |
| 257 | 0x65e478 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x88, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x88, 4) | inferred |
| 258 | 0x65e478 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x88, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x88, 4) | inferred |
| 259 | 0x65e478 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x88, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x88, 4) | inferred |
| 260 | 0x65e478 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x88, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x88, 4) | inferred |
| 261 | 0x65e478 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x88, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x88, 4) | inferred |
| 262 | 0x65e478 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x88, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x88, 4) | inferred |
| 263 | 0x65e478 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x88, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x88, 4) | inferred |
| 264 | 0x65e47c | (ram, 0x32c5f0, 8)() |  | (ram, 0x32c5f0, 8) | inferred |
| 265 | 0x65e47c | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x8a, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x8a, 4) | inferred |
| 266 | 0x65e47c | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x8a, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x8a, 4) | inferred |
| 267 | 0x65e47c | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x8a, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x8a, 4) | inferred |
| 268 | 0x65e47c | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x8a, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x8a, 4) | inferred |
| 269 | 0x65e47c | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x8a, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x8a, 4) | inferred |
| 270 | 0x65e47c | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x8a, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x8a, 4) | inferred |
| 271 | 0x65e47c | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x8a, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x8a, 4) | inferred |
| 272 | 0x65e47c | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x8a, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x8a, 4) | inferred |
| 273 | 0x65e47c | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x8a, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x8a, 4) | inferred |
| 274 | 0x65e47c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x8a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x8a, 4) | inferred |
| 275 | 0x65e47c | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x8a, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x8a, 4) | inferred |
| 276 | 0x65e480 | (ram, 0x327180, 8)() |  | (ram, 0x327180, 8) | inferred |
| 277 | 0x65e480 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x8c, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x8c, 4) | inferred |
| 278 | 0x65e480 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x8c, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x8c, 4) | inferred |
| 279 | 0x65e480 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x8c, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x8c, 4) | inferred |
| 280 | 0x65e480 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x8c, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x8c, 4) | inferred |
| 281 | 0x65e480 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x8c, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x8c, 4) | inferred |
| 282 | 0x65e480 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x8c, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x8c, 4) | inferred |
| 283 | 0x65e480 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x8c, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x8c, 4) | inferred |
| 284 | 0x65e480 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x8c, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x8c, 4) | inferred |
| 285 | 0x65e480 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x8c, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x8c, 4) | inferred |
| 286 | 0x65e480 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x8c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x8c, 4) | inferred |
| 287 | 0x65e480 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x8c, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x8c, 4) | inferred |
| 288 | 0x65e484 | (ram, 0x323f40, 8)() |  | (ram, 0x323f40, 8) | inferred |
| 289 | 0x65e484 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x8e, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x8e, 4) | inferred |
| 290 | 0x65e484 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x8e, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x8e, 4) | inferred |
| 291 | 0x65e484 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x8e, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x8e, 4) | inferred |
| 292 | 0x65e484 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x8e, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x8e, 4) | inferred |
| 293 | 0x65e484 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x8e, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x8e, 4) | inferred |
| 294 | 0x65e484 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x8e, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x8e, 4) | inferred |
| 295 | 0x65e484 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x8e, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x8e, 4) | inferred |
| 296 | 0x65e484 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x8e, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x8e, 4) | inferred |
| 297 | 0x65e484 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x8e, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x8e, 4) | inferred |
| 298 | 0x65e484 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x8e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x8e, 4) | inferred |
| 299 | 0x65e484 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x8e, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x8e, 4) | inferred |
| 300 | 0x65e488 | (ram, 0x32e7a0, 8)() |  | (ram, 0x32e7a0, 8) | inferred |
| 301 | 0x65e488 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x90, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x90, 4) | inferred |
| 302 | 0x65e488 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x90, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x90, 4) | inferred |
| 303 | 0x65e488 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x90, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x90, 4) | inferred |
| 304 | 0x65e488 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x90, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x90, 4) | inferred |
| 305 | 0x65e488 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x90, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x90, 4) | inferred |
| 306 | 0x65e488 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x90, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x90, 4) | inferred |
| 307 | 0x65e488 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x90, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x90, 4) | inferred |
| 308 | 0x65e488 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x90, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x90, 4) | inferred |
| 309 | 0x65e488 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x90, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x90, 4) | inferred |
| 310 | 0x65e488 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x90, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x90, 4) | inferred |
| 311 | 0x65e488 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x90, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x90, 4) | inferred |
| 312 | 0x65e48c | (ram, 0x31a900, 8)() |  | (ram, 0x31a900, 8) | inferred |
| 313 | 0x65e48c | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x92, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x92, 4) | inferred |
| 314 | 0x65e48c | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x92, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x92, 4) | inferred |
| 315 | 0x65e48c | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x92, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x92, 4) | inferred |
| 316 | 0x65e48c | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x92, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x92, 4) | inferred |
| 317 | 0x65e48c | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x92, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x92, 4) | inferred |
| 318 | 0x65e48c | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x92, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x92, 4) | inferred |
| 319 | 0x65e48c | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x92, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x92, 4) | inferred |
| 320 | 0x65e48c | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x92, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x92, 4) | inferred |
| 321 | 0x65e48c | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x92, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x92, 4) | inferred |
| 322 | 0x65e48c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x92, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x92, 4) | inferred |
| 323 | 0x65e48c | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x92, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x92, 4) | inferred |
| 324 | 0x65e490 | (ram, 0x324670, 8)() |  | (ram, 0x324670, 8) | inferred |
| 325 | 0x65e490 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x94, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x94, 4) | inferred |
| 326 | 0x65e490 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x94, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x94, 4) | inferred |
| 327 | 0x65e490 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x94, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x94, 4) | inferred |
| 328 | 0x65e490 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x94, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x94, 4) | inferred |
| 329 | 0x65e490 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x94, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x94, 4) | inferred |
| 330 | 0x65e490 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x94, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x94, 4) | inferred |
| 331 | 0x65e490 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x94, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x94, 4) | inferred |
| 332 | 0x65e490 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x94, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x94, 4) | inferred |
| 333 | 0x65e490 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x94, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x94, 4) | inferred |
| 334 | 0x65e490 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x94, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x94, 4) | inferred |
| 335 | 0x65e490 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x94, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x94, 4) | inferred |
| 336 | 0x65e494 | (ram, 0x3242d0, 8)() |  | (ram, 0x3242d0, 8) | inferred |
| 337 | 0x65e494 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x96, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x96, 4) | inferred |
| 338 | 0x65e494 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x96, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x96, 4) | inferred |
| 339 | 0x65e494 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x96, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x96, 4) | inferred |
| 340 | 0x65e494 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x96, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x96, 4) | inferred |
| 341 | 0x65e494 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x96, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x96, 4) | inferred |
| 342 | 0x65e494 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x96, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x96, 4) | inferred |
| 343 | 0x65e494 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x96, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x96, 4) | inferred |
| 344 | 0x65e494 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x96, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x96, 4) | inferred |
| 345 | 0x65e494 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x96, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x96, 4) | inferred |
| 346 | 0x65e494 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x96, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x96, 4) | inferred |
| 347 | 0x65e494 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x96, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x96, 4) | inferred |
| 348 | 0x65e498 | (ram, 0x3267d0, 8)() |  | (ram, 0x3267d0, 8) | inferred |
| 349 | 0x65e498 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x98, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x98, 4) | inferred |
| 350 | 0x65e498 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x98, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x98, 4) | inferred |
| 351 | 0x65e498 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x98, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x98, 4) | inferred |
| 352 | 0x65e498 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x98, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x98, 4) | inferred |
| 353 | 0x65e498 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x98, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x98, 4) | inferred |
| 354 | 0x65e498 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x98, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x98, 4) | inferred |
| 355 | 0x65e498 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x98, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x98, 4) | inferred |
| 356 | 0x65e498 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x98, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x98, 4) | inferred |
| 357 | 0x65e498 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x98, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x98, 4) | inferred |
| 358 | 0x65e498 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x98, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x98, 4) | inferred |
| 359 | 0x65e498 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x98, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x98, 4) | inferred |
| 360 | 0x65e49c | (ram, 0x32d7b0, 8)() |  | (ram, 0x32d7b0, 8) | inferred |
| 361 | 0x65e49c | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x9a, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x9a, 4) | inferred |
| 362 | 0x65e49c | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x9a, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x9a, 4) | inferred |
| 363 | 0x65e49c | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x9a, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x9a, 4) | inferred |
| 364 | 0x65e49c | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x9a, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x9a, 4) | inferred |
| 365 | 0x65e49c | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x9a, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x9a, 4) | inferred |
| 366 | 0x65e49c | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x9a, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x9a, 4) | inferred |
| 367 | 0x65e49c | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x9a, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x9a, 4) | inferred |
| 368 | 0x65e49c | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x9a, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x9a, 4) | inferred |
| 369 | 0x65e49c | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x9a, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x9a, 4) | inferred |
| 370 | 0x65e49c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x9a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x9a, 4) | inferred |
| 371 | 0x65e49c | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x9a, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x9a, 4) | inferred |
| 372 | 0x65e4a0 | (ram, 0x32b4f0, 8)() |  | (ram, 0x32b4f0, 8) | inferred |
| 373 | 0x65e4a0 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x9c, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x9c, 4) | inferred |
| 374 | 0x65e4a0 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x9c, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x9c, 4) | inferred |
| 375 | 0x65e4a0 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x9c, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x9c, 4) | inferred |
| 376 | 0x65e4a0 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x9c, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x9c, 4) | inferred |
| 377 | 0x65e4a0 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x9c, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x9c, 4) | inferred |
| 378 | 0x65e4a0 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x9c, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x9c, 4) | inferred |
| 379 | 0x65e4a0 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x9c, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x9c, 4) | inferred |
| 380 | 0x65e4a0 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x9c, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x9c, 4) | inferred |
| 381 | 0x65e4a0 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x9c, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x9c, 4) | inferred |
| 382 | 0x65e4a0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x9c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x9c, 4) | inferred |
| 383 | 0x65e4a0 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x9c, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x9c, 4) | inferred |
| 384 | 0x65e4a4 | (ram, 0x3282b0, 8)() |  | (ram, 0x3282b0, 8) | inferred |
| 385 | 0x65e4a4 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x9e, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x9e, 4) | inferred |
| 386 | 0x65e4a4 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x9e, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x9e, 4) | inferred |
| 387 | 0x65e4a4 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0x9e, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0x9e, 4) | inferred |
| 388 | 0x65e4a4 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0x9e, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0x9e, 4) | inferred |
| 389 | 0x65e4a4 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x9e, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x9e, 4) | inferred |
| 390 | 0x65e4a4 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0x9e, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0x9e, 4) | inferred |
| 391 | 0x65e4a4 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0x9e, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0x9e, 4) | inferred |
| 392 | 0x65e4a4 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x9e, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x9e, 4) | inferred |
| 393 | 0x65e4a4 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x9e, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x9e, 4) | inferred |
| 394 | 0x65e4a4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x9e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x9e, 4) | inferred |
| 395 | 0x65e4a4 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x9e, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x9e, 4) | inferred |
| 396 | 0x65e4a8 | (ram, 0x327090, 8)() |  | (ram, 0x327090, 8) | inferred |
| 397 | 0x65e4a8 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0xa0, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0xa0, 4) | inferred |
| 398 | 0x65e4a8 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0xa0, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0xa0, 4) | inferred |
| 399 | 0x65e4a8 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0xa0, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0xa0, 4) | inferred |
| 400 | 0x65e4a8 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0xa0, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0xa0, 4) | inferred |
| 401 | 0x65e4a8 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0xa0, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0xa0, 4) | inferred |
| 402 | 0x65e4a8 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0xa0, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0xa0, 4) | inferred |
| 403 | 0x65e4a8 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0xa0, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0xa0, 4) | inferred |
| 404 | 0x65e4a8 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xa0, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xa0, 4) | inferred |
| 405 | 0x65e4a8 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0xa0, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0xa0, 4) | inferred |
| 406 | 0x65e4a8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa0, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa0, 4) | inferred |
| 407 | 0x65e4a8 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0xa0, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0xa0, 4) | inferred |
| 408 | 0x65e4ac | (ram, 0x31c380, 8)() |  | (ram, 0x31c380, 8) | inferred |
| 409 | 0x65e4ac | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0xa2, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0xa2, 4) | inferred |
| 410 | 0x65e4ac | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0xa2, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0xa2, 4) | inferred |
| 411 | 0x65e4ac | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0xa2, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0xa2, 4) | inferred |
| 412 | 0x65e4ac | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0xa2, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0xa2, 4) | inferred |
| 413 | 0x65e4ac | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0xa2, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0xa2, 4) | inferred |
| 414 | 0x65e4ac | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0xa2, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0xa2, 4) | inferred |
| 415 | 0x65e4ac | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0xa2, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0xa2, 4) | inferred |
| 416 | 0x65e4ac | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xa2, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xa2, 4) | inferred |
| 417 | 0x65e4ac | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0xa2, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0xa2, 4) | inferred |
| 418 | 0x65e4ac | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa2, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa2, 4) | inferred |
| 419 | 0x65e4ac | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0xa2, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0xa2, 4) | inferred |
| 420 | 0x65e4b4 | (ram, 0x331170, 8)((const, 0x0, 1)) |  | (ram, 0x331170, 8), (const, 0x0, 1) | inferred |
| 421 | 0x65e4b4 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0xa6, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0xa6, 4) | inferred |
| 422 | 0x65e4b4 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0xa6, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0xa6, 4) | inferred |
| 423 | 0x65e4b4 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0xa6, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0xa6, 4) | inferred |
| 424 | 0x65e4b4 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0xa6, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0xa6, 4) | inferred |
| 425 | 0x65e4b4 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0xa6, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0xa6, 4) | inferred |
| 426 | 0x65e4b4 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0xa6, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0xa6, 4) | inferred |
| 427 | 0x65e4b4 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0xa6, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0xa6, 4) | inferred |
| 428 | 0x65e4b4 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xa6, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xa6, 4) | inferred |
| 429 | 0x65e4b4 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0xa6, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0xa6, 4) | inferred |
| 430 | 0x65e4b4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa6, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa6, 4) | inferred |
| 431 | 0x65e4b4 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0xa6, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0xa6, 4) | inferred |
| 432 | 0x65e4b8 | (ram, 0x330bd0, 8)() |  | (ram, 0x330bd0, 8) | inferred |
| 433 | 0x65e4b8 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0xa8, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0xa8, 4) | inferred |
| 434 | 0x65e4b8 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0xa8, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0xa8, 4) | inferred |
| 435 | 0x65e4b8 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0xa8, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0xa8, 4) | inferred |
| 436 | 0x65e4b8 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0xa8, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0xa8, 4) | inferred |
| 437 | 0x65e4b8 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0xa8, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0xa8, 4) | inferred |
| 438 | 0x65e4b8 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0xa8, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0xa8, 4) | inferred |
| 439 | 0x65e4b8 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0xa8, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0xa8, 4) | inferred |
| 440 | 0x65e4b8 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xa8, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xa8, 4) | inferred |
| 441 | 0x65e4b8 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0xa8, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0xa8, 4) | inferred |
| 442 | 0x65e4b8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa8, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa8, 4) | inferred |
| 443 | 0x65e4b8 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0xa8, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0xa8, 4) | inferred |
| 444 | 0x65e4bc | (ram, 0x32b8b0, 8)() |  | (ram, 0x32b8b0, 8) | inferred |
| 445 | 0x65e4bc | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0xaa, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0xaa, 4) | inferred |
| 446 | 0x65e4bc | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0xaa, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0xaa, 4) | inferred |
| 447 | 0x65e4bc | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0xaa, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0xaa, 4) | inferred |
| 448 | 0x65e4bc | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0xaa, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0xaa, 4) | inferred |
| 449 | 0x65e4bc | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0xaa, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0xaa, 4) | inferred |
| 450 | 0x65e4bc | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0xaa, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0xaa, 4) | inferred |
| 451 | 0x65e4bc | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0xaa, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0xaa, 4) | inferred |
| 452 | 0x65e4bc | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xaa, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xaa, 4) | inferred |
| 453 | 0x65e4bc | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0xaa, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0xaa, 4) | inferred |
| 454 | 0x65e4bc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xaa, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xaa, 4) | inferred |
| 455 | 0x65e4bc | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0xaa, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0xaa, 4) | inferred |
| 456 | 0x65e4c0 | (ram, 0x322070, 8)() |  | (ram, 0x322070, 8) | inferred |
| 457 | 0x65e4c0 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0xac, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0xac, 4) | inferred |
| 458 | 0x65e4c0 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0xac, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0xac, 4) | inferred |
| 459 | 0x65e4c0 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0xac, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0xac, 4) | inferred |
| 460 | 0x65e4c0 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0xac, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0xac, 4) | inferred |
| 461 | 0x65e4c0 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0xac, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0xac, 4) | inferred |
| 462 | 0x65e4c0 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0xac, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0xac, 4) | inferred |
| 463 | 0x65e4c0 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0xac, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0xac, 4) | inferred |
| 464 | 0x65e4c0 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xac, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xac, 4) | inferred |
| 465 | 0x65e4c0 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0xac, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0xac, 4) | inferred |
| 466 | 0x65e4c0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xac, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xac, 4) | inferred |
| 467 | 0x65e4c0 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0xac, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0xac, 4) | inferred |
| 468 | 0x65e4e4 | (ram, 0xca88a0, 4) = copy((const, 0x0, 4)) | (ram, 0xca88a0, 4) | (const, 0x0, 4) | inferred |
| 469 | 0x65e4e8 | (ram, 0xca88a4, 4) = copy((const, 0x0, 4)) | (ram, 0xca88a4, 4) | (const, 0x0, 4) | inferred |
| 470 | 0x65e4ec | (ram, 0xca8918, 4) = copy((const, 0x76, 4)) | (ram, 0xca8918, 4) | (const, 0x76, 4) | inferred |
| 471 | 0x65e4f0 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x4b0, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x4b0, 8) | inferred |
| 472 | 0x65e4f0 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0xc1, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0xc1, 4) | inferred |
| 473 | 0x65e4f0 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0xc1, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0xc1, 4) | inferred |
| 474 | 0x65e4f0 | (ram, 0xca88c0, 8) = indirect((ram, 0xca88c0, 8), (const, 0xc1, 4)) | (ram, 0xca88c0, 8) | (ram, 0xca88c0, 8), (const, 0xc1, 4) | inferred |
| 475 | 0x65e4f0 | (ram, 0xca88d0, 8) = indirect((ram, 0xca88d0, 8), (const, 0xc1, 4)) | (ram, 0xca88d0, 8) | (ram, 0xca88d0, 8), (const, 0xc1, 4) | inferred |
| 476 | 0x65e4f0 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0xc1, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0xc1, 4) | inferred |
| 477 | 0x65e4f0 | (ram, 0xca8900, 8) = indirect((ram, 0xca8900, 8), (const, 0xc1, 4)) | (ram, 0xca8900, 8) | (ram, 0xca8900, 8), (const, 0xc1, 4) | inferred |
| 478 | 0x65e4f0 | (ram, 0xca8910, 8) = indirect((ram, 0xca8910, 8), (const, 0xc1, 4)) | (ram, 0xca8910, 8) | (ram, 0xca8910, 8), (const, 0xc1, 4) | inferred |
| 479 | 0x65e4f0 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xc1, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xc1, 4) | inferred |
| 480 | 0x65e4f0 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0xc1, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0xc1, 4) | inferred |
| 481 | 0x65e4f0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xc1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xc1, 4) | inferred |
| 482 | 0x65e4f0 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0xc1, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0xc1, 4) | inferred |
| 483 | 0x65e4fc | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x31, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x31, 8), (const, 0x18, 8) | inferred |
| 484 | 0x65e500 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 485 | 0x65e500 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0xcd, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0xcd, 4) | inferred |
| 486 | 0x65e500 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0xcd, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0xcd, 4) | inferred |
| 487 | 0x65e500 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xcd, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xcd, 4) | inferred |
| 488 | 0x65e500 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0xcd, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0xcd, 4) | inferred |
| 489 | 0x65e500 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xcd, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xcd, 4) | inferred |
| 490 | 0x65e500 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0xcd, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0xcd, 4) | inferred |
| 491 | 0x65e500 | (unique, 0x10000298, 8) = ptradd((register, 0x4000, 8), (const, 0x30, 8), (const, 0x18, 8)) | (unique, 0x10000298, 8) | (register, 0x4000, 8), (const, 0x30, 8), (const, 0x18, 8) | inferred |
| 492 | 0x65e500 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000298, 8), (const, 0x10, 8) | inferred |
| 493 | 0x65e504 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x30, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8), (const, 0x18, 8) | inferred |
| 494 | 0x65e510 | (unique, 0x10000260, 8) = ptrsub((const, 0x0, 8), (const, 0xca88b0, 8)) | (unique, 0x10000260, 8) | (const, 0x0, 8), (const, 0xca88b0, 8) | inferred |
| 495 | 0x65e510 | (ram, 0xca88c0, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x18, 8)) | (ram, 0xca88c0, 8) | (unique, 0x10000260, 8), (const, 0x18, 8) | inferred |
| 496 | 0x65e518 | (register, 0x4050, 8) = copy((const, 0x30, 8)) | (register, 0x4050, 8) | (const, 0x30, 8) | inferred |
| 497 | 0x65e51c | (register, 0x4058, 8) = copy((const, 0x478, 8)) | (register, 0x4058, 8) | (const, 0x478, 8) | inferred |
| 498 | 0x65e520 | *((unique, 0xc200, 8)) = (unique, 0x10000280, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000280, 8) | exact |
| 499 | 0x65e520 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0xec, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0xec, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x65e394\n0x65e464"]
    BB1["Block 1\n0x65e468\n0x65e470"]
    BB2["Block 2\n0x65e5e4\n0x65e5e4"]
    BB3["Block 3\n0x65e474\n0x65e53c"]
    BB4["Block 4\n0x65e540\n0x65e574"]
    BB5["Block 5\n0x65e578\n0x65e5e0"]
    BB6["Block 6\n0x65e5e8\n0x65e5f0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65e394 | 0x65e464 | 0 | 2 |
| 1 | 0x65e468 | 0x65e470 | 1 | 2 |
| 2 | 0x65e5e4 | 0x65e5e4 | 2 | 1 |
| 3 | 0x65e474 | 0x65e53c | 1 | 1 |
| 4 | 0x65e540 | 0x65e574 | 2 | 2 |
| 5 | 0x65e578 | 0x65e5e0 | 1 | 1 |
| 6 | 0x65e5e8 | 0x65e5f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x65e394\n0x65e467"]
    BB1["Block 1\n0x65e468\n0x65e473"]
    BB2["Block 2\n0x65e474\n0x65e53f"]
    BB3["Block 3\n0x65e540\n0x65e577"]
    BB4["Block 4\n0x65e578\n0x65e5e3"]
    BB5["Block 5\n0x65e5e4\n0x65e5e7"]
    BB6["Block 6\n0x65e5e8\n0x65e5f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65e394 | 0x65e467 | 53 |
| 1 | 0x65e468 | 0x65e473 | 3 |
| 2 | 0x65e474 | 0x65e53f | 51 |
| 3 | 0x65e540 | 0x65e577 | 14 |
| 4 | 0x65e578 | 0x65e5e3 | 27 |
| 5 | 0x65e5e4 | 0x65e5e7 | 1 |
| 6 | 0x65e5e8 | 0x65e5f3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pDatFile | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fbf0, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x325cd0, 8) |
| call_arg | callee: (ram, 0x32fc00, 8) |
| call_arg | callee: (ram, 0x320680, 8) |
| call_arg | callee: (ram, 0x31cd00, 8) |
| call_arg | callee: (ram, 0x32ba60, 8) |
| call_arg | callee: (ram, 0x325fe0, 8) |
| call_arg | callee: (ram, 0x31cd00, 8) |
| call_arg | callee: (ram, 0x320010, 8) |
| call_arg | callee: (ram, 0x325fe0, 8) |
| call_arg | callee: (ram, 0x32e7f0, 8) |
| call_arg | callee: (ram, 0x31ca10, 8) |
| call_arg | callee: (ram, 0x32cea0, 8) |
| call_arg | callee: (ram, 0x32b110, 8) |
| call_arg | callee: (ram, 0x31f3f0, 8) |
| call_arg | callee: (ram, 0x326c00, 8) |
| call_arg | callee: (ram, 0x32aba0, 8) |
| call_arg | callee: (ram, 0x31df10, 8) |
| call_arg | callee: (ram, 0x328e80, 8) |
| call_arg | callee: (ram, 0x32f100, 8) |
| call_arg | callee: (ram, 0x32c5f0, 8) |
| call_arg | callee: (ram, 0x327180, 8) |
| call_arg | callee: (ram, 0x323f40, 8) |
| call_arg | callee: (ram, 0x32e7a0, 8) |
| call_arg | callee: (ram, 0x31a900, 8) |
| call_arg | callee: (ram, 0x324670, 8) |
| call_arg | callee: (ram, 0x3242d0, 8) |
| call_arg | callee: (ram, 0x3267d0, 8) |
| call_arg | callee: (ram, 0x32d7b0, 8) |

## Call Graph

```mermaid
flowchart LR
    Init1["Init1"]
    Init1_caller["Init1"]
    Init1_caller --> Init1
    InitMathsTables_callee["InitMathsTables"]
    Init1 -->|"call"| InitMathsTables_callee
    strcpy_callee["strcpy"]
    Init1 -->|"call"| strcpy_callee
    Initialise_callee["Initialise"]
    Init1 -->|"call"| Initialise_callee
    InitMatrixArray_callee["InitMatrixArray"]
    Init1 -->|"call"| InitMatrixArray_callee
    LoadIniFile_callee["LoadIniFile"]
    Init1 -->|"call"| LoadIniFile_callee
    AddTxdSlot_callee["AddTxdSlot"]
    Init1 -->|"call"| AddTxdSlot_callee
    Create_callee["Create"]
    Init1 -->|"call"| Create_callee
    AddRef_callee["AddRef"]
    Init1 -->|"call"| AddRef_callee
    AddTxdSlot_callee["AddTxdSlot"]
    Init1 -->|"call"| AddTxdSlot_callee
    LoadTxd_callee["LoadTxd"]
    Init1 -->|"call"| LoadTxd_callee
    AddRef_callee["AddRef"]
    Init1 -->|"call"| AddRef_callee
    SetCurrentTxd_callee["SetCurrentTxd"]
    Init1 -->|"call"| SetCurrentTxd_callee
    InitAtStartOfGame_callee["InitAtStartOfGame"]
    Init1 -->|"call"| InitAtStartOfGame_callee
    InitAtStartOfGame_callee["InitAtStartOfGame"]
    Init1 -->|"call"| InitAtStartOfGame_callee
    Clear_callee["Clear"]
    Init1 -->|"call"| Clear_callee
    Clear_callee["Clear"]
    Init1 -->|"call"| Clear_callee
    InitPool_callee["InitPool"]
    Init1 -->|"call"| InitPool_callee
    Initialise_callee["Initialise"]
    Init1 -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    Init1 -->|"call"| Initialise_callee
    Init_callee["Init"]
    Init1 -->|"call"| Init_callee
    DebugInitTextBuffer_callee["DebugInitTextBuffer"]
    Init1 -->|"call"| DebugInitTextBuffer_callee
    Init_callee["Init"]
    Init1 -->|"call"| Init_callee
    Init_callee["Init"]
    Init1 -->|"call"| Init_callee
    Init_callee["Init"]
    Init1 -->|"call"| Init_callee
    Init_callee["Init"]
    Init1 -->|"call"| Init_callee
    Init_callee["Init"]
    Init1 -->|"call"| Init_callee
    Init_callee["Init"]
    Init1 -->|"call"| Init_callee
    Init_callee["Init"]
    Init1 -->|"call"| Init_callee
    Init_callee["Init"]
    Init1 -->|"call"| Init_callee
    Init_callee["Init"]
    Init1 -->|"call"| Init_callee
    Init_callee["Init"]
    Init1 -->|"call"| Init_callee
    Init_callee["Init"]
    Init1 -->|"call"| Init_callee
    Init_callee["Init"]
    Init1 -->|"call"| Init_callee
    Init_callee["Init"]
    Init1 -->|"call"| Init_callee
    ClearAllMessagesDisplayedByGame_callee["ClearAllMessagesDisplayedByGame"]
    Init1 -->|"call"| ClearAllMessagesDisplayedByGame_callee
    Init_callee["Init"]
    Init1 -->|"call"| Init_callee
    Initialise_callee["Initialise"]
    Init1 -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    Init1 -->|"call"| Initialise_callee
    operator_new___callee["operator.new[]"]
    Init1 -->|"call"| operator_new___callee
    ReadAnimAssociationDefinitions_callee["ReadAnimAssociationDefinitions"]
    Init1 -->|"call"| ReadAnimAssociationDefinitions_callee
    RegisterAnimBlock_callee["RegisterAnimBlock"]
    Init1 -->|"call"| RegisterAnimBlock_callee
    Initialise_callee["Initialise"]
    Init1 -->|"call"| Initialise_callee
    Init_callee["Init"]
    Init1 -->|"call"| Init_callee
    InitModelIndices_callee["InitModelIndices"]
    Init1 -->|"call"| InitModelIndices_callee
    Initialise_callee["Initialise"]
    Init1 -->|"call"| Initialise_callee
    Init_callee["Init"]
    Init1 -->|"call"| Init_callee
    Init_callee["Init"]
    Init1 -->|"call"| Init_callee
    Init_callee["Init"]
    Init1 -->|"call"| Init_callee
    Init_callee["Init"]
    Init1 -->|"call"| Init_callee
    InitImageList_callee["InitImageList"]
    Init1 -->|"call"| InitImageList_callee
    ReadIniFile_callee["ReadIniFile"]
    Init1 -->|"call"| ReadIniFile_callee
    Init_callee["Init"]
    Init1 -->|"call"| Init_callee
    AllocatePathFindInfoMem_callee["AllocatePathFindInfoMem"]
    Init1 -->|"call"| AllocatePathFindInfoMem_callee
    LoadMeleeData_callee["LoadMeleeData"]
    Init1 -->|"call"| LoadMeleeData_callee
    ResetCheats_callee["ResetCheats"]
    Init1 -->|"call"| ResetCheats_callee
    Init_callee["Init"]
    Init1 -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init1` | `CGame` | `0x31bcb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitMathsTables` | `CMaths` | `0x31fbf0` | `0x65e3a4` | No | Yes | InitMathsTables |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x65e3b4` | No | Yes | strcpy |
| `Initialise` | `CPools` | `0x325cd0` | `0x65e3b8` | No | Yes | Initialise |
| `InitMatrixArray` | `CPlaceable` | `0x32fc00` | `0x65e3bc` | No | Yes | InitMatrixArray |
| `LoadIniFile` | `CIniFile` | `0x320680` | `0x65e3c0` | No | Yes | LoadIniFile |
| `AddTxdSlot` | `CTxdStore` | `0x31cd00` | `0x65e3f4` | No | Yes | AddTxdSlot |
| `Create` | `CTxdStore` | `0x32ba60` | `0x65e404` | No | Yes | Create |
| `AddRef` | `CTxdStore` | `0x325fe0` | `0x65e40c` | No | Yes | AddRef |
| `AddTxdSlot` | `CTxdStore` | `0x31cd00` | `0x65e420` | No | Yes | AddTxdSlot |
| `LoadTxd` | `CTxdStore` | `0x320010` | `0x65e430` | No | Yes | LoadTxd |
| `AddRef` | `CTxdStore` | `0x325fe0` | `0x65e438` | No | Yes | AddRef |
| `SetCurrentTxd` | `CTxdStore` | `0x32e7f0` | `0x65e444` | No | Yes | SetCurrentTxd |
| `InitAtStartOfGame` | `CGameLogic` | `0x31ca10` | `0x65e448` | No | Yes | InitAtStartOfGame |
| `InitAtStartOfGame` | `CGangWars` | `0x32cea0` | `0x65e44c` | No | Yes | InitAtStartOfGame |
| `Clear` | `CConversations` | `0x32b110` | `0x65e450` | No | Yes | Clear |
| `Clear` | `CPedToPlayerConversations` | `0x31f3f0` | `0x65e454` | No | Yes | Clear |
| `InitPool` | `CQuadTreeNode` | `0x326c00` | `0x65e458` | No | Yes | InitPool |
| `Initialise` | `CPlantMgr` | `0x32aba0` | `0x65e45c` | No | Yes | Initialise |
| `Initialise` | `CCustomRoadsignMgr` | `0x31df10` | `0x65e468` | No | Yes | Initialise |
| `Init` | `CReferences` | `0x328e80` | `0x65e474` | No | Yes | Init |
| `DebugInitTextBuffer` | `CDebug` | `0x32f100` | `0x65e478` | No | Yes | DebugInitTextBuffer |
| `Init` | `CTagManager` | `0x32c5f0` | `0x65e47c` | No | Yes | Init |
| `Init` | `CWeather` | `0x327180` | `0x65e480` | No | Yes | Init |
| `Init` | `CCover` | `0x323f40` | `0x65e484` | No | Yes | Init |
| `Init` | `CCullZones` | `0x32e7a0` | `0x65e488` | No | Yes | Init |
| `Init` | `COcclusion` | `0x31a900` | `0x65e48c` | No | Yes | Init |
| `Init` | `CCollision` | `0x324670` | `0x65e490` | No | Yes | Init |
| `Init` | `CBirds` | `0x3242d0` | `0x65e494` | No | Yes | Init |
| `Init` | `CEntryExitManager` | `0x3267d0` | `0x65e498` | No | Yes | Init |
| `Init` | `CStuntJumpManager` | `0x32d7b0` | `0x65e49c` | No | Yes | Init |
| `Init` | `CSetPieces` | `0x32b4f0` | `0x65e4a0` | No | Yes | Init |
| `Init` | `CTheZones` | `0x3282b0` | `0x65e4a4` | No | Yes | Init |
| `Init` | `CUserDisplay` | `0x327090` | `0x65e4a8` | No | Yes | Init |
| `Init` | `CMessages` | `0x31c380` | `0x65e4ac` | No | Yes | Init |
| `ClearAllMessagesDisplayedByGame` | `CMessages` | `0x331170` | `0x65e4b4` | No | Yes | ClearAllMessagesDisplayedByGame |
| `Init` | `CVehicleRecording` | `0x330bd0` | `0x65e4b8` | No | Yes | Init |
| `Initialise` | `CRestart` | `0x32b8b0` | `0x65e4bc` | No | Yes | Initialise |
| `Initialise` | `CWorld` | `0x322070` | `0x65e4c0` | No | Yes | Initialise |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x65e4f0` | No | Yes | operator.new[] |
| `ReadAnimAssociationDefinitions` | `CAnimManager` | `0x660cc4` | `0x65e578` | No | No |  |
| `RegisterAnimBlock` | `CAnimManager` | `0x32d210` | `0x65e584` | No | Yes | RegisterAnimBlock |
| `Initialise` | `CCutsceneMgr` | `0x329720` | `0x65e588` | No | Yes | Initialise |
| `Init` | `CCarCtrl` | `0x32d9d0` | `0x65e58c` | No | Yes | Init |
| `InitModelIndices` | `—` | `0x65e6d0` | `0x65e590` | No | No |  |
| `Initialise` | `CModelInfo` | `0x31b250` | `0x65e594` | No | Yes | Initialise |
| `Init` | `CPickups` | `0x320160` | `0x65e598` | No | Yes | Init |
| `Init` | `CTheCarGenerators` | `0x31d600` | `0x65e59c` | No | Yes | Init |
| `Init` | `CGarages` | `0x3254d0` | `0x65e5a0` | No | Yes | Init |
| `Init` | `CAudioZones` | `0x319b20` | `0x65e5a4` | No | Yes | Init |
| `InitImageList` | `CStreaming` | `0x32dea0` | `0x65e5a8` | No | Yes | InitImageList |
| `ReadIniFile` | `CStreaming` | `0x65ec48` | `0x65e5ac` | No | No |  |
| `Init` | `CPathFind` | `0x31f350` | `0x65e5bc` | No | Yes | Init |
| `AllocatePathFindInfoMem` | `CPathFind` | `0x31d960` | `0x65e5c4` | No | Yes | AllocatePathFindInfoMem |
| `LoadMeleeData` | `CTaskSimpleFight` | `0x65ef0c` | `0x65e5c8` | No | No |  |
| `ResetCheats` | `CCheat` | `0x3231c0` | `0x65e5cc` | No | Yes | ResetCheats |
| `Init` | `Fx_c` | `0x31afa0` | `0x65e5d8` | No | Yes | Init |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ef08` | — | — | DATA | No | Yes |
| `0x31bcbc` | CGame::Init1 | CGame | COMPUTED_CALL | Yes | Yes |
| `0x87b6a0` | — | — | INDIRECTION | No | Yes |
| `0x8dc9b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGame::Init1 | CGame | WRITE | Yes | Yes |

## Class Context: `CGame`

```mermaid
classDiagram
    class CGame {
        undefined ?
        Init1()
        Process()
        Initialise()
        FinalShutdown()
        CanSeeWaterFromCurrArea()
    }
    note "No inheritance relations found"
```

