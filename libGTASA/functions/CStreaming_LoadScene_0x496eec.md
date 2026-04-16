# Function: `LoadScene`

> **Qualified Name:** `CStreaming::LoadScene`

| Property | Value |
| -------- | ----- |
| **Address** | `0x496eec` |
| **Signature** | `void LoadScene(CVector * posn)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 225 |
| **Body Range** | `0x496eec` .. `0x49726f` |

## Function Metadata

**Comment:**

streaming.cpp:3254
DWARF DIE: 48aa00
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x496eec
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void LoadScene(CVector * posn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLevelFromPosition @ 0x330ee0 | CTheZones
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * CALLEE: DeleteAllRwObjects @ 0x491c70 | CStreaming
 * CALLEE: ShouldModelBeStreamed @ 0x326290 | CRenderer
 * CALLEE: RequestModel @ 0x4949e0 | CStreaming
 * CALLEE: LoadIpls @ 0x321530 | CIplStore
 * CALLEE: LoadAllRequestedModels @ 0x496b28 | CStreaming
 * CALLEE: AddModelsToRequestList @ 0x492874 | CStreaming
 * CALLEE: StreamRadarSections @ 0x31da40 | CRadar
 * CALLEE: LoadSceneForPathNodes @ 0x32ef20 | CPathFind
 * CALLEE: GetZoneInfo @ 0x3287e0 | CTheZones
 * CALLEE: PickARandomGroupOfOtherPeds @ 0x325c10 | CPopCycle
 * CALLEE: ChooseCarModelToLoad @ 0x3219b0 | CCarCtrl
 * CALLEE: StreamCopModels @ 0x497368 | CStreaming
 * CALLEE: InstanceLoadedModels @ 0x494ca0 | CStreaming
 * CALLEE: ManageAllPopulation @ 0x3198a0 | CPopulation
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CZoneInfo * | CZoneInfo
 * TYPE: CStreamingInfo * | CStreamingInfo
 * TYPE: long | long
 * TYPE: uint8 * | uint8
 * TYPE: int | int
 * TYPE: StorageType * | StorageType
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CBuildingPool * | CBuildingPool
 * TYPE: bool | bool
 * TYPE: eLevelName | eLevelName
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* streaming.cpp:3254
   DWARF DIE: 48aa00
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::LoadScene(CVector *posn)

{
  CBuildingPool *pCVar1;
  bool bVar2;
  eLevelName level;
  Int32 IVar3;
  int32 iVar4;
  CZoneInfo *pCVar5;
  CZoneInfo *pCVar6;
  CStreamingInfo *pCVar7;
  CStreamingInfo *pCVar8;
  long lVar9;
  uint8 *puVar10;
  int iVar11;
  long lVar12;
  StorageType *pauVar13;
  CStreamingInfo *pCVar14;
  float farPlane;
  CVector CVar15;
  RwV3d local_80;
  
                    /* Unresolved local var: eLevelName level@[???]
                       Unresolved local var: CStreamingInfo * pToDelete@[???]
                       Unresolved local var: int32 index@[???]
                       Unresolved local var: CStreamingInfo * pPrev@[???]
                       Unresolved local var: CVector playerCoors@[???] */
  level = CTheZones::GetLevelFromPosition(posn);
  local_80.x = 0.0;
  local_80.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 0.0;
  bLoadingScene = true;
  if (CWorld::Players[0].pPed != (CPlayerPed *)0x0) {
    CVar15 = FindPlayerCoors(-1);
    local_80.z = CVar15.super_RwV3d.z;
    local_80._0_8_ = CVar15.super_RwV3d._0_8_;
  }
                    /* Begin: inline CStreamingInfo * GetPrev(CStreamingInfo * this) */
  if ((long)ms_pEndRequestedList->m_prevIndex == -1) {
    pCVar7 = (CStreamingInfo *)0x0;
  }
  else {
    pCVar7 = CStreamingInfo::ms_pArrayBase + ms_pEndRequestedList->m_prevIndex;
  }
  pCVar8 = ms_pStartRequestedList;
  if (pCVar7 != ms_pStartRequestedList) {
    do {
                    /* Begin: inline CStreamingInfo * GetPrev(CStreamingInfo * this) */
      if ((long)pCVar7->m_prevIndex == -1) {
        pCVar14 = (CStreamingInfo *)0x0;
      }
      else {
        pCVar14 = CStreamingInfo::ms_pArrayBase + pCVar7->m_prevIndex;
      }
                    /* Begin: inline uint8 IsFlagSet(CStreamingInfo * this, int32 flag) */
      if ((pCVar7->m_flags & 0x3e) == 0) {
        RemoveModel((int)((ulong)&pCVar7[-0x7f4e1].m_status >> 2) * -0x33333333);
        pCVar8 = ms_pStartRequestedList;
      }
      pCVar7 = pCVar14;
    } while (pCVar14 != pCVar8);
  }
                    /* Begin: inline void SetIsLoadingPriority(bool pri) */
  CRenderer::m_loadingPriority = false;
  DeleteAllRwObjects();
  pCVar1 = CPools::ms_pBuildingPool;
                    /* Begin: inline void RequestBigBuildings(CVector * posn)
                       Unresolved local var: CBuildingPool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: float farPlane@[???]
                       Begin: inline CBuildingPool * GetBuildingPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CBuilding,_CBuilding> * this) */
  iVar11 = CPools::ms_pBuildingPool->m_nSize;
  if (iVar11 != 0) {
    lVar9 = (long)iVar11;
    farPlane = (TheCamera.m_pRwCamera)->farPlane;
    lVar12 = lVar9 * 0x60 + -0x2e;
    do {
      lVar9 = lVar9 + -1;
                    /* Begin: inline CBuilding * GetSlot(CPool<CBuilding,_CBuilding> * this, int32
                       index) */
      if (-1 < (char)pCVar1->m_aFlags[lVar9]) {
        pauVar13 = pCVar1->m_aStorage;
        if ((((CEntity *)(pauVar13[-1] + lVar12 + 0x2e) != (CEntity *)0x0) &&
            ((pauVar13[-1][lVar12 + 0x57] & 1) != 0)) &&
           (bVar2 = CRenderer::ShouldModelBeStreamed
                              ((CEntity *)(pauVar13[-1] + lVar12 + 0x2e),posn,farPlane), bVar2)) {
          RequestModel((int)*(short *)(*pauVar13 + lVar12),0);
        }
      }
      lVar12 = lVar12 + -0x60;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  CIplStore::LoadIpls((CVector)posn->super_RwV3d,true);
  LoadAllRequestedModels(false);
  AddModelsToRequestList(posn,0x20);
  CRadar::StreamRadarSections(posn);
  CPathFind::LoadSceneForPathNodes(&ThePaths,(CVector)posn->super_RwV3d);
  if (CGame::currArea == AREA_MAIN_MAP) {
    if (bLoadVehiclesWhenLoadingScene != false) {
      pCVar5 = CTheZones::GetZoneInfo(posn,(CZone **)0x0);
      pCVar6 = CTheZones::GetZoneInfo((CVector *)&local_80,(CZone **)0x0);
                    /* Begin: lexical_block_6
                       Unresolved local var: int32 i@[???]
                       Begin: inline void LoadZoneVehicle(CVector * posn)
                       Unresolved local var: int32 CarModel@[???] */
      if ((pCVar5 != pCVar6) && (CPopCycle::m_pCurrZoneInfo != (CZoneInfo *)0x0)) {
        CTheZones::GetZoneInfo(posn,(CZone **)0x0);
        IVar3 = CPopCycle::PickARandomGroupOfOtherPeds();
        iVar4 = CCarCtrl::ChooseCarModelToLoad(IVar3);
        if (-1 < iVar4) {
          RequestModel(iVar4,8);
        }
        if (CPopCycle::m_pCurrZoneInfo != (CZoneInfo *)0x0) {
          CTheZones::GetZoneInfo(posn,(CZone **)0x0);
          IVar3 = CPopCycle::PickARandomGroupOfOtherPeds();
          iVar4 = CCarCtrl::ChooseCarModelToLoad(IVar3);
          if (-1 < iVar4) {
            RequestModel(iVar4,8);
          }
          if (CPopCycle::m_pCurrZoneInfo != (CZoneInfo *)0x0) {
            CTheZones::GetZoneInfo(posn,(CZone **)0x0);
            IVar3 = CPopCycle::PickARandomGroupOfOtherPeds();
            iVar4 = CCarCtrl::ChooseCarModelToLoad(IVar3);
            if (-1 < iVar4) {
              RequestModel(iVar4,8);
            }
            if (CPopCycle::m_pCurrZoneInfo != (CZoneInfo *)0x0) {
              CTheZones::GetZoneInfo(posn,(CZone **)0x0);
              IVar3 = CPopCycle::PickARandomGroupOfOtherPeds();
              iVar4 = CCarCtrl::ChooseCarModelToLoad(IVar3);
              if (-1 < iVar4) {
                RequestModel(iVar4,8);
              }
              if (CPopCycle::m_pCurrZoneInfo != (CZoneInfo *)0x0) {
                CTheZones::GetZoneInfo(posn,(CZone **)0x0);
                IVar3 = CPopCycle::PickARandomGroupOfOtherPeds();
                iVar4 = CCarCtrl::ChooseCarModelToLoad(IVar3);
                if (-1 < iVar4) {
                  RequestModel(iVar4,8);
                }
              }
            }
          }
        }
      }
    }
    StreamCopModels(level);
  }
  LoadAllRequestedModels(false);
  InstanceLoadedModels(posn);
  lVar9 = 0x66cc;
  puVar10 = &ms_aInfoForModel[1].m_flags;
  do {
                    /* Begin: inline void ClearFlagForAll(uint32 flag)
                       Begin: lexical_block_7_0
                       Unresolved local var: int32 i@[???]
                       Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
    lVar9 = lVar9 + -2;
    puVar10[-0x14] = puVar10[-0x14] & 0xdf;
    *puVar10 = *puVar10 & 0xdf;
    puVar10 = puVar10 + 0x28;
  } while (lVar9 != 0);
  bLoadingScene = false;
  if (CWorld::Players[0].pPed != (CPlayerPed *)0x0) {
    CPopulation::ManageAllPopulation();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x496eec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x496f14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x330ee0, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x496f14` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x496f14` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x496f14` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x496f14` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x496f14` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x496f14` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x496f14` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x496f14` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x496f14` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x496f14` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x496f14` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x496f18` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 14 | `0x496f18` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x496f18` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x496f24` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x496f3c` | **COPY** | `(ram, 0xa72de0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 18 | `0x496f40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x496f40` | **CBRANCH** | `` | `(ram, 0x496f54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x496f48` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 21 | `0x496f48` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x496f48` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x496f48` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x496f48` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x496f48` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x496f48` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x496f48` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x496f48` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x496f48` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x496f48` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x496f48` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x496f48` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x496f48` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x496f48` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x496f4c` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x496f54` | **MULTIEQUAL** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x496f54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x496f54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x496f54` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x496f54` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x496f54` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x496f54` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x496f54` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x496f54` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x496f54` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x496f54` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x496f54` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x496f54` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x496f60` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 50 | `0x496f60` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 51 | `0x496f60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(ram, 0xa729d0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x496f64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 53 | `0x496f68` | **CBRANCH** | `` | `(ram, 0x496f88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x496f80` | **PTRADD** | `(register, 0x4040, 8)` | `(ram, 0x9f2178, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x496f84` | **BRANCH** | `` | `(ram, 0x496f8c, 1)` | Unconditional jump to target address |
| 56 | `0x496f88` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 57 | `0x496f8c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x496f98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (ram, 0xa729c8, 8)` | Integer inequality comparison (!=) |
| 59 | `0x496f9c` | **CBRANCH** | `` | `(ram, 0x497008, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x496f9c` | **COPY** | `(unique, 0x10000365, 8)` | `(ram, 0xa729c8, 8)` | Direct copy/assignment of a value |
| 61 | `0x496fbc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 62 | `0x496fbc` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 63 | `0x496fbc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000335, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x496fbc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000035d, 8), (unique, 0x10000365, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x496fbc` | **MULTIEQUAL** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x496fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x496fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x496fbc` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x496fbc` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x496fbc` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x496fbc` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x496fbc` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x496fbc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x496fbc` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x496fbc` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x496fbc` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x496fbc` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x496fbc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x496fc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 80 | `0x496fc4` | **CBRANCH** | `` | `(ram, 0x496fd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x496fd0` | **PTRADD** | `(register, 0x40e0, 8)` | `(ram, 0x9f2178, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x496fd4` | **BRANCH** | `` | `(ram, 0x496fdc, 1)` | Unconditional jump to target address |
| 83 | `0x496fd8` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 84 | `0x496fdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 85 | `0x496fdc` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x496fdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x496fe0` | **INT_AND** | `(unique, 0x10000202, 1)` | `(unique, 0x4a100, 1), (const, 0x3e, 1)` | Bitwise AND |
| 88 | `0x496fe4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000202, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 89 | `0x496fe4` | **CBRANCH** | `` | `(ram, 0x496ffc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 90 | `0x496fe4` | **COPY** | `(unique, 0x1000034d, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 91 | `0x496fe8` | **PTRADD** | `(unique, 0x1000027d, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffff80b1f, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x496fe8` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000027d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x496fec` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x1000036d, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 94 | `0x496fec` | **CAST** | `(unique, 0x1000036d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 95 | `0x496ff0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (const, 0xcccccccd, 4)` | Integer multiplication |
| 96 | `0x496ff0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x496ff4` | **CALL** | `` | `(ram, 0x491ff0, 8), (unique, 0x55e00, 4)` | Direct function call |
| 98 | `0x496ff4` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x496ff4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x496ff4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x496ff4` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x496ff4` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x496ff4` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x496ff4` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x496ff4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x496ff4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x496ff4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x496ff4` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x496ff4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x496ff4` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x496ff8` | **COPY** | `(unique, 0x10000355, 8)` | `(ram, 0xa729c8, 8)` | Direct copy/assignment of a value |
| 112 | `0x496ffc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40e0, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 113 | `0x496ffc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000034d, 8), (unique, 0x10000355, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x496ffc` | **MULTIEQUAL** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x496ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x496ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x496ffc` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x496ffc` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x496ffc` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x496ffc` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x496ffc` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x496ffc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x496ffc` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x496ffc` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x496ffc` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x496ffc` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x497004` | **CBRANCH** | `` | `(ram, 0x496fbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x497004` | **COPY** | `(unique, 0x10000335, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 129 | `0x497004` | **COPY** | `(unique, 0x1000035d, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 130 | `0x497008` | **MULTIEQUAL** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x497008` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x497008` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x497008` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x497008` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x497008` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x497008` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x497008` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x497008` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x497008` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x497008` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x497008` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x497010` | **COPY** | `(ram, 0xcd3df0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 143 | `0x497014` | **CALL** | `` | `(ram, 0x491c70, 8)` | Direct function call |
| 144 | `0x497014` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x497014` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x497014` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x497014` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x497014` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x497014` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x497014` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x497014` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x497014` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x497014` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x497014` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x497014` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x497014` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x497014` | **COPY** | `(unique, 0x1000032d, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |
| 158 | `0x497024` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x497024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x497028` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 161 | `0x497028` | **CBRANCH** | `` | `(ram, 0x4970a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 162 | `0x497034` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 163 | `0x497038` | **INT_ADD** | `(register, 0x40d0, 8)` | `(unique, 0x10000203, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 164 | `0x497040` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 165 | `0x497040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcbb200, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x497048` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (const, 0x60, 8)` | Integer multiplication |
| 167 | `0x49704c` | **INT_ADD** | `(register, 0x40c8, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffd2, 8)` | Integer addition |
| 168 | `0x497050` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x497050` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x497050` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x497050` | **MULTIEQUAL** | `(unique, 0x10000203, 8)` | `(register, 0x4048, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x497050` | **MULTIEQUAL** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x497050` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x497050` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x497050` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x497050` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x497050` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x497050` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x497050` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x497050` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x497050` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x497050` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x497050` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x497050` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x497050` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x497054` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x497054` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 188 | `0x497058` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000375, 1)` | Signed integer less-than (<) |
| 189 | `0x497058` | **CBRANCH** | `` | `(ram, 0x497090, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 190 | `0x497058` | **CAST** | `(unique, 0x10000375, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 191 | `0x49705c` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a5, 8)` | Load value from memory address |
| 192 | `0x49705c` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x1000032d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x497064` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 194 | `0x497064` | **INT_ADD** | `(unique, 0x100002dd, 8)` | `(register, 0x40c8, 8), (const, 0x2e, 8)` | Integer addition |
| 195 | `0x497064` | **PTRADD** | `(unique, 0x100002e5, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x497064` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x100002e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x497064` | **PTRADD** | `(unique, 0x10000376, 8)` | `(unique, 0x100002ed, 8), (unique, 0x100002dd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x497064` | **CAST** | `(unique, 0x7b000, 8)` | `(unique, 0x10000376, 8)` | Type cast without changing bit representation |
| 199 | `0x497068` | **CBRANCH** | `` | `(ram, 0x497090, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 200 | `0x49706c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 201 | `0x49706c` | **INT_ADD** | `(unique, 0x100002fd, 8)` | `(register, 0x40c8, 8), (const, 0x57, 8)` | Integer addition |
| 202 | `0x49706c` | **PTRADD** | `(unique, 0x10000305, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x49706c` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x10000305, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x49706c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000030d, 8), (unique, 0x100002fd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x497070` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001dd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 206 | `0x497070` | **CBRANCH** | `` | `(ram, 0x497090, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 207 | `0x497070` | **INT_AND** | `(unique, 0x100001dd, 1)` | `(unique, 0x4d400, 1), (const, 0x1, 1)` | Bitwise AND |
| 208 | `0x49707c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326290, 8), (unique, 0x7b000, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 209 | `0x49707c` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x49707c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x49707c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x49707c` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x49707c` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x49707c` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x49707c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x49707c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x49707c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x49707c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x49707c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x49707c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x49707c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x497080` | **CBRANCH** | `` | `(ram, 0x497090, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 223 | `0x497084` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0x1000037e, 8)` | Load value from memory address |
| 224 | `0x497084` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x497084` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000031d, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x497084` | **CAST** | `(unique, 0x1000037e, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 227 | `0x49708c` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x0, 4)` | Direct function call |
| 228 | `0x49708c` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 229 | `0x49708c` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x49708c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x49708c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x49708c` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x49708c` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x49708c` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x49708c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x49708c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x49708c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x49708c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x49708c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x49708c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x49708c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x497090` | **INT_ADD** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffa0, 8)` | Integer addition |
| 243 | `0x497090` | **MULTIEQUAL** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x497090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x497090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x497090` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x497090` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x497090` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x497090` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x497090` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x497090` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x497090` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x497090` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x497090` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x497090` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x497094` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 257 | `0x49709c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 258 | `0x49709c` | **CBRANCH** | `` | `(ram, 0x497050, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 259 | `0x4970a0` | **MULTIEQUAL** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x4970a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x4970a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x4970a0` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x4970a0` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x4970a0` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x4970a0` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x4970a0` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x4970a0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x4970a0` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x4970a0` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x4970a0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x4970a0` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x4970a4` | **LOAD** | `(unique, 0x1000020b, 12)` | `(const, 0x1b1, 4), (unique, 0x100002ad, 8)` | Load value from memory address |
| 273 | `0x4970a4` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x4970ac` | **CALL** | `` | `(ram, 0x321530, 8), (unique, 0x10000386, 12), (const, 0x1, 1)` | Direct function call |
| 275 | `0x4970ac` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4970ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4970ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4970ac` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4970ac` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4970ac` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4970ac` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4970ac` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4970ac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4970ac` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4970ac` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4970ac` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4970ac` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4970ac` | **CAST** | `(unique, 0x10000386, 12)` | `(unique, 0x1000020b, 12)` | Type cast without changing bit representation |
| 289 | `0x4970b4` | **CALL** | `` | `(ram, 0x496b28, 8), (const, 0x0, 1)` | Direct function call |
| 290 | `0x4970b4` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4970b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4970b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4970b4` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4970b4` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4970b4` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4970b4` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4970b4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4970b4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4970b4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4970b4` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4970b4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4970b4` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4970c0` | **CALL** | `` | `(ram, 0x492874, 8), (register, 0x4000, 8), (const, 0x20, 4)` | Direct function call |
| 304 | `0x4970c0` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4970c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4970c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4970c0` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4970c0` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4970c0` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4970c0` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4970c0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4970c0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4970c0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4970c0` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4970c0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4970c0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4970c8` | **CALL** | `` | `(ram, 0x31da40, 8), (register, 0x4000, 8)` | Direct function call |
| 318 | `0x4970c8` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4970c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4970c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4970c8` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4970c8` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4970c8` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4970c8` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4970c8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4970c8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4970c8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4970c8` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4970c8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4970c8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4970d4` | **LOAD** | `(unique, 0x10000217, 12)` | `(const, 0x1b1, 4), (unique, 0x100002b5, 8)` | Load value from memory address |
| 332 | `0x4970d4` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x4970dc` | **CALL** | `` | `(ram, 0x32ef20, 8), (unique, 0x10000245, 8), (unique, 0x10000392, 12)` | Direct function call |
| 334 | `0x4970dc` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4970dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4970dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4970dc` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4970dc` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4970dc` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4970dc` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4970dc` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4970dc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4970dc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4970dc` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4970dc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4970dc` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4970dc` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x4970dc` | **CAST** | `(unique, 0x10000392, 12)` | `(unique, 0x10000217, 12)` | Type cast without changing bit representation |
| 349 | `0x4970ec` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 350 | `0x4970ec` | **CBRANCH** | `` | `(ram, 0x4971f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 351 | `0x4970f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95ebe0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 352 | `0x4970f8` | **CBRANCH** | `` | `(ram, 0x4971f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 353 | `0x497104` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3287e0, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 354 | `0x497104` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x497104` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x497104` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x497104` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x497104` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x497104` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x497104` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x497104` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x497104` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x497104` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x497104` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x497104` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x497104` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x497114` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3287e0, 8), (unique, 0x1000039e, 8), (const, 0x0, 8)` | Direct function call |
| 368 | `0x497114` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x497114` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x497114` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x497114` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x497114` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x497114` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x497114` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x497114` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x497114` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x497114` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x497114` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x497114` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x497114` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x497114` | **CAST** | `(unique, 0x1000039e, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 382 | `0x497118` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 383 | `0x49711c` | **CBRANCH** | `` | `(ram, 0x4971f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 384 | `0x49712c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 385 | `0x49712c` | **CBRANCH** | `` | `(ram, 0x4971f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 386 | `0x497138` | **CALL** | `` | `(ram, 0x3287e0, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 387 | `0x497138` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x497138` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x497138` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x497138` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x497138` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x497138` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x497138` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x497138` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x497138` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x497138` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x497138` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x497138` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x497138` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x49713c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325c10, 8)` | Direct function call |
| 401 | `0x49713c` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x49713c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x49713c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x49713c` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x49713c` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x49713c` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x49713c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x49713c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x49713c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x49713c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x49713c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x49713c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x49713c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x497140` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3219b0, 8), (register, 0x4000, 4)` | Direct function call |
| 415 | `0x497140` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x497140` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x497140` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x497140` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x497140` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x497140` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x497140` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x497140` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x497140` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x497140` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x497140` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x497140` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x497140` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x497144` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 429 | `0x497144` | **CBRANCH** | `` | `(ram, 0x497150, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 430 | `0x49714c` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x8, 4)` | Direct function call |
| 431 | `0x49714c` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x49714c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x49714c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x49714c` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x49714c` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x49714c` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x49714c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x49714c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x49714c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x49714c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x49714c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x49714c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x49714c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x497150` | **MULTIEQUAL** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x497150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x497150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x497150` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x497150` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x497150` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x497150` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x497150` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x497150` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x497150` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x497150` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x497150` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x497150` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x497154` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 458 | `0x497154` | **CBRANCH** | `` | `(ram, 0x4971f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 459 | `0x497160` | **CALL** | `` | `(ram, 0x3287e0, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 460 | `0x497160` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x497160` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x497160` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x497160` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x497160` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x497160` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x497160` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x497160` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x497160` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x497160` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x497160` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x497160` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x497160` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x497164` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325c10, 8)` | Direct function call |
| 474 | `0x497164` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x497164` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x497164` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x497164` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x497164` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x497164` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x497164` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x497164` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x497164` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x497164` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x497164` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x497164` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x497164` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x497168` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3219b0, 8), (register, 0x4000, 4)` | Direct function call |
| 488 | `0x497168` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x497168` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x497168` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x497168` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x497168` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x497168` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x497168` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x497168` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x497168` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x497168` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x497168` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x497168` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x497168` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x49716c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 502 | `0x49716c` | **CBRANCH** | `` | `(ram, 0x497178, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 503 | `0x497174` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x8, 4)` | Direct function call |
| 504 | `0x497174` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x497174` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x497174` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x497174` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x497174` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x497174` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x497174` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x497174` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x497174` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x497174` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x497174` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x497174` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x497174` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x497178` | **MULTIEQUAL** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x497178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x497178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x497178` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x497178` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x497178` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x497178` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x497178` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x497178` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x497178` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x497178` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x497178` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x497178` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x49717c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 531 | `0x49717c` | **CBRANCH** | `` | `(ram, 0x4971f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 532 | `0x497188` | **CALL** | `` | `(ram, 0x3287e0, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 533 | `0x497188` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x497188` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x497188` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x497188` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x497188` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x497188` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x497188` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x497188` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x497188` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x497188` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x497188` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x497188` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x497188` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x49718c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325c10, 8)` | Direct function call |
| 547 | `0x49718c` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x49718c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x49718c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x49718c` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x49718c` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x49718c` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x49718c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x49718c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x49718c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x49718c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x49718c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x49718c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x49718c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x497190` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3219b0, 8), (register, 0x4000, 4)` | Direct function call |
| 561 | `0x497190` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x497190` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x497190` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x497190` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x497190` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x497190` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x497190` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x497190` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x497190` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x497190` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x497190` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x497190` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x497190` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x497194` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 575 | `0x497194` | **CBRANCH** | `` | `(ram, 0x4971a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 576 | `0x49719c` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x8, 4)` | Direct function call |
| 577 | `0x49719c` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x49719c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x49719c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x49719c` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x49719c` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x49719c` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x49719c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x49719c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x49719c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x49719c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x49719c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x49719c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x49719c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4971a0` | **MULTIEQUAL** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x4971a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x4971a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x4971a0` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x4971a0` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x4971a0` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x4971a0` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x4971a0` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x4971a0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x4971a0` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x4971a0` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x4971a0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x4971a0` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x4971a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 604 | `0x4971a4` | **CBRANCH** | `` | `(ram, 0x4971f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 605 | `0x4971b0` | **CALL** | `` | `(ram, 0x3287e0, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 606 | `0x4971b0` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x4971b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x4971b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x4971b0` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x4971b0` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4971b0` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x4971b0` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x4971b0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x4971b0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x4971b0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x4971b0` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x4971b0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x4971b0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x4971b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325c10, 8)` | Direct function call |
| 620 | `0x4971b4` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x4971b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x4971b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x4971b4` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x4971b4` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x4971b4` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x4971b4` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x4971b4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x4971b4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x4971b4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x4971b4` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x4971b4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x4971b4` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x4971b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3219b0, 8), (register, 0x4000, 4)` | Direct function call |
| 634 | `0x4971b8` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x4971b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x4971b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x4971b8` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x4971b8` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x4971b8` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x4971b8` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x4971b8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x4971b8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x4971b8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x4971b8` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x4971b8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x4971b8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x4971bc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 648 | `0x4971bc` | **CBRANCH** | `` | `(ram, 0x4971c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 649 | `0x4971c4` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x8, 4)` | Direct function call |
| 650 | `0x4971c4` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x4971c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x4971c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x4971c4` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x4971c4` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x4971c4` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x4971c4` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x4971c4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x4971c4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x4971c4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x4971c4` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x4971c4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x4971c4` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x4971c8` | **MULTIEQUAL** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x4971c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x4971c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x4971c8` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x4971c8` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x4971c8` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x4971c8` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x4971c8` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x4971c8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x4971c8` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x4971c8` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x4971c8` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x4971c8` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x4971cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 677 | `0x4971cc` | **CBRANCH** | `` | `(ram, 0x4971f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 678 | `0x4971d8` | **CALL** | `` | `(ram, 0x3287e0, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 679 | `0x4971d8` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x4971d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x4971d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x4971d8` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x4971d8` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x4971d8` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x4971d8` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x4971d8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x4971d8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x4971d8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x4971d8` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x4971d8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x4971d8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x4971dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325c10, 8)` | Direct function call |
| 693 | `0x4971dc` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x4971dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4971dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x4971dc` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x4971dc` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x4971dc` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x4971dc` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4971dc` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x4971dc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x4971dc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4971dc` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x4971dc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4971dc` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x4971e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3219b0, 8), (register, 0x4000, 4)` | Direct function call |
| 707 | `0x4971e0` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x4971e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x4971e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x4971e0` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x4971e0` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x4971e0` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x4971e0` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x4971e0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x4971e0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x4971e0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x4971e0` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x4971e0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x4971e0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x4971e4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 721 | `0x4971e4` | **CBRANCH** | `` | `(ram, 0x4971f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 722 | `0x4971ec` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x8, 4)` | Direct function call |
| 723 | `0x4971ec` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x4971ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x4971ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x4971ec` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4971ec` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x4971ec` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x4971ec` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x4971ec` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4971ec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x4971ec` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4971ec` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x4971ec` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x4971ec` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x4971f0` | **MULTIEQUAL** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x4971f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x4971f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x4971f0` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x4971f0` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x4971f0` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x4971f0` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x4971f0` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x4971f0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x4971f0` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x4971f0` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x4971f0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x4971f0` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x4971f4` | **CALL** | `` | `(ram, 0x497368, 8), (register, 0x4000, 4)` | Direct function call |
| 750 | `0x4971f4` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x4971f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x4971f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x4971f4` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x4971f4` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x4971f4` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x4971f4` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x4971f4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x4971f4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x4971f4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x4971f4` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x4971f4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x4971f4` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4971f8` | **MULTIEQUAL** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x4971f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x4971f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x4971f8` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x4971f8` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x4971f8` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x4971f8` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x4971f8` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x4971f8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x4971f8` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x4971f8` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x4971f8` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x4971f8` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x4971fc` | **CALL** | `` | `(ram, 0x496b28, 8), (const, 0x0, 1)` | Direct function call |
| 777 | `0x4971fc` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x4971fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x4971fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x4971fc` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x4971fc` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x4971fc` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x4971fc` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x4971fc` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x4971fc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x4971fc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x4971fc` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x4971fc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x4971fc` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x497204` | **CALL** | `` | `(ram, 0x494ca0, 8), (register, 0x4000, 8)` | Direct function call |
| 791 | `0x497204` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x497204` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x497204` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x497204` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x497204` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x497204` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x497204` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x497204` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x497204` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x497204` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x497204` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x497204` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x497204` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x497210` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x66cc, 8)` | Direct copy/assignment of a value |
| 805 | `0x497218` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x497218` | **PTRADD** | `(unique, 0x100002bd, 8)` | `(unique, 0x1000023d, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 807 | `0x497218` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002bd, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x497218` | **COPY** | `(unique, 0x1000033d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 809 | `0x49721c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 810 | `0x49721c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 811 | `0x49721c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x49721c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000033d, 8), (unique, 0x10000345, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x49721c` | **MULTIEQUAL** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x49721c` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x49721c` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x49721c` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x49721c` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x49721c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x49721c` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x49721c` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x49721c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x49721c` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x497220` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 824 | `0x497224` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 825 | `0x497228` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4d400, 1), (const, 0xdf, 1)` | Bitwise AND |
| 826 | `0x49722c` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xdf, 1)` | Bitwise AND |
| 827 | `0x497230` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 828 | `0x497230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 829 | `0x497230` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x497230` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x497230` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x497230` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x497230` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x497230` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x497230` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x497230` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x497230` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x497230` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x497234` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 840 | `0x497234` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 841 | `0x497234` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x497234` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x497234` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x497234` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x497234` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x497234` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x497234` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x497234` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x497234` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x497234` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x497238` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 852 | `0x497238` | **CBRANCH** | `` | `(ram, 0x49721c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 853 | `0x497238` | **COPY** | `(unique, 0x10000345, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 854 | `0x497240` | **COPY** | `(ram, 0xa72de0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 855 | `0x497244` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 856 | `0x497244` | **CBRANCH** | `` | `(ram, 0x49724c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 857 | `0x497248` | **CALL** | `` | `(ram, 0x3198a0, 8)` | Direct function call |
| 858 | `0x497248` | **INDIRECT** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x497248` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x497248` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x497248` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x497248` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x497248` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x497248` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x497248` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x497248` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x497248` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x497248` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x497248` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x497248` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x49724c` | **MULTIEQUAL** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x49724c` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x49724c` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x49724c` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x49724c` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x49724c` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x49724c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x49724c` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x49724c` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x49724c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x49724c` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x49726c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 883 | `0x49726c` | **COPY** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1)` | Direct copy/assignment of a value |
| 884 | `0x49726c` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |
| 885 | `0x49726c` | **COPY** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8)` | Direct copy/assignment of a value |
| 886 | `0x49726c` | **COPY** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8)` | Direct copy/assignment of a value |
| 887 | `0x49726c` | **COPY** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1)` | Direct copy/assignment of a value |
| 888 | `0x49726c` | **COPY** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8)` | Direct copy/assignment of a value |
| 889 | `0x49726c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 890 | `0x49726c` | **COPY** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |
| 891 | `0x49726c` | **COPY** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1)` | Direct copy/assignment of a value |
| 892 | `0x49726c` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 893 | `0x49726c` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar4 | (register, 0x4000, 4) | ? | — | 387 | 395 | 8 |
| iVar4 | (register, 0x4000, 4) | ? | — | 407 | 415 | 8 |
| iVar4 | (register, 0x4000, 4) | ? | — | 427 | 435 | 8 |
| iVar4 | (register, 0x4000, 4) | ? | — | 447 | 455 | 8 |
| iVar4 | (register, 0x4000, 4) | ? | — | 467 | 475 | 8 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 357 | 367 | 10 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 362 | 367 | 5 |
| pCVar7 | (unique, 0x10000335, 8) | ? | — | 1489 | 4163 | 2674 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 1489 | 4137 | 2648 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 116 | 1491 | 1375 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 1491 | 4133 | 2642 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 579 | 1491 | 912 |
| pCVar8 | (unique, 0x1000034d, 8) | ? | — | 1542 | 4166 | 2624 |
| pCVar8 | (unique, 0x10000355, 8) | ? | — | 1542 | 4167 | 2625 |
| pCVar8 | (unique, 0x1000035d, 8) | ? | — | 1544 | 4168 | 2624 |
| pCVar8 | (unique, 0x10000365, 8) | ? | — | 1544 | 4169 | 2625 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 171 | 4168 | 3997 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 1544 | 4166 | 2622 |
| lVar9 | (unique, 0x10000203, 8) | ? | — | 202 | 2724 | 2522 |
| lVar9 | (register, 0x4040, 8) | ? | — | 504 | 1487 | 983 |
| lVar9 | (register, 0x4040, 8) | ? | — | 489 | 1487 | 998 |
| lVar9 | (register, 0x4040, 8) | ? | — | 504 | 1487 | 983 |
| lVar9 | (register, 0x4048, 8) | ? | — | 201 | 2724 | 2523 |
| lVar9 | (register, 0x40d0, 8) | ? | — | 202 | 2724 | 2522 |
| puVar10 | (unique, 0x1000033d, 8) | ? | — | 1541 | 4164 | 2623 |
| puVar10 | (unique, 0x10000345, 8) | ? | — | 1541 | 4165 | 2624 |
| puVar10 | (register, 0x4048, 8) | ? | — | 498 | 1541 | 1043 |
| iVar11 | (unique, 0x48f00, 4) | ? | — | 194 | 2655 | 2461 |
| iVar11 | (unique, 0x78c00, 4) | ? | — | 280 | 2655 | 2375 |
| iVar11 | (register, 0x40c0, 4) | ? | — | 280 | 2655 | 2375 |
| lVar12 | (register, 0x40c8, 8) | ? | — | 279 | 4158 | 3879 |
| lVar12 | (register, 0x40c8, 8) | ? | — | 215 | 1725 | 1510 |
| lVar12 | (register, 0x40c8, 8) | ? | — | 279 | 1725 | 1446 |
| pauVar13 | (register, 0x40d8, 8) | ? | — | 230 | 4157 | 3927 |
| pCVar14 | (register, 0x40e0, 8) | ? | — | 171 | 4163 | 3992 |
| pCVar14 | (register, 0x40e0, 8) | ? | — | 1734 | 4135 | 2401 |
| pCVar14 | (register, 0x40e0, 8) | ? | — | 578 | 1734 | 1156 |
| farPlane | (register, 0x5100, 4) | ? | — | 206 | 263 | 57 |
| CVar15 | (VARIABLE, 0x0, 12) | ? | — | 72 | 2790 | 2718 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2792 | 4159 | 1367 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2792 | 2792 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2790 | 2841 | 51 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2839 | 2841 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2793 | 2840 | 47 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2793 | 2838 | 45 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2838 | 2840 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2794 | 2839 | 45 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2794 | 2836 | 42 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2795 | 2836 | 41 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2795 | 2833 | 38 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2796 | 2833 | 37 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2833 | 2836 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2797 | 2835 | 38 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2797 | 2798 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2798 | 2799 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2799 | 2800 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2800 | 2801 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2801 | 2837 | 36 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2802 | 2803 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2803 | 2828 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2804 | 2805 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2805 | 2806 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2806 | 2832 | 26 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2807 | 2832 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2808 | 2832 | 24 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2808 | 2809 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2809 | 2810 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2810 | 2831 | 21 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2811 | 2831 | 20 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2812 | 2831 | 19 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2812 | 2813 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2813 | 2814 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2814 | 2830 | 16 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2815 | 2830 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2816 | 2830 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2816 | 2817 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2817 | 2818 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2818 | 2829 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2819 | 2829 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2820 | 2829 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2820 | 2821 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2821 | 2822 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2822 | 2828 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2823 | 2828 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2824 | 2828 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2824 | 2837 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2825 | 2837 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2825 | 2826 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2826 | 2827 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2827 | 2827 | 0 |
| pCVar1 | (unique, 0x1000032d, 8) | ? | — | 4141 | 4162 | 21 |
| bVar2 | (register, 0x4000, 1) | ? | — | 263 | 268 | 5 |
| level | (register, 0x4000, 4) | ? | — | 48 | 478 | 430 |
| IVar3 | (register, 0x4000, 4) | ? | — | 385 | 387 | 2 |
| IVar3 | (register, 0x4000, 4) | ? | — | 405 | 407 | 2 |
| IVar3 | (register, 0x4000, 4) | ? | — | 425 | 427 | 2 |
| IVar3 | (register, 0x4000, 4) | ? | — | 445 | 447 | 2 |
| IVar3 | (register, 0x4000, 4) | ? | — | 465 | 467 | 2 |
| posn | (register, 0x4000, 8) | ? | — | 48 | 4144 | 4096 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar7 | (register, 0x4040, 8) | 0x496fbc | PTRSUB@0x496fbc, PTRSUB@0x496fdc, PTRADD@0x496fe8 |
| pCVar7 | (register, 0x4040, 8) | 0x496f8c | INT_NOTEQUAL@0x496f98, MULTIEQUAL@0x496fbc |
| pCVar8 | (register, 0x4048, 8) | 0x496ffc | INT_NOTEQUAL@0x496ffc, COPY@0x497004 |
| pCVar8 | (register, 0x4048, 8) | 0x496fbc | COPY@0x496fe4 |
| lVar9 | (unique, 0x10000203, 8) | 0x497050 | INT_ADD@0x497038 |
| lVar9 | (register, 0x4040, 8) | 0x49721c | INT_ADD@0x497224 |
| puVar10 | (register, 0x4048, 8) | 0x49721c | PTRADD@0x49721c, LOAD@0x497220, PTRADD@0x497230, PTRADD@0x497234, STORE@0x497234 |
| iVar11 | (register, 0x40c0, 4) | 0x497050 | INT_ADD@0x497094 |
| lVar12 | (register, 0x40c8, 8) | 0x497050 | INT_ADD@0x497064, INT_ADD@0x49706c, PTRADD@0x497084, INT_ADD@0x497090 |
| pCVar14 | (register, 0x40e0, 8) | 0x496fdc | INT_NOTEQUAL@0x496ffc, COPY@0x497004 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x496f54 | MULTIEQUAL@0x496fbc, MULTIEQUAL@0x497008 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x496fbc | INDIRECT@0x496ff4, MULTIEQUAL@0x496ffc |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x496ffc | MULTIEQUAL@0x496fbc, MULTIEQUAL@0x497008 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x497008 | INDIRECT@0x497014 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x497050 | INDIRECT@0x49707c, MULTIEQUAL@0x497090, MULTIEQUAL@0x497090, MULTIEQUAL@0x497090 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x497090 | MULTIEQUAL@0x497050, MULTIEQUAL@0x4970a0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x4970a0 | INDIRECT@0x4970ac |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x497150 | INDIRECT@0x497160, MULTIEQUAL@0x4971f0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x497178 | INDIRECT@0x497188, MULTIEQUAL@0x4971f0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x4971a0 | INDIRECT@0x4971b0, MULTIEQUAL@0x4971f0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x4971c8 | INDIRECT@0x4971d8, MULTIEQUAL@0x4971f0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x4971f0 | INDIRECT@0x4971f4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x4971f8 | INDIRECT@0x4971fc |

### SSA Def-Use Graph

Nodes: 99 | Edges: 257

## Decompiler AST

Nodes: 1833 | Edges: 1832

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x496eec | — |
| block_1 | BlockNode | B1 | 0x496f44 | — |
| block_2 | BlockNode | B2 | 0x496f54 | — |
| block_3 | BlockNode | B3 | 0x496f88 | — |
| block_4 | BlockNode | B4 | 0x496f6c | — |
| block_5 | BlockNode | B5 | 0x496f8c | — |
| block_6 | BlockNode | B6 | 0x496fbc | — |
| block_7 | BlockNode | B7 | 0x496fd8 | — |
| block_8 | BlockNode | B8 | 0x496fc8 | — |
| block_9 | BlockNode | B9 | 0x496fdc | — |
| block_10 | BlockNode | B10 | 0x496fe8 | — |
| block_11 | BlockNode | B11 | 0x496ffc | — |
| block_12 | BlockNode | B12 | 0x497008 | — |
| block_13 | BlockNode | B13 | 0x49702c | — |
| block_14 | BlockNode | B14 | 0x497050 | — |
| block_15 | BlockNode | B15 | 0x49705c | — |
| block_16 | BlockNode | B16 | 0x49706c | — |
| block_17 | BlockNode | B17 | 0x497074 | — |
| block_18 | BlockNode | B18 | 0x497084 | — |
| block_19 | BlockNode | B19 | 0x497090 | — |
| block_20 | BlockNode | B20 | 0x4970a0 | — |
| block_21 | BlockNode | B21 | 0x4970f0 | — |
| block_22 | BlockNode | B22 | 0x4970fc | — |
| block_23 | BlockNode | B23 | 0x497120 | — |
| block_24 | BlockNode | B24 | 0x497130 | — |
| block_25 | BlockNode | B25 | 0x497148 | — |
| block_26 | BlockNode | B26 | 0x497150 | — |
| block_27 | BlockNode | B27 | 0x497158 | — |
| block_28 | BlockNode | B28 | 0x497170 | — |
| block_29 | BlockNode | B29 | 0x497178 | — |
| block_30 | BlockNode | B30 | 0x497180 | — |
| block_31 | BlockNode | B31 | 0x497198 | — |
| block_32 | BlockNode | B32 | 0x4971a0 | — |
| block_33 | BlockNode | B33 | 0x4971a8 | — |
| block_34 | BlockNode | B34 | 0x4971c0 | — |
| block_35 | BlockNode | B35 | 0x4971c8 | — |
| block_36 | BlockNode | B36 | 0x4971d0 | — |
| block_37 | BlockNode | B37 | 0x4971e8 | — |
| block_38 | BlockNode | B38 | 0x4971f0 | — |
| block_39 | BlockNode | B39 | 0x4971f8 | — |
| block_40 | BlockNode | B40 | 0x49721c | — |
| block_41 | BlockNode | B41 | 0x49723c | — |
| block_42 | BlockNode | B42 | 0x497248 | — |
| block_43 | BlockNode | B43 | 0x49724c | — |
| stmt_0 | StmtNode | assignment | 0x496eec | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | call | 0x496f14 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x330ee0, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x496f14 | 2 |
| expr_5 | ExprNode | (ram, 0x95ebe0, 1) (ram, 0x95ebe0, 1), (const, 0x30, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x496f14 | 3 |
| expr_7 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x30, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x496f14 | 4 |
| expr_9 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0x30, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x496f14 | 5 |
| expr_11 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (const, 0x30, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x496f14 | 6 |
| expr_13 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x496f14 | 7 |
| expr_15 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x30, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x496f14 | 8 |
| expr_17 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x496f14 | 9 |
| expr_19 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x30, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x496f14 | 10 |
| expr_21 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x496f14 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x30, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x496f14 | 12 |
| expr_25 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x496f18 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x496f18 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x496f18 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x496f24 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x496f3c | 17 |
| expr_35 | ExprNode | (ram, 0xa72de0, 1) (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x496f40 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x496f40 | 19 |
| expr_39 | ExprNode | None (ram, 0x496f54, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | call | 0x496f48 | 20 |
| expr_41 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x496f48 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x496f48 | 22 |
| expr_45 | ExprNode | (ram, 0x95ebe0, 1) (ram, 0x95ebe0, 1), (const, 0x48, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x496f48 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x48, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x496f48 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x48, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x496f48 | 25 |
| expr_51 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x48, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x496f48 | 26 |
| expr_53 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0x48, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x496f48 | 27 |
| expr_55 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (const, 0x48, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x496f48 | 28 |
| expr_57 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x48, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x496f48 | 29 |
| expr_59 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x48, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x496f48 | 30 |
| expr_61 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x48, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x496f48 | 31 |
| expr_63 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x48, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x496f48 | 32 |
| expr_65 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (const, 0x48, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x496f48 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x48, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x496f48 | 34 |
| expr_69 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x48, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x496f4c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff80, 8) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x496f54 | 36 |
| expr_73 | ExprNode | (ram, 0x95ebe0, 1) (ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x496f54 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x496f54 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (register, 0x5... | — | — |
| stmt_78 | StmtNode | assignment | 0x496f54 | 39 |
| expr_79 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x496f54 | 40 |
| expr_81 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x496f54 | 41 |
| expr_83 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x496f54 | 42 |
| expr_85 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x496f54 | 43 |
| expr_87 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x496f54 | 44 |
| expr_89 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x496f54 | 45 |
| expr_91 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x496f54 | 46 |
| expr_93 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x496f54 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x496f54 | 48 |
| expr_97 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | — | — |
| stmt_98 | StmtNode | load | 0x496f60 | 49 |
| expr_99 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x496f60 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x496f60 | 51 |
| expr_103 | ExprNode | (unique, 0xbe00, 8) (ram, 0xa729d0, 8), (const, 0x2, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x496f64 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x496f68 | 53 |
| expr_107 | ExprNode | None (ram, 0x496f88, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x496f80 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (ram, 0x9f2178, 8), (register, 0x4040, 8), (const, 0x14... | — | — |
| stmt_110 | StmtNode | branch | 0x496f84 | 55 |
| expr_111 | ExprNode | None (ram, 0x496f8c, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x496f88 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x496f8c | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x496f98 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (ram, 0xa729c8, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x496f9c | 59 |
| expr_119 | ExprNode | None (ram, 0x497008, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x496f9c | 60 |
| expr_121 | ExprNode | (unique, 0x10000365, 8) (ram, 0xa729c8, 8) | — | — |
| stmt_122 | StmtNode | load | 0x496fbc | 61 |
| expr_123 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x496fbc | 62 |
| expr_125 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x496fbc | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (unique, 0x10000335, 8), (register, 0x4040, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x496fbc | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (unique, 0x1000035d, 8), (unique, 0x10000365, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x496fbc | 65 |
| expr_131 | ExprNode | (ram, 0x95ebe0, 1) (ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x496fbc | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x496fbc | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x496fbc | 68 |
| expr_137 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x496fbc | 69 |
| expr_139 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x496fbc | 70 |
| expr_141 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x496fbc | 71 |
| expr_143 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x496fbc | 72 |
| expr_145 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x496fbc | 73 |
| expr_147 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x496fbc | 74 |
| expr_149 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x496fbc | 75 |
| expr_151 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x496fbc | 76 |
| expr_153 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x496fbc | 77 |
| expr_155 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x496fbc | 78 |
| expr_157 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x496fc0 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x496fc4 | 80 |
| expr_161 | ExprNode | None (ram, 0x496fd8, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x496fd0 | 81 |
| expr_163 | ExprNode | (register, 0x40e0, 8) (ram, 0x9f2178, 8), (register, 0x4050, 8), (const, 0x14... | — | — |
| stmt_164 | StmtNode | branch | 0x496fd4 | 82 |
| expr_165 | ExprNode | None (ram, 0x496fdc, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x496fd8 | 83 |
| expr_167 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | load | 0x496fdc | 84 |
| expr_169 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x496fdc | 85 |
| expr_171 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (register, 0x40e0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x496fdc | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x496fe0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000202, 1) (unique, 0x4a100, 1), (const, 0x3e, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x496fe4 | 88 |
| expr_177 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000202, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x496fe4 | 89 |
| expr_179 | ExprNode | None (ram, 0x496ffc, 1), (unique, 0x31300, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x496fe4 | 90 |
| expr_181 | ExprNode | (unique, 0x1000034d, 8) (register, 0x4048, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x496fe8 | 91 |
| expr_183 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4040, 8), (const, 0xfffffffffff80b1f, 8)... | — | — |
| stmt_184 | StmtNode | assignment | 0x496fe8 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (unique, 0x1000027d, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x496fec | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (unique, 0x1000036d, 8), (const, 0x2, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x496fec | 94 |
| expr_189 | ExprNode | (unique, 0x1000036d, 8) (register, 0x4040, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x496ff0 | 95 |
| expr_191 | ExprNode | (unique, 0x55e00, 4) (register, 0x4040, 4), (const, 0xcccccccd, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x496ff0 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | call | 0x496ff4 | 97 |
| expr_195 | ExprNode | None (ram, 0x491ff0, 8), (unique, 0x55e00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x496ff4 | 98 |
| expr_197 | ExprNode | (ram, 0x95ebe0, 1) (ram, 0x95ebe0, 1), (const, 0xa4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x496ff4 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xa4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x496ff4 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xa4, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x496ff4 | 101 |
| expr_203 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0xa4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x496ff4 | 102 |
| expr_205 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0xa4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x496ff4 | 103 |
| expr_207 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (const, 0xa4, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x496ff4 | 104 |
| expr_209 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0xa4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x496ff4 | 105 |
| expr_211 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0xa4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x496ff4 | 106 |
| expr_213 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xa4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x496ff4 | 107 |
| expr_215 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0xa4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x496ff4 | 108 |
| expr_217 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (const, 0xa4, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x496ff4 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xa4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x496ff4 | 110 |
| expr_221 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0xa4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x496ff8 | 111 |
| expr_223 | ExprNode | (unique, 0x10000355, 8) (ram, 0xa729c8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x496ffc | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (register, 0x40e0, 8), (register, 0x4048, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x496ffc | 113 |
| expr_227 | ExprNode | (register, 0x4048, 8) (unique, 0x1000034d, 8), (unique, 0x10000355, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x496ffc | 114 |
| expr_229 | ExprNode | (ram, 0x95ebe0, 1) (ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x496ffc | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x496ffc | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x496ffc | 117 |
| expr_235 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x496ffc | 118 |
| expr_237 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x496ffc | 119 |
| expr_239 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x496ffc | 120 |
| expr_241 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x496ffc | 121 |
| expr_243 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x496ffc | 122 |
| expr_245 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x496ffc | 123 |
| expr_247 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x496ffc | 124 |
| expr_249 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x496ffc | 125 |
| expr_251 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x496ffc | 126 |
| expr_253 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x497004 | 127 |
| expr_255 | ExprNode | None (ram, 0x496fbc, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x497004 | 128 |
| expr_257 | ExprNode | (unique, 0x10000335, 8) (register, 0x40e0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x497004 | 129 |
| expr_259 | ExprNode | (unique, 0x1000035d, 8) (register, 0x4048, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x497008 | 130 |
| expr_261 | ExprNode | (ram, 0x95ebe0, 1) (ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x497008 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x497008 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x497008 | 133 |
| expr_267 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x497008 | 134 |
| expr_269 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x497008 | 135 |
| expr_271 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x497008 | 136 |
| expr_273 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x497008 | 137 |
| expr_275 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x497008 | 138 |
| expr_277 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x497008 | 139 |
| expr_279 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x497008 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x497008 | 141 |
| expr_283 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x497010 | 142 |
| expr_285 | ExprNode | (ram, 0xcd3df0, 1) (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | call | 0x497014 | 143 |
| expr_287 | ExprNode | None (ram, 0x491c70, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x497014 | 144 |
| expr_289 | ExprNode | (ram, 0x95ebe0, 1) (ram, 0x95ebe0, 1), (const, 0xbb, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x497014 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xbb, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x497014 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xbb, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x497014 | 147 |
| expr_295 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0xbb, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x497014 | 148 |
| expr_297 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0xbb, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x497014 | 149 |
| expr_299 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (const, 0xbb, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x497014 | 150 |
| expr_301 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0xbb, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x497014 | 151 |
| expr_303 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0xbb, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x497014 | 152 |
| expr_305 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xbb, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x497014 | 153 |
| expr_307 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0xbb, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x497014 | 154 |
| expr_309 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (const, 0xbb, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x497014 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xbb, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x497014 | 156 |
| expr_313 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0xbb, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x497014 | 157 |
| expr_315 | ExprNode | (unique, 0x1000032d, 8) (ram, 0xcc3bc8, 8) | — | — |
| stmt_316 | StmtNode | load | 0x497024 | 158 |
| expr_317 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x497024 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc8, 8), (const, 0x10, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x497028 | 160 |
| expr_321 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x497028 | 161 |
| expr_323 | ExprNode | None (ram, 0x4970a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x497034 | 162 |
| expr_325 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x497038 | 163 |
| expr_327 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000203, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_328 | StmtNode | load | 0x497040 | 164 |
| expr_329 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x497040 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (ram, 0xcbb200, 8), (const, 0xac, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x497048 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (register, 0x4048, 8), (const, 0x60, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x49704c | 167 |
| expr_335 | ExprNode | (register, 0x40c8, 8) (register, 0x4040, 8), (const, 0xffffffffffffffd2, 8) | — | — |
| stmt_336 | StmtNode | load | 0x497050 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x497050 | 169 |
| expr_339 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x497050 | 170 |
| expr_341 | ExprNode | (register, 0x40c0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x497050 | 171 |
| expr_343 | ExprNode | (unique, 0x10000203, 8) (register, 0x4048, 8), (register, 0x40d0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x497050 | 172 |
| expr_345 | ExprNode | (ram, 0x95ebe0, 1) (ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x497050 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x497050 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x497050 | 175 |
| expr_351 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x497050 | 176 |
| expr_353 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x497050 | 177 |
| expr_355 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x497050 | 178 |
| expr_357 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x497050 | 179 |
| expr_359 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x497050 | 180 |
| expr_361 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x497050 | 181 |
| expr_363 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x497050 | 182 |
| expr_365 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x497050 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x497050 | 184 |
| expr_369 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x497050 | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000032d, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x497054 | 186 |
| expr_373 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1... | — | — |
| stmt_374 | StmtNode | load | 0x497054 | 187 |
| expr_375 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x497058 | 188 |
| expr_377 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000375, 1) | — | — |
| stmt_378 | StmtNode | branch | 0x497058 | 189 |
| expr_379 | ExprNode | None (ram, 0x497090, 1), (unique, 0x30c00, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x497058 | 190 |
| expr_381 | ExprNode | (unique, 0x10000375, 1) (unique, 0x4b700, 1) | — | — |
| stmt_382 | StmtNode | load | 0x49705c | 191 |
| expr_383 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0x100002a5, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x49705c | 192 |
| expr_385 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x1000032d, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x497064 | 193 |
| expr_387 | ExprNode | (register, 0x108, 1) (unique, 0x7b000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x497064 | 194 |
| expr_389 | ExprNode | (unique, 0x100002dd, 8) (register, 0x40c8, 8), (const, 0x2e, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x497064 | 195 |
| expr_391 | ExprNode | (unique, 0x100002e5, 8) (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_392 | StmtNode | assignment | 0x497064 | 196 |
| expr_393 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x100002e5, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x497064 | 197 |
| expr_395 | ExprNode | (unique, 0x10000376, 8) (unique, 0x100002ed, 8), (unique, 0x100002dd, 8), (co... | — | — |
| stmt_396 | StmtNode | assignment | 0x497064 | 198 |
| expr_397 | ExprNode | (unique, 0x7b000, 8) (unique, 0x10000376, 8) | — | — |
| stmt_398 | StmtNode | branch | 0x497068 | 199 |
| expr_399 | ExprNode | None (ram, 0x497090, 1), (register, 0x108, 1) | — | — |
| stmt_400 | StmtNode | load | 0x49706c | 200 |
| expr_401 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x49706c | 201 |
| expr_403 | ExprNode | (unique, 0x100002fd, 8) (register, 0x40c8, 8), (const, 0x57, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x49706c | 202 |
| expr_405 | ExprNode | (unique, 0x10000305, 8) (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_406 | StmtNode | assignment | 0x49706c | 203 |
| expr_407 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x10000305, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x49706c | 204 |
| expr_409 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000030d, 8), (unique, 0x100002fd, 8), (const,... | — | — |
| stmt_410 | StmtNode | assignment | 0x497070 | 205 |
| expr_411 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001dd, 1), (const, 0x0, 1) | — | — |
| stmt_412 | StmtNode | branch | 0x497070 | 206 |
| expr_413 | ExprNode | None (ram, 0x497090, 1), (unique, 0x30c00, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x497070 | 207 |
| expr_415 | ExprNode | (unique, 0x100001dd, 1) (unique, 0x4d400, 1), (const, 0x1, 1) | — | — |
| stmt_416 | StmtNode | call | 0x49707c | 208 |
| expr_417 | ExprNode | (register, 0x4000, 1) (ram, 0x326290, 8), (unique, 0x7b000, 8), (register, 0x... | — | — |
| stmt_418 | StmtNode | assignment | 0x49707c | 209 |
| expr_419 | ExprNode | (ram, 0x95ebe0, 1) (ram, 0x95ebe0, 1), (const, 0x107, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x49707c | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x107, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x49707c | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x107, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x49707c | 212 |
| expr_425 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x107, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x49707c | 213 |
| expr_427 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0x107, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x49707c | 214 |
| expr_429 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (const, 0x107, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x49707c | 215 |
| expr_431 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x107, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x49707c | 216 |
| expr_433 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x107, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x49707c | 217 |
| expr_435 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x107, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x49707c | 218 |
| expr_437 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x107, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x49707c | 219 |
| expr_439 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (const, 0x107, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x49707c | 220 |
| expr_441 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x107, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x49707c | 221 |
| expr_443 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x107, 4) | — | — |
| stmt_444 | StmtNode | branch | 0x497080 | 222 |
| expr_445 | ExprNode | None (ram, 0x497090, 1), (register, 0x4000, 1) | — | — |
| stmt_446 | StmtNode | load | 0x497084 | 223 |
| expr_447 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0x1000037e, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x497084 | 224 |
| expr_449 | ExprNode | (unique, 0x1000031d, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x497084 | 225 |
| expr_451 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000031d, 8), (register, 0x40c8, 8), (const, 0... | — | — |
| stmt_452 | StmtNode | assignment | 0x497084 | 226 |
| expr_453 | ExprNode | (unique, 0x1000037e, 8) (unique, 0xe300, 8) | — | — |
| stmt_454 | StmtNode | call | 0x49708c | 227 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x496eec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x496f14 | (register, 0x4000, 4) = (ram, 0x330ee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x330ee0, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x496f14 | (ram, 0x95ebe0, 1) = indirect((ram, 0x95ebe0, 1), (const, 0x30, 4)) | (ram, 0x95ebe0, 1) | (ram, 0x95ebe0, 1), (const, 0x30, 4) | inferred |
| 3 | 0x496f14 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x30, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x30, 4) | inferred |
| 4 | 0x496f14 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x30, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x30, 4) | inferred |
| 5 | 0x496f14 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x30, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x30, 4) | inferred |
| 6 | 0x496f14 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x30, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x30, 4) | inferred |
| 7 | 0x496f14 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x30, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x30, 4) | inferred |
| 8 | 0x496f14 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x30, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x30, 4) | inferred |
| 9 | 0x496f14 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x30, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x30, 4) | inferred |
| 10 | 0x496f14 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x30, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x30, 4) | inferred |
| 11 | 0x496f14 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x30, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x30, 4) | inferred |
| 12 | 0x496f14 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x30, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x30, 4) | inferred |
| 13 | 0x496f18 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 14 | 0x496f18 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x496f18 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x496f24 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x496f3c | (ram, 0xa72de0, 1) = copy((const, 0x1, 1)) | (ram, 0xa72de0, 1) | (const, 0x1, 1) | inferred |
| 18 | 0x496f40 | (unique, 0x31600, 1) = int_notequal((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 19 | 0x496f40 | if ((unique, 0x31600, 1)) goto (ram, 0x496f54, 1) |  | (ram, 0x496f54, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x496f48 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 21 | 0x496f48 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 22 | 0x496f48 | (ram, 0x95ebe0, 1) = indirect((ram, 0x95ebe0, 1), (const, 0x48, 4)) | (ram, 0x95ebe0, 1) | (ram, 0x95ebe0, 1), (const, 0x48, 4) | inferred |
| 23 | 0x496f48 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x48, 4) | inferred |
| 24 | 0x496f48 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x48, 4) | inferred |
| 25 | 0x496f48 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x48, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x48, 4) | inferred |
| 26 | 0x496f48 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x48, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x48, 4) | inferred |
| 27 | 0x496f48 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x48, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x48, 4) | inferred |
| 28 | 0x496f48 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x48, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x48, 4) | inferred |
| 29 | 0x496f48 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x48, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x48, 4) | inferred |
| 30 | 0x496f48 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x48, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x48, 4) | inferred |
| 31 | 0x496f48 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x48, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x48, 4) | inferred |
| 32 | 0x496f48 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x48, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x48, 4) | inferred |
| 33 | 0x496f48 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x48, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x48, 4) | inferred |
| 34 | 0x496f48 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x48, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x48, 4) | inferred |
| 35 | 0x496f4c | (stack, 0xffffffffffffff80, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffff80, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 36 | 0x496f54 | (ram, 0x95ebe0, 1) = phi((ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1)) | (ram, 0x95ebe0, 1) | (ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1) | inferred |
| 37 | 0x496f54 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 38 | 0x496f54 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (register, 0x5040, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (register, 0x5040, 4) | inferred |
| 39 | 0x496f54 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 40 | 0x496f54 | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | inferred |
| 41 | 0x496f54 | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | inferred |
| 42 | 0x496f54 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 43 | 0x496f54 | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | inferred |
| 44 | 0x496f54 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 45 | 0x496f54 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 46 | 0x496f54 | (ram, 0xcd3df0, 1) = phi((ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1) | inferred |
| 47 | 0x496f54 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 48 | 0x496f54 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 49 | 0x496f60 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 50 | 0x496f60 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 51 | 0x496f60 | (unique, 0xbe00, 8) = ptrsub((ram, 0xa729d0, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (ram, 0xa729d0, 8), (const, 0x2, 8) | inferred |
| 52 | 0x496f64 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 53 | 0x496f68 | if ((register, 0x108, 1)) goto (ram, 0x496f88, 1) |  | (ram, 0x496f88, 1), (register, 0x108, 1) | inferred |
| 54 | 0x496f80 | (register, 0x4040, 8) = ptradd((ram, 0x9f2178, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (ram, 0x9f2178, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 55 | 0x496f84 | branch((ram, 0x496f8c, 1)) |  | (ram, 0x496f8c, 1) | inferred |
| 56 | 0x496f88 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 57 | 0x496f8c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 58 | 0x496f98 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (ram, 0xa729c8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (ram, 0xa729c8, 8) | inferred |
| 59 | 0x496f9c | if ((register, 0x108, 1)) goto (ram, 0x497008, 1) |  | (ram, 0x497008, 1), (register, 0x108, 1) | inferred |
| 60 | 0x496f9c | (unique, 0x10000365, 8) = copy((ram, 0xa729c8, 8)) | (unique, 0x10000365, 8) | (ram, 0xa729c8, 8) | inferred |
| 61 | 0x496fbc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 62 | 0x496fbc | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 63 | 0x496fbc | (register, 0x4040, 8) = phi((unique, 0x10000335, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x10000335, 8), (register, 0x4040, 8) | inferred |
| 64 | 0x496fbc | (register, 0x4048, 8) = phi((unique, 0x1000035d, 8), (unique, 0x10000365, 8)) | (register, 0x4048, 8) | (unique, 0x1000035d, 8), (unique, 0x10000365, 8) | inferred |
| 65 | 0x496fbc | (ram, 0x95ebe0, 1) = phi((ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1)) | (ram, 0x95ebe0, 1) | (ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1) | inferred |
| 66 | 0x496fbc | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 67 | 0x496fbc | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 68 | 0x496fbc | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 69 | 0x496fbc | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | inferred |
| 70 | 0x496fbc | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | inferred |
| 71 | 0x496fbc | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 72 | 0x496fbc | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | inferred |
| 73 | 0x496fbc | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 74 | 0x496fbc | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 75 | 0x496fbc | (ram, 0xcd3df0, 1) = phi((ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1) | inferred |
| 76 | 0x496fbc | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 77 | 0x496fbc | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 78 | 0x496fbc | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 79 | 0x496fc0 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 80 | 0x496fc4 | if ((register, 0x108, 1)) goto (ram, 0x496fd8, 1) |  | (ram, 0x496fd8, 1), (register, 0x108, 1) | inferred |
| 81 | 0x496fd0 | (register, 0x40e0, 8) = ptradd((ram, 0x9f2178, 8), (register, 0x4050, 8), (const, 0x14, 8)) | (register, 0x40e0, 8) | (ram, 0x9f2178, 8), (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 82 | 0x496fd4 | branch((ram, 0x496fdc, 1)) |  | (ram, 0x496fdc, 1) | inferred |
| 83 | 0x496fd8 | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 84 | 0x496fdc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 85 | 0x496fdc | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (register, 0x40e0, 8) | inferred |
| 86 | 0x496fdc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 87 | 0x496fe0 | (unique, 0x10000202, 1) = int_and((unique, 0x4a100, 1), (const, 0x3e, 1)) | (unique, 0x10000202, 1) | (unique, 0x4a100, 1), (const, 0x3e, 1) | inferred |
| 88 | 0x496fe4 | (unique, 0x31300, 1) = int_equal((unique, 0x10000202, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000202, 1), (const, 0x0, 1) | inferred |
| 89 | 0x496fe4 | if ((unique, 0x31300, 1)) goto (ram, 0x496ffc, 1) |  | (ram, 0x496ffc, 1), (unique, 0x31300, 1) | inferred |
| 90 | 0x496fe4 | (unique, 0x1000034d, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000034d, 8) | (register, 0x4048, 8) | inferred |
| 91 | 0x496fe8 | (unique, 0x1000027d, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffff80b1f, 8), (const, 0x14, 8)) | (unique, 0x1000027d, 8) | (register, 0x4040, 8), (const, 0xfffffffffff80b1f, 8), (const, 0x14... | inferred |
| 92 | 0x496fe8 | (register, 0x4040, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x1000027d, 8), (const, 0x10, 8) | inferred |
| 93 | 0x496fec | (register, 0x4040, 8) = int_right((unique, 0x1000036d, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x1000036d, 8), (const, 0x2, 8) | inferred |
| 94 | 0x496fec | (unique, 0x1000036d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000036d, 8) | (register, 0x4040, 8) | inferred |
| 95 | 0x496ff0 | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (const, 0xcccccccd, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (const, 0xcccccccd, 4) | inferred |
| 96 | 0x496ff0 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 97 | 0x496ff4 | (ram, 0x491ff0, 8)((unique, 0x55e00, 4)) |  | (ram, 0x491ff0, 8), (unique, 0x55e00, 4) | inferred |
| 98 | 0x496ff4 | (ram, 0x95ebe0, 1) = indirect((ram, 0x95ebe0, 1), (const, 0xa4, 4)) | (ram, 0x95ebe0, 1) | (ram, 0x95ebe0, 1), (const, 0xa4, 4) | inferred |
| 99 | 0x496ff4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xa4, 4) | inferred |
| 100 | 0x496ff4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xa4, 4) | inferred |
| 101 | 0x496ff4 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0xa4, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0xa4, 4) | inferred |
| 102 | 0x496ff4 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0xa4, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0xa4, 4) | inferred |
| 103 | 0x496ff4 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0xa4, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0xa4, 4) | inferred |
| 104 | 0x496ff4 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0xa4, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0xa4, 4) | inferred |
| 105 | 0x496ff4 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0xa4, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0xa4, 4) | inferred |
| 106 | 0x496ff4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa4, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa4, 4) | inferred |
| 107 | 0x496ff4 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0xa4, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0xa4, 4) | inferred |
| 108 | 0x496ff4 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0xa4, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0xa4, 4) | inferred |
| 109 | 0x496ff4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xa4, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xa4, 4) | inferred |
| 110 | 0x496ff4 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0xa4, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0xa4, 4) | inferred |
| 111 | 0x496ff8 | (unique, 0x10000355, 8) = copy((ram, 0xa729c8, 8)) | (unique, 0x10000355, 8) | (ram, 0xa729c8, 8) | inferred |
| 112 | 0x496ffc | (register, 0x108, 1) = int_notequal((register, 0x40e0, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x40e0, 8), (register, 0x4048, 8) | inferred |
| 113 | 0x496ffc | (register, 0x4048, 8) = phi((unique, 0x1000034d, 8), (unique, 0x10000355, 8)) | (register, 0x4048, 8) | (unique, 0x1000034d, 8), (unique, 0x10000355, 8) | inferred |
| 114 | 0x496ffc | (ram, 0x95ebe0, 1) = phi((ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1)) | (ram, 0x95ebe0, 1) | (ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1) | inferred |
| 115 | 0x496ffc | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 116 | 0x496ffc | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 117 | 0x496ffc | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 118 | 0x496ffc | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | inferred |
| 119 | 0x496ffc | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | inferred |
| 120 | 0x496ffc | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 121 | 0x496ffc | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | inferred |
| 122 | 0x496ffc | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 123 | 0x496ffc | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 124 | 0x496ffc | (ram, 0xcd3df0, 1) = phi((ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1) | inferred |
| 125 | 0x496ffc | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 126 | 0x496ffc | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 127 | 0x497004 | if ((register, 0x108, 1)) goto (ram, 0x496fbc, 1) |  | (ram, 0x496fbc, 1), (register, 0x108, 1) | inferred |
| 128 | 0x497004 | (unique, 0x10000335, 8) = copy((register, 0x40e0, 8)) | (unique, 0x10000335, 8) | (register, 0x40e0, 8) | inferred |
| 129 | 0x497004 | (unique, 0x1000035d, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000035d, 8) | (register, 0x4048, 8) | inferred |
| 130 | 0x497008 | (ram, 0x95ebe0, 1) = phi((ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1)) | (ram, 0x95ebe0, 1) | (ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1) | inferred |
| 131 | 0x497008 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 132 | 0x497008 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 133 | 0x497008 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 134 | 0x497008 | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | inferred |
| 135 | 0x497008 | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | inferred |
| 136 | 0x497008 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 137 | 0x497008 | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | inferred |
| 138 | 0x497008 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 139 | 0x497008 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 140 | 0x497008 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 141 | 0x497008 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 142 | 0x497010 | (ram, 0xcd3df0, 1) = copy((const, 0x0, 1)) | (ram, 0xcd3df0, 1) | (const, 0x0, 1) | inferred |
| 143 | 0x497014 | (ram, 0x491c70, 8)() |  | (ram, 0x491c70, 8) | inferred |
| 144 | 0x497014 | (ram, 0x95ebe0, 1) = indirect((ram, 0x95ebe0, 1), (const, 0xbb, 4)) | (ram, 0x95ebe0, 1) | (ram, 0x95ebe0, 1), (const, 0xbb, 4) | inferred |
| 145 | 0x497014 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xbb, 4) | inferred |
| 146 | 0x497014 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xbb, 4) | inferred |
| 147 | 0x497014 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0xbb, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0xbb, 4) | inferred |
| 148 | 0x497014 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0xbb, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0xbb, 4) | inferred |
| 149 | 0x497014 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0xbb, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0xbb, 4) | inferred |
| 150 | 0x497014 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0xbb, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0xbb, 4) | inferred |
| 151 | 0x497014 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0xbb, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0xbb, 4) | inferred |
| 152 | 0x497014 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xbb, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xbb, 4) | inferred |
| 153 | 0x497014 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0xbb, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0xbb, 4) | inferred |
| 154 | 0x497014 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0xbb, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0xbb, 4) | inferred |
| 155 | 0x497014 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xbb, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xbb, 4) | inferred |
| 156 | 0x497014 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0xbb, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0xbb, 4) | inferred |
| 157 | 0x497014 | (unique, 0x1000032d, 8) = copy((ram, 0xcc3bc8, 8)) | (unique, 0x1000032d, 8) | (ram, 0xcc3bc8, 8) | inferred |
| 158 | 0x497024 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 159 | 0x497024 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc8, 8), (const, 0x10, 8) | inferred |
| 160 | 0x497028 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 161 | 0x497028 | if ((unique, 0x31500, 1)) goto (ram, 0x4970a0, 1) |  | (ram, 0x4970a0, 1), (unique, 0x31500, 1) | inferred |
| 162 | 0x497034 | (register, 0x4048, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 163 | 0x497038 | (register, 0x40d0, 8) = (unique, 0x10000203, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40d0, 8) | (unique, 0x10000203, 8), (const, 0xffffffffffffffff, 8) | exact |
| 164 | 0x497040 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 165 | 0x497040 | (unique, 0xc000, 8) = ptrsub((ram, 0xcbb200, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (ram, 0xcbb200, 8), (const, 0xac, 8) | inferred |
| 166 | 0x497048 | (register, 0x4040, 8) = int_mult((register, 0x4048, 8), (const, 0x60, 8)) | (register, 0x4040, 8) | (register, 0x4048, 8), (const, 0x60, 8) | inferred |
| 167 | 0x49704c | (register, 0x40c8, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffd2, 8) | (register, 0x40c8, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffd2, 8) | exact |
| 168 | 0x497050 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x497050 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 170 | 0x497050 | (register, 0x40c0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40c0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 171 | 0x497050 | (unique, 0x10000203, 8) = phi((register, 0x4048, 8), (register, 0x40d0, 8)) | (unique, 0x10000203, 8) | (register, 0x4048, 8), (register, 0x40d0, 8) | inferred |
| 172 | 0x497050 | (ram, 0x95ebe0, 1) = phi((ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1)) | (ram, 0x95ebe0, 1) | (ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1) | inferred |
| 173 | 0x497050 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 174 | 0x497050 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 175 | 0x497050 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 176 | 0x497050 | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | inferred |
| 177 | 0x497050 | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | inferred |
| 178 | 0x497050 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 179 | 0x497050 | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | inferred |
| 180 | 0x497050 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 181 | 0x497050 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 182 | 0x497050 | (ram, 0xcd3df0, 1) = phi((ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1) | inferred |
| 183 | 0x497050 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 184 | 0x497050 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 185 | 0x497050 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032d, 8), (const, 0x8, 8) | inferred |
| 186 | 0x497054 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 187 | 0x497054 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 188 | 0x497058 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000375, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000375, 1) | inferred |
| 189 | 0x497058 | if ((unique, 0x30c00, 1)) goto (ram, 0x497090, 1) |  | (ram, 0x497090, 1), (unique, 0x30c00, 1) | inferred |
| 190 | 0x497058 | (unique, 0x10000375, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000375, 1) | (unique, 0x4b700, 1) | inferred |
| 191 | 0x49705c | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x100002a5, 8) | exact |
| 192 | 0x49705c | (unique, 0x100002a5, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (unique, 0x1000032d, 8), (const, 0x0, 8) | inferred |
| 193 | 0x497064 | (register, 0x108, 1) = int_notequal((unique, 0x7b000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7b000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x497064 | (unique, 0x100002dd, 8) = (register, 0x40c8, 8) + (const, 0x2e, 8) | (unique, 0x100002dd, 8) | (register, 0x40c8, 8), (const, 0x2e, 8) | exact |
| 195 | 0x497064 | (unique, 0x100002e5, 8) = ptradd((register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)) | (unique, 0x100002e5, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x60... | inferred |
| 196 | 0x497064 | (unique, 0x100002ed, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (unique, 0x100002e5, 8), (const, 0x0, 8) | inferred |
| 197 | 0x497064 | (unique, 0x10000376, 8) = ptradd((unique, 0x100002ed, 8), (unique, 0x100002dd, 8), (const, 0x1, 8)) | (unique, 0x10000376, 8) | (unique, 0x100002ed, 8), (unique, 0x100002dd, 8), (const, 0x1, 8) | inferred |
| 198 | 0x497064 | (unique, 0x7b000, 8) = cast((unique, 0x10000376, 8)) | (unique, 0x7b000, 8) | (unique, 0x10000376, 8) | inferred |
| 199 | 0x497068 | if ((register, 0x108, 1)) goto (ram, 0x497090, 1) |  | (ram, 0x497090, 1), (register, 0x108, 1) | inferred |
| 200 | 0x49706c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 201 | 0x49706c | (unique, 0x100002fd, 8) = (register, 0x40c8, 8) + (const, 0x57, 8) | (unique, 0x100002fd, 8) | (register, 0x40c8, 8), (const, 0x57, 8) | exact |
| 202 | 0x49706c | (unique, 0x10000305, 8) = ptradd((register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)) | (unique, 0x10000305, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x60... | inferred |
| 203 | 0x49706c | (unique, 0x1000030d, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0x10000305, 8), (const, 0x0, 8) | inferred |
| 204 | 0x49706c | (unique, 0xcb00, 8) = ptradd((unique, 0x1000030d, 8), (unique, 0x100002fd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000030d, 8), (unique, 0x100002fd, 8), (const, 0x1, 8) | inferred |
| 205 | 0x497070 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001dd, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001dd, 1), (const, 0x0, 1) | inferred |
| 206 | 0x497070 | if ((unique, 0x30c00, 1)) goto (ram, 0x497090, 1) |  | (ram, 0x497090, 1), (unique, 0x30c00, 1) | inferred |
| 207 | 0x497070 | (unique, 0x100001dd, 1) = int_and((unique, 0x4d400, 1), (const, 0x1, 1)) | (unique, 0x100001dd, 1) | (unique, 0x4d400, 1), (const, 0x1, 1) | inferred |
| 208 | 0x49707c | (register, 0x4000, 1) = (ram, 0x326290, 8)((unique, 0x7b000, 8), (register, 0x4000, 8), (register, 0x5100, 4)) | (register, 0x4000, 1) | (ram, 0x326290, 8), (unique, 0x7b000, 8), (register, 0x4000, 8), (r... | inferred |
| 209 | 0x49707c | (ram, 0x95ebe0, 1) = indirect((ram, 0x95ebe0, 1), (const, 0x107, 4)) | (ram, 0x95ebe0, 1) | (ram, 0x95ebe0, 1), (const, 0x107, 4) | inferred |
| 210 | 0x49707c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x107, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x107, 4) | inferred |
| 211 | 0x49707c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x107, 4) | inferred |
| 212 | 0x49707c | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x107, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x107, 4) | inferred |
| 213 | 0x49707c | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x107, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x107, 4) | inferred |
| 214 | 0x49707c | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x107, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x107, 4) | inferred |
| 215 | 0x49707c | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x107, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x107, 4) | inferred |
| 216 | 0x49707c | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x107, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x107, 4) | inferred |
| 217 | 0x49707c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x107, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x107, 4) | inferred |
| 218 | 0x49707c | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x107, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x107, 4) | inferred |
| 219 | 0x49707c | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x107, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x107, 4) | inferred |
| 220 | 0x49707c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x107, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x107, 4) | inferred |
| 221 | 0x49707c | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x107, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x107, 4) | inferred |
| 222 | 0x497080 | if ((register, 0x4000, 1)) goto (ram, 0x497090, 1) |  | (ram, 0x497090, 1), (register, 0x4000, 1) | inferred |
| 223 | 0x497084 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0x1000037e, 8) | exact |
| 224 | 0x497084 | (unique, 0x1000031d, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 225 | 0x497084 | (unique, 0xe300, 8) = ptradd((unique, 0x1000031d, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000031d, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 226 | 0x497084 | (unique, 0x1000037e, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000037e, 8) | (unique, 0xe300, 8) | inferred |
| 227 | 0x49708c | (ram, 0x4949e0, 8)((register, 0x4000, 4), (const, 0x0, 4)) |  | (ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 228 | 0x49708c | (register, 0x4000, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4000, 4) | (unique, 0x4c700, 2) | inferred |
| 229 | 0x49708c | (ram, 0x95ebe0, 1) = indirect((ram, 0x95ebe0, 1), (const, 0x116, 4)) | (ram, 0x95ebe0, 1) | (ram, 0x95ebe0, 1), (const, 0x116, 4) | inferred |
| 230 | 0x49708c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x116, 4) | inferred |
| 231 | 0x49708c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x116, 4) | inferred |
| 232 | 0x49708c | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x116, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x116, 4) | inferred |
| 233 | 0x49708c | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x116, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x116, 4) | inferred |
| 234 | 0x49708c | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x116, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x116, 4) | inferred |
| 235 | 0x49708c | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x116, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x116, 4) | inferred |
| 236 | 0x49708c | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x116, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x116, 4) | inferred |
| 237 | 0x49708c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x116, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x116, 4) | inferred |
| 238 | 0x49708c | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x116, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x116, 4) | inferred |
| 239 | 0x49708c | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x116, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x116, 4) | inferred |
| 240 | 0x49708c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x116, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x116, 4) | inferred |
| 241 | 0x49708c | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x116, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x116, 4) | inferred |
| 242 | 0x497090 | (register, 0x40c8, 8) = (register, 0x40c8, 8) + (const, 0xffffffffffffffa0, 8) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffa0, 8) | exact |
| 243 | 0x497090 | (ram, 0x95ebe0, 1) = phi((ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1)) | (ram, 0x95ebe0, 1) | (ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1), (ram, 0... | inferred |
| 244 | 0x497090 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 245 | 0x497090 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 246 | 0x497090 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0... | inferred |
| 247 | 0x497090 | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0... | inferred |
| 248 | 0x497090 | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0... | inferred |
| 249 | 0x497090 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0... | inferred |
| 250 | 0x497090 | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0... | inferred |
| 251 | 0x497090 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 252 | 0x497090 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0... | inferred |
| 253 | 0x497090 | (ram, 0xcd3df0, 1) = phi((ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0... | inferred |
| 254 | 0x497090 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0... | inferred |
| 255 | 0x497090 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0... | inferred |
| 256 | 0x497094 | (unique, 0x78c00, 4) = (register, 0x40c0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40c0, 4), (const, 0xffffffff, 4) | exact |
| 257 | 0x49709c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 258 | 0x49709c | if ((unique, 0x31300, 1)) goto (ram, 0x497050, 1) |  | (ram, 0x497050, 1), (unique, 0x31300, 1) | inferred |
| 259 | 0x4970a0 | (ram, 0x95ebe0, 1) = phi((ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1)) | (ram, 0x95ebe0, 1) | (ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1) | inferred |
| 260 | 0x4970a0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 261 | 0x4970a0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 262 | 0x4970a0 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 263 | 0x4970a0 | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | inferred |
| 264 | 0x4970a0 | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | inferred |
| 265 | 0x4970a0 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 266 | 0x4970a0 | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | inferred |
| 267 | 0x4970a0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 268 | 0x4970a0 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 269 | 0x4970a0 | (ram, 0xcd3df0, 1) = phi((ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1) | inferred |
| 270 | 0x4970a0 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 271 | 0x4970a0 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 272 | 0x4970a4 | (unique, 0x1000020b, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000020b, 12) | (const, 0x1b1, 4), (unique, 0x100002ad, 8) | exact |
| 273 | 0x4970a4 | (unique, 0x100002ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 274 | 0x4970ac | (ram, 0x321530, 8)((unique, 0x10000386, 12), (const, 0x1, 1)) |  | (ram, 0x321530, 8), (unique, 0x10000386, 12), (const, 0x1, 1) | inferred |
| 275 | 0x4970ac | (ram, 0x95ebe0, 1) = indirect((ram, 0x95ebe0, 1), (const, 0x131, 4)) | (ram, 0x95ebe0, 1) | (ram, 0x95ebe0, 1), (const, 0x131, 4) | inferred |
| 276 | 0x4970ac | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x131, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x131, 4) | inferred |
| 277 | 0x4970ac | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x131, 4) | inferred |
| 278 | 0x4970ac | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x131, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x131, 4) | inferred |
| 279 | 0x4970ac | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x131, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x131, 4) | inferred |
| 280 | 0x4970ac | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x131, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x131, 4) | inferred |
| 281 | 0x4970ac | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x131, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x131, 4) | inferred |
| 282 | 0x4970ac | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x131, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x131, 4) | inferred |
| 283 | 0x4970ac | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x131, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x131, 4) | inferred |
| 284 | 0x4970ac | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x131, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x131, 4) | inferred |
| 285 | 0x4970ac | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x131, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x131, 4) | inferred |
| 286 | 0x4970ac | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x131, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x131, 4) | inferred |
| 287 | 0x4970ac | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x131, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x131, 4) | inferred |
| 288 | 0x4970ac | (unique, 0x10000386, 12) = cast((unique, 0x1000020b, 12)) | (unique, 0x10000386, 12) | (unique, 0x1000020b, 12) | inferred |
| 289 | 0x4970b4 | (ram, 0x496b28, 8)((const, 0x0, 1)) |  | (ram, 0x496b28, 8), (const, 0x0, 1) | inferred |
| 290 | 0x4970b4 | (ram, 0x95ebe0, 1) = indirect((ram, 0x95ebe0, 1), (const, 0x135, 4)) | (ram, 0x95ebe0, 1) | (ram, 0x95ebe0, 1), (const, 0x135, 4) | inferred |
| 291 | 0x4970b4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x135, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x135, 4) | inferred |
| 292 | 0x4970b4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x135, 4) | inferred |
| 293 | 0x4970b4 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x135, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x135, 4) | inferred |
| 294 | 0x4970b4 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x135, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x135, 4) | inferred |
| 295 | 0x4970b4 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x135, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x135, 4) | inferred |
| 296 | 0x4970b4 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x135, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x135, 4) | inferred |
| 297 | 0x4970b4 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x135, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x135, 4) | inferred |
| 298 | 0x4970b4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x135, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x135, 4) | inferred |
| 299 | 0x4970b4 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x135, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x135, 4) | inferred |
| 300 | 0x4970b4 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x135, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x135, 4) | inferred |
| 301 | 0x4970b4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x135, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x135, 4) | inferred |
| 302 | 0x4970b4 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x135, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x135, 4) | inferred |
| 303 | 0x4970c0 | (ram, 0x492874, 8)((register, 0x4000, 8), (const, 0x20, 4)) |  | (ram, 0x492874, 8), (register, 0x4000, 8), (const, 0x20, 4) | inferred |
| 304 | 0x4970c0 | (ram, 0x95ebe0, 1) = indirect((ram, 0x95ebe0, 1), (const, 0x139, 4)) | (ram, 0x95ebe0, 1) | (ram, 0x95ebe0, 1), (const, 0x139, 4) | inferred |
| 305 | 0x4970c0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x139, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x139, 4) | inferred |
| 306 | 0x4970c0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x139, 4) | inferred |
| 307 | 0x4970c0 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x139, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x139, 4) | inferred |
| 308 | 0x4970c0 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x139, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x139, 4) | inferred |
| 309 | 0x4970c0 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x139, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x139, 4) | inferred |
| 310 | 0x4970c0 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x139, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x139, 4) | inferred |
| 311 | 0x4970c0 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x139, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x139, 4) | inferred |
| 312 | 0x4970c0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x139, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x139, 4) | inferred |
| 313 | 0x4970c0 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x139, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x139, 4) | inferred |
| 314 | 0x4970c0 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x139, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x139, 4) | inferred |
| 315 | 0x4970c0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x139, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x139, 4) | inferred |
| 316 | 0x4970c0 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x139, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x139, 4) | inferred |
| 317 | 0x4970c8 | (ram, 0x31da40, 8)((register, 0x4000, 8)) |  | (ram, 0x31da40, 8), (register, 0x4000, 8) | inferred |
| 318 | 0x4970c8 | (ram, 0x95ebe0, 1) = indirect((ram, 0x95ebe0, 1), (const, 0x13c, 4)) | (ram, 0x95ebe0, 1) | (ram, 0x95ebe0, 1), (const, 0x13c, 4) | inferred |
| 319 | 0x4970c8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x13c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x13c, 4) | inferred |
| 320 | 0x4970c8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x13c, 4) | inferred |
| 321 | 0x4970c8 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x13c, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x13c, 4) | inferred |
| 322 | 0x4970c8 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x13c, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x13c, 4) | inferred |
| 323 | 0x4970c8 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x13c, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x13c, 4) | inferred |
| 324 | 0x4970c8 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x13c, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x13c, 4) | inferred |
| 325 | 0x4970c8 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x13c, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x13c, 4) | inferred |
| 326 | 0x4970c8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x13c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x13c, 4) | inferred |
| 327 | 0x4970c8 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x13c, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x13c, 4) | inferred |
| 328 | 0x4970c8 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x13c, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x13c, 4) | inferred |
| 329 | 0x4970c8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x13c, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x13c, 4) | inferred |
| 330 | 0x4970c8 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x13c, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x13c, 4) | inferred |
| 331 | 0x4970d4 | (unique, 0x10000217, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000217, 12) | (const, 0x1b1, 4), (unique, 0x100002b5, 8) | exact |
| 332 | 0x4970d4 | (unique, 0x100002b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 333 | 0x4970dc | (ram, 0x32ef20, 8)((unique, 0x10000245, 8), (unique, 0x10000392, 12)) |  | (ram, 0x32ef20, 8), (unique, 0x10000245, 8), (unique, 0x10000392, 12) | inferred |
| 334 | 0x4970dc | (ram, 0x95ebe0, 1) = indirect((ram, 0x95ebe0, 1), (const, 0x153, 4)) | (ram, 0x95ebe0, 1) | (ram, 0x95ebe0, 1), (const, 0x153, 4) | inferred |
| 335 | 0x4970dc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x153, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x153, 4) | inferred |
| 336 | 0x4970dc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x153, 4) | inferred |
| 337 | 0x4970dc | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x153, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x153, 4) | inferred |
| 338 | 0x4970dc | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x153, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x153, 4) | inferred |
| 339 | 0x4970dc | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x153, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x153, 4) | inferred |
| 340 | 0x4970dc | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x153, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x153, 4) | inferred |
| 341 | 0x4970dc | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x153, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x153, 4) | inferred |
| 342 | 0x4970dc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x153, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x153, 4) | inferred |
| 343 | 0x4970dc | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x153, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x153, 4) | inferred |
| 344 | 0x4970dc | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x153, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x153, 4) | inferred |
| 345 | 0x4970dc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x153, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x153, 4) | inferred |
| 346 | 0x4970dc | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x153, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x153, 4) | inferred |
| 347 | 0x4970dc | (unique, 0x10000245, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000245, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 348 | 0x4970dc | (unique, 0x10000392, 12) = cast((unique, 0x10000217, 12)) | (unique, 0x10000392, 12) | (unique, 0x10000217, 12) | inferred |
| 349 | 0x4970ec | (unique, 0x31300, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 350 | 0x4970ec | if ((unique, 0x31300, 1)) goto (ram, 0x4971f8, 1) |  | (ram, 0x4971f8, 1), (unique, 0x31300, 1) | inferred |
| 351 | 0x4970f8 | (unique, 0x31500, 1) = int_notequal((ram, 0x95ebe0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x95ebe0, 1), (const, 0x0, 1) | inferred |
| 352 | 0x4970f8 | if ((unique, 0x31500, 1)) goto (ram, 0x4971f0, 1) |  | (ram, 0x4971f0, 1), (unique, 0x31500, 1) | inferred |
| 353 | 0x497104 | (register, 0x4000, 8) = (ram, 0x3287e0, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x3287e0, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 354 | 0x497104 | (ram, 0x95ebe0, 1) = indirect((ram, 0x95ebe0, 1), (const, 0x165, 4)) | (ram, 0x95ebe0, 1) | (ram, 0x95ebe0, 1), (const, 0x165, 4) | inferred |
| 355 | 0x497104 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x165, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x165, 4) | inferred |
| 356 | 0x497104 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x165, 4) | inferred |
| 357 | 0x497104 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x165, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x165, 4) | inferred |
| 358 | 0x497104 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x165, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x165, 4) | inferred |
| 359 | 0x497104 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x165, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x165, 4) | inferred |
| 360 | 0x497104 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x165, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x165, 4) | inferred |
| 361 | 0x497104 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x165, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x165, 4) | inferred |
| 362 | 0x497104 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x165, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x165, 4) | inferred |
| 363 | 0x497104 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x165, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x165, 4) | inferred |
| 364 | 0x497104 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x165, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x165, 4) | inferred |
| 365 | 0x497104 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x165, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x165, 4) | inferred |
| 366 | 0x497104 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x165, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x165, 4) | inferred |
| 367 | 0x497114 | (register, 0x4000, 8) = (ram, 0x3287e0, 8)((unique, 0x1000039e, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x3287e0, 8), (unique, 0x1000039e, 8), (const, 0x0, 8) | inferred |
| 368 | 0x497114 | (ram, 0x95ebe0, 1) = indirect((ram, 0x95ebe0, 1), (const, 0x16a, 4)) | (ram, 0x95ebe0, 1) | (ram, 0x95ebe0, 1), (const, 0x16a, 4) | inferred |
| 369 | 0x497114 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x16a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x16a, 4) | inferred |
| 370 | 0x497114 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x16a, 4) | inferred |
| 371 | 0x497114 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x16a, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x16a, 4) | inferred |
| 372 | 0x497114 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x16a, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x16a, 4) | inferred |
| 373 | 0x497114 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x16a, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x16a, 4) | inferred |
| 374 | 0x497114 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x16a, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x16a, 4) | inferred |
| 375 | 0x497114 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x16a, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x16a, 4) | inferred |
| 376 | 0x497114 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x16a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x16a, 4) | inferred |
| 377 | 0x497114 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x16a, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x16a, 4) | inferred |
| 378 | 0x497114 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x16a, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x16a, 4) | inferred |
| 379 | 0x497114 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x16a, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x16a, 4) | inferred |
| 380 | 0x497114 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x16a, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x16a, 4) | inferred |
| 381 | 0x497114 | (unique, 0x1000039e, 8) = cast((register, 0x8, 8)) | (unique, 0x1000039e, 8) | (register, 0x8, 8) | inferred |
| 382 | 0x497118 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 383 | 0x49711c | if ((register, 0x108, 1)) goto (ram, 0x4971f0, 1) |  | (ram, 0x4971f0, 1), (register, 0x108, 1) | inferred |
| 384 | 0x49712c | (unique, 0x31600, 1) = int_notequal((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 385 | 0x49712c | if ((unique, 0x31600, 1)) goto (ram, 0x4971f0, 1) |  | (ram, 0x4971f0, 1), (unique, 0x31600, 1) | inferred |
| 386 | 0x497138 | (ram, 0x3287e0, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x3287e0, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 387 | 0x497138 | (ram, 0x95ebe0, 1) = indirect((ram, 0x95ebe0, 1), (const, 0x17f, 4)) | (ram, 0x95ebe0, 1) | (ram, 0x95ebe0, 1), (const, 0x17f, 4) | inferred |
| 388 | 0x497138 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x17f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x17f, 4) | inferred |
| 389 | 0x497138 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x17f, 4) | inferred |
| 390 | 0x497138 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x17f, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x17f, 4) | inferred |
| 391 | 0x497138 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x17f, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x17f, 4) | inferred |
| 392 | 0x497138 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x17f, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x17f, 4) | inferred |
| 393 | 0x497138 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x17f, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x17f, 4) | inferred |
| 394 | 0x497138 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x17f, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x17f, 4) | inferred |
| 395 | 0x497138 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x17f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x17f, 4) | inferred |
| 396 | 0x497138 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x17f, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x17f, 4) | inferred |
| 397 | 0x497138 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x17f, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x17f, 4) | inferred |
| 398 | 0x497138 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x17f, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x17f, 4) | inferred |
| 399 | 0x497138 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x17f, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x17f, 4) | inferred |
| 400 | 0x49713c | (register, 0x4000, 4) = (ram, 0x325c10, 8)() | (register, 0x4000, 4) | (ram, 0x325c10, 8) | inferred |
| 401 | 0x49713c | (ram, 0x95ebe0, 1) = indirect((ram, 0x95ebe0, 1), (const, 0x181, 4)) | (ram, 0x95ebe0, 1) | (ram, 0x95ebe0, 1), (const, 0x181, 4) | inferred |
| 402 | 0x49713c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x181, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x181, 4) | inferred |
| 403 | 0x49713c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x181, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x181, 4) | inferred |
| 404 | 0x49713c | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x181, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x181, 4) | inferred |
| 405 | 0x49713c | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x181, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x181, 4) | inferred |
| 406 | 0x49713c | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x181, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x181, 4) | inferred |
| 407 | 0x49713c | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x181, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x181, 4) | inferred |
| 408 | 0x49713c | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x181, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x181, 4) | inferred |
| 409 | 0x49713c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x181, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x181, 4) | inferred |
| 410 | 0x49713c | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x181, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x181, 4) | inferred |
| 411 | 0x49713c | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x181, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x181, 4) | inferred |
| 412 | 0x49713c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x181, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x181, 4) | inferred |
| 413 | 0x49713c | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x181, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x181, 4) | inferred |
| 414 | 0x497140 | (register, 0x4000, 4) = (ram, 0x3219b0, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x3219b0, 8), (register, 0x4000, 4) | inferred |
| 415 | 0x497140 | (ram, 0x95ebe0, 1) = indirect((ram, 0x95ebe0, 1), (const, 0x183, 4)) | (ram, 0x95ebe0, 1) | (ram, 0x95ebe0, 1), (const, 0x183, 4) | inferred |
| 416 | 0x497140 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x183, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x183, 4) | inferred |
| 417 | 0x497140 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x183, 4) | inferred |
| 418 | 0x497140 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x183, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x183, 4) | inferred |
| 419 | 0x497140 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x183, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x183, 4) | inferred |
| 420 | 0x497140 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x183, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x183, 4) | inferred |
| 421 | 0x497140 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x183, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x183, 4) | inferred |
| 422 | 0x497140 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x183, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x183, 4) | inferred |
| 423 | 0x497140 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x183, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x183, 4) | inferred |
| 424 | 0x497140 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x183, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x183, 4) | inferred |
| 425 | 0x497140 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x183, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x183, 4) | inferred |
| 426 | 0x497140 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x183, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x183, 4) | inferred |
| 427 | 0x497140 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x183, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x183, 4) | inferred |
| 428 | 0x497144 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 429 | 0x497144 | if ((unique, 0x30c00, 1)) goto (ram, 0x497150, 1) |  | (ram, 0x497150, 1), (unique, 0x30c00, 1) | inferred |
| 430 | 0x49714c | (ram, 0x4949e0, 8)((register, 0x4000, 4), (const, 0x8, 4)) |  | (ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 431 | 0x49714c | (ram, 0x95ebe0, 1) = indirect((ram, 0x95ebe0, 1), (const, 0x18b, 4)) | (ram, 0x95ebe0, 1) | (ram, 0x95ebe0, 1), (const, 0x18b, 4) | inferred |
| 432 | 0x49714c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x18b, 4) | inferred |
| 433 | 0x49714c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x18b, 4) | inferred |
| 434 | 0x49714c | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x18b, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x18b, 4) | inferred |
| 435 | 0x49714c | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x18b, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x18b, 4) | inferred |
| 436 | 0x49714c | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x18b, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x18b, 4) | inferred |
| 437 | 0x49714c | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x18b, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x18b, 4) | inferred |
| 438 | 0x49714c | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x18b, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x18b, 4) | inferred |
| 439 | 0x49714c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x18b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x18b, 4) | inferred |
| 440 | 0x49714c | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x18b, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x18b, 4) | inferred |
| 441 | 0x49714c | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x18b, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x18b, 4) | inferred |
| 442 | 0x49714c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x18b, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x18b, 4) | inferred |
| 443 | 0x49714c | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x18b, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x18b, 4) | inferred |
| 444 | 0x497150 | (ram, 0x95ebe0, 1) = phi((ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1)) | (ram, 0x95ebe0, 1) | (ram, 0x95ebe0, 1), (ram, 0x95ebe0, 1) | inferred |
| 445 | 0x497150 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 446 | 0x497150 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 447 | 0x497150 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 448 | 0x497150 | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | inferred |
| 449 | 0x497150 | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | inferred |
| 450 | 0x497150 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 451 | 0x497150 | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | inferred |
| 452 | 0x497150 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 453 | 0x497150 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 454 | 0x497150 | (ram, 0xcd3df0, 1) = phi((ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1) | inferred |
| 455 | 0x497150 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 456 | 0x497150 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 457 | 0x497154 | (unique, 0x31600, 1) = int_notequal((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 458 | 0x497154 | if ((unique, 0x31600, 1)) goto (ram, 0x4971f0, 1) |  | (ram, 0x4971f0, 1), (unique, 0x31600, 1) | inferred |
| 459 | 0x497160 | (ram, 0x3287e0, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x3287e0, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 460 | 0x497160 | (ram, 0x95ebe0, 1) = indirect((ram, 0x95ebe0, 1), (const, 0x193, 4)) | (ram, 0x95ebe0, 1) | (ram, 0x95ebe0, 1), (const, 0x193, 4) | inferred |
| 461 | 0x497160 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x193, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x193, 4) | inferred |
| 462 | 0x497160 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x193, 4) | inferred |
| 463 | 0x497160 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x193, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x193, 4) | inferred |
| 464 | 0x497160 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x193, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x193, 4) | inferred |
| 465 | 0x497160 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x193, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x193, 4) | inferred |
| 466 | 0x497160 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x193, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x193, 4) | inferred |
| 467 | 0x497160 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x193, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x193, 4) | inferred |
| 468 | 0x497160 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x193, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x193, 4) | inferred |
| 469 | 0x497160 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x193, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x193, 4) | inferred |
| 470 | 0x497160 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x193, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x193, 4) | inferred |
| 471 | 0x497160 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x193, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x193, 4) | inferred |
| 472 | 0x497160 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x193, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x193, 4) | inferred |
| 473 | 0x497164 | (register, 0x4000, 4) = (ram, 0x325c10, 8)() | (register, 0x4000, 4) | (ram, 0x325c10, 8) | inferred |
| 474 | 0x497164 | (ram, 0x95ebe0, 1) = indirect((ram, 0x95ebe0, 1), (const, 0x195, 4)) | (ram, 0x95ebe0, 1) | (ram, 0x95ebe0, 1), (const, 0x195, 4) | inferred |
| 475 | 0x497164 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x195, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x195, 4) | inferred |
| 476 | 0x497164 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x195, 4) | inferred |
| 477 | 0x497164 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x195, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x195, 4) | inferred |
| 478 | 0x497164 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x195, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x195, 4) | inferred |
| 479 | 0x497164 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x195, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x195, 4) | inferred |
| 480 | 0x497164 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x195, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x195, 4) | inferred |
| 481 | 0x497164 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x195, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x195, 4) | inferred |
| 482 | 0x497164 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x195, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x195, 4) | inferred |
| 483 | 0x497164 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x195, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x195, 4) | inferred |
| 484 | 0x497164 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x195, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x195, 4) | inferred |
| 485 | 0x497164 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x195, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x195, 4) | inferred |
| 486 | 0x497164 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x195, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x195, 4) | inferred |
| 487 | 0x497168 | (register, 0x4000, 4) = (ram, 0x3219b0, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x3219b0, 8), (register, 0x4000, 4) | inferred |
| 488 | 0x497168 | (ram, 0x95ebe0, 1) = indirect((ram, 0x95ebe0, 1), (const, 0x197, 4)) | (ram, 0x95ebe0, 1) | (ram, 0x95ebe0, 1), (const, 0x197, 4) | inferred |
| 489 | 0x497168 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x197, 4) | inferred |
| 490 | 0x497168 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x197, 4) | inferred |
| 491 | 0x497168 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x197, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x197, 4) | inferred |
| 492 | 0x497168 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x197, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x197, 4) | inferred |
| 493 | 0x497168 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x197, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x197, 4) | inferred |
| 494 | 0x497168 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x197, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x197, 4) | inferred |
| 495 | 0x497168 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x197, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x197, 4) | inferred |
| 496 | 0x497168 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x197, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x197, 4) | inferred |
| 497 | 0x497168 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x197, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x197, 4) | inferred |
| 498 | 0x497168 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x197, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x197, 4) | inferred |
| 499 | 0x497168 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x197, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x197, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x496eec\n0x496f40"]
    BB1["Block 1\n0x496f44\n0x496f50"]
    BB2["Block 2\n0x496f54\n0x496f68"]
    BB3["Block 3\n0x496f88\n0x496f88"]
    BB4["Block 4\n0x496f6c\n0x496f84"]
    BB5["Block 5\n0x496f8c\n0x496f9c"]
    BB6["Block 6\n0x496fbc\n0x496fc4"]
    BB7["Block 7\n0x496fd8\n0x496fd8"]
    BB8["Block 8\n0x496fc8\n0x496fd4"]
    BB9["Block 9\n0x496fdc\n0x496fe4"]
    BB10["Block 10\n0x496fe8\n0x496ff8"]
    BB11["Block 11\n0x496ffc\n0x497004"]
    BB12["Block 12\n0x497008\n0x497028"]
    BB13["Block 13\n0x49702c\n0x49704c"]
    BB14["Block 14\n0x497050\n0x497058"]
    BB15["Block 15\n0x49705c\n0x497068"]
    BB16["Block 16\n0x49706c\n0x497070"]
    BB17["Block 17\n0x497074\n0x497080"]
    BB18["Block 18\n0x497084\n0x49708c"]
    BB19["Block 19\n0x497090\n0x49709c"]
    BB20["Block 20\n0x4970a0\n0x4970ec"]
    BB21["Block 21\n0x4970f0\n0x4970f8"]
    BB22["Block 22\n0x4970fc\n0x49711c"]
    BB23["Block 23\n0x497120\n0x49712c"]
    BB24["Block 24\n0x497130\n0x497144"]
    BB25["Block 25\n0x497148\n0x49714c"]
    BB26["Block 26\n0x497150\n0x497154"]
    BB27["Block 27\n0x497158\n0x49716c"]
    BB28["Block 28\n0x497170\n0x497174"]
    BB29["Block 29\n0x497178\n0x49717c"]
    BB30["Block 30\n0x497180\n0x497194"]
    BB31["Block 31\n0x497198\n0x49719c"]
    BB32["Block 32\n0x4971a0\n0x4971a4"]
    BB33["Block 33\n0x4971a8\n0x4971bc"]
    BB34["Block 34\n0x4971c0\n0x4971c4"]
    BB35["Block 35\n0x4971c8\n0x4971cc"]
    BB36["Block 36\n0x4971d0\n0x4971e4"]
    BB37["Block 37\n0x4971e8\n0x4971ec"]
    BB38["Block 38\n0x4971f0\n0x4971f4"]
    BB39["Block 39\n0x4971f8\n0x497218"]
    BB40["Block 40\n0x49721c\n0x497238"]
    BB41["Block 41\n0x49723c\n0x497244"]
    BB42["Block 42\n0x497248\n0x497248"]
    BB43["Block 43\n0x49724c\n0x49726c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB6
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB14
    BB20 -->|"branch false"| BB39
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB38
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB38
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB38
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB38
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB38
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB40
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x496eec | 0x496f40 | 0 | 2 |
| 1 | 0x496f44 | 0x496f50 | 1 | 1 |
| 2 | 0x496f54 | 0x496f68 | 2 | 2 |
| 3 | 0x496f88 | 0x496f88 | 1 | 1 |
| 4 | 0x496f6c | 0x496f84 | 1 | 1 |
| 5 | 0x496f8c | 0x496f9c | 2 | 2 |
| 6 | 0x496fbc | 0x496fc4 | 2 | 2 |
| 7 | 0x496fd8 | 0x496fd8 | 1 | 1 |
| 8 | 0x496fc8 | 0x496fd4 | 1 | 1 |
| 9 | 0x496fdc | 0x496fe4 | 2 | 2 |
| 10 | 0x496fe8 | 0x496ff8 | 1 | 1 |
| 11 | 0x496ffc | 0x497004 | 2 | 2 |
| 12 | 0x497008 | 0x497028 | 2 | 2 |
| 13 | 0x49702c | 0x49704c | 1 | 1 |
| 14 | 0x497050 | 0x497058 | 2 | 2 |
| 15 | 0x49705c | 0x497068 | 1 | 2 |
| 16 | 0x49706c | 0x497070 | 1 | 2 |
| 17 | 0x497074 | 0x497080 | 1 | 2 |
| 18 | 0x497084 | 0x49708c | 1 | 1 |
| 19 | 0x497090 | 0x49709c | 5 | 2 |
| 20 | 0x4970a0 | 0x4970ec | 2 | 2 |
| 21 | 0x4970f0 | 0x4970f8 | 1 | 2 |
| 22 | 0x4970fc | 0x49711c | 1 | 2 |
| 23 | 0x497120 | 0x49712c | 1 | 2 |
| 24 | 0x497130 | 0x497144 | 1 | 2 |
| 25 | 0x497148 | 0x49714c | 1 | 1 |
| 26 | 0x497150 | 0x497154 | 2 | 2 |
| 27 | 0x497158 | 0x49716c | 1 | 2 |
| 28 | 0x497170 | 0x497174 | 1 | 1 |
| 29 | 0x497178 | 0x49717c | 2 | 2 |
| 30 | 0x497180 | 0x497194 | 1 | 2 |
| 31 | 0x497198 | 0x49719c | 1 | 1 |
| 32 | 0x4971a0 | 0x4971a4 | 2 | 2 |
| 33 | 0x4971a8 | 0x4971bc | 1 | 2 |
| 34 | 0x4971c0 | 0x4971c4 | 1 | 1 |
| 35 | 0x4971c8 | 0x4971cc | 2 | 2 |
| 36 | 0x4971d0 | 0x4971e4 | 1 | 2 |
| 37 | 0x4971e8 | 0x4971ec | 1 | 1 |
| 38 | 0x4971f0 | 0x4971f4 | 9 | 1 |
| 39 | 0x4971f8 | 0x497218 | 2 | 1 |
| 40 | 0x49721c | 0x497238 | 2 | 2 |
| 41 | 0x49723c | 0x497244 | 1 | 2 |
| 42 | 0x497248 | 0x497248 | 1 | 1 |
| 43 | 0x49724c | 0x49726c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 45 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x496eec\n0x496f43"]
    BB1["Block 1\n0x496f44\n0x496f53"]
    BB2["Block 2\n0x496f54\n0x496f6b"]
    BB3["Block 3\n0x496f6c\n0x496f87"]
    BB4["Block 4\n0x496f88\n0x496f8b"]
    BB5["Block 5\n0x496f8c\n0x496f9f"]
    BB6["Block 6\n0x496fa0\n0x496fbb"]
    BB7["Block 7\n0x496fbc\n0x496fc7"]
    BB8["Block 8\n0x496fc8\n0x496fd7"]
    BB9["Block 9\n0x496fd8\n0x496fdb"]
    BB10["Block 10\n0x496fdc\n0x496fe7"]
    BB11["Block 11\n0x496fe8\n0x496ffb"]
    BB12["Block 12\n0x496ffc\n0x497007"]
    BB13["Block 13\n0x497008\n0x49702b"]
    BB14["Block 14\n0x49702c\n0x49704f"]
    BB15["Block 15\n0x497050\n0x49705b"]
    BB16["Block 16\n0x49705c\n0x49706b"]
    BB17["Block 17\n0x49706c\n0x497073"]
    BB18["Block 18\n0x497074\n0x497083"]
    BB19["Block 19\n0x497084\n0x49708f"]
    BB20["Block 20\n0x497090\n0x49709f"]
    BB21["Block 21\n0x4970a0\n0x4970ef"]
    BB22["Block 22\n0x4970f0\n0x4970fb"]
    BB23["Block 23\n0x4970fc\n0x49711f"]
    BB24["Block 24\n0x497120\n0x49712f"]
    BB25["Block 25\n0x497130\n0x497147"]
    BB26["Block 26\n0x497148\n0x49714f"]
    BB27["Block 27\n0x497150\n0x497157"]
    BB28["Block 28\n0x497158\n0x49716f"]
    BB29["Block 29\n0x497170\n0x497177"]
    BB30["Block 30\n0x497178\n0x49717f"]
    BB31["Block 31\n0x497180\n0x497197"]
    BB32["Block 32\n0x497198\n0x49719f"]
    BB33["Block 33\n0x4971a0\n0x4971a7"]
    BB34["Block 34\n0x4971a8\n0x4971bf"]
    BB35["Block 35\n0x4971c0\n0x4971c7"]
    BB36["Block 36\n0x4971c8\n0x4971cf"]
    BB37["Block 37\n0x4971d0\n0x4971e7"]
    BB38["Block 38\n0x4971e8\n0x4971ef"]
    BB39["Block 39\n0x4971f0\n0x4971f7"]
    BB40["Block 40\n0x4971f8\n0x49721b"]
    BB41["Block 41\n0x49721c\n0x49723b"]
    BB42["Block 42\n0x49723c\n0x497247"]
    BB43["Block 43\n0x497248\n0x49724b"]
    BB44["Block 44\n0x49724c\n0x49726f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB7
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB15
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB40
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB39
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB39
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB39
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB39
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB39
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB39
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x496eec | 0x496f43 | 22 |
| 1 | 0x496f44 | 0x496f53 | 4 |
| 2 | 0x496f54 | 0x496f6b | 6 |
| 3 | 0x496f6c | 0x496f87 | 7 |
| 4 | 0x496f88 | 0x496f8b | 1 |
| 5 | 0x496f8c | 0x496f9f | 5 |
| 6 | 0x496fa0 | 0x496fbb | 7 |
| 7 | 0x496fbc | 0x496fc7 | 3 |
| 8 | 0x496fc8 | 0x496fd7 | 4 |
| 9 | 0x496fd8 | 0x496fdb | 1 |
| 10 | 0x496fdc | 0x496fe7 | 3 |
| 11 | 0x496fe8 | 0x496ffb | 5 |
| 12 | 0x496ffc | 0x497007 | 3 |
| 13 | 0x497008 | 0x49702b | 9 |
| 14 | 0x49702c | 0x49704f | 9 |
| 15 | 0x497050 | 0x49705b | 3 |
| 16 | 0x49705c | 0x49706b | 4 |
| 17 | 0x49706c | 0x497073 | 2 |
| 18 | 0x497074 | 0x497083 | 4 |
| 19 | 0x497084 | 0x49708f | 3 |
| 20 | 0x497090 | 0x49709f | 4 |
| 21 | 0x4970a0 | 0x4970ef | 20 |
| 22 | 0x4970f0 | 0x4970fb | 3 |
| 23 | 0x4970fc | 0x49711f | 9 |
| 24 | 0x497120 | 0x49712f | 4 |
| 25 | 0x497130 | 0x497147 | 6 |
| 26 | 0x497148 | 0x49714f | 2 |
| 27 | 0x497150 | 0x497157 | 2 |
| 28 | 0x497158 | 0x49716f | 6 |
| 29 | 0x497170 | 0x497177 | 2 |
| 30 | 0x497178 | 0x49717f | 2 |
| 31 | 0x497180 | 0x497197 | 6 |
| 32 | 0x497198 | 0x49719f | 2 |
| 33 | 0x4971a0 | 0x4971a7 | 2 |
| 34 | 0x4971a8 | 0x4971bf | 6 |
| 35 | 0x4971c0 | 0x4971c7 | 2 |
| 36 | 0x4971c8 | 0x4971cf | 2 |
| 37 | 0x4971d0 | 0x4971e7 | 6 |
| 38 | 0x4971e8 | 0x4971ef | 2 |
| 39 | 0x4971f0 | 0x4971f7 | 2 |
| 40 | 0x4971f8 | 0x49721b | 9 |
| 41 | 0x49721c | 0x49723b | 8 |
| 42 | 0x49723c | 0x497247 | 3 |
| 43 | 0x497248 | 0x49724b | 1 |
| 44 | 0x49724c | 0x49726f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 5 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 14 | 19 |
| 12 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 36 | 37 |
| 21 | 38 |
| 20 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 41 | 43 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330ee0, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| call_arg | callee: (ram, 0x491c70, 8) |
| call_arg | callee: (ram, 0x326290, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| call_arg | callee: (ram, 0x321530, 8) |
| call_arg | callee: (ram, 0x496b28, 8) |
| call_arg | callee: (ram, 0x492874, 8) |
| call_arg | callee: (ram, 0x31da40, 8) |
| call_arg | callee: (ram, 0x32ef20, 8) |
| call_arg | callee: (ram, 0x3287e0, 8) |
| call_arg | callee: (ram, 0x3287e0, 8) |
| call_arg | callee: (ram, 0x3287e0, 8) |
| call_arg | callee: (ram, 0x325c10, 8) |
| call_arg | callee: (ram, 0x3219b0, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| call_arg | callee: (ram, 0x3287e0, 8) |
| call_arg | callee: (ram, 0x325c10, 8) |
| call_arg | callee: (ram, 0x3219b0, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| call_arg | callee: (ram, 0x3287e0, 8) |
| call_arg | callee: (ram, 0x325c10, 8) |
| call_arg | callee: (ram, 0x3219b0, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| call_arg | callee: (ram, 0x3287e0, 8) |
| call_arg | callee: (ram, 0x325c10, 8) |
| call_arg | callee: (ram, 0x3219b0, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| call_arg | callee: (ram, 0x3287e0, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadScene["LoadScene"]
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> LoadScene
    GetLevelFromPosition_callee["GetLevelFromPosition"]
    LoadScene -->|"call"| GetLevelFromPosition_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    LoadScene -->|"call"| FindPlayerCoors_callee
    RemoveModel_callee["RemoveModel"]
    LoadScene -->|"call"| RemoveModel_callee
    DeleteAllRwObjects_callee["DeleteAllRwObjects"]
    LoadScene -->|"call"| DeleteAllRwObjects_callee
    ShouldModelBeStreamed_callee["ShouldModelBeStreamed"]
    LoadScene -->|"call"| ShouldModelBeStreamed_callee
    RequestModel_callee["RequestModel"]
    LoadScene -->|"call"| RequestModel_callee
    LoadIpls_callee["LoadIpls"]
    LoadScene -->|"call"| LoadIpls_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    LoadScene -->|"call"| LoadAllRequestedModels_callee
    AddModelsToRequestList_callee["AddModelsToRequestList"]
    LoadScene -->|"call"| AddModelsToRequestList_callee
    StreamRadarSections_callee["StreamRadarSections"]
    LoadScene -->|"call"| StreamRadarSections_callee
    LoadSceneForPathNodes_callee["LoadSceneForPathNodes"]
    LoadScene -->|"call"| LoadSceneForPathNodes_callee
    GetZoneInfo_callee["GetZoneInfo"]
    LoadScene -->|"call"| GetZoneInfo_callee
    GetZoneInfo_callee["GetZoneInfo"]
    LoadScene -->|"call"| GetZoneInfo_callee
    GetZoneInfo_callee["GetZoneInfo"]
    LoadScene -->|"call"| GetZoneInfo_callee
    PickARandomGroupOfOtherPeds_callee["PickARandomGroupOfOtherPeds"]
    LoadScene -->|"call"| PickARandomGroupOfOtherPeds_callee
    ChooseCarModelToLoad_callee["ChooseCarModelToLoad"]
    LoadScene -->|"call"| ChooseCarModelToLoad_callee
    RequestModel_callee["RequestModel"]
    LoadScene -->|"call"| RequestModel_callee
    GetZoneInfo_callee["GetZoneInfo"]
    LoadScene -->|"call"| GetZoneInfo_callee
    PickARandomGroupOfOtherPeds_callee["PickARandomGroupOfOtherPeds"]
    LoadScene -->|"call"| PickARandomGroupOfOtherPeds_callee
    ChooseCarModelToLoad_callee["ChooseCarModelToLoad"]
    LoadScene -->|"call"| ChooseCarModelToLoad_callee
    RequestModel_callee["RequestModel"]
    LoadScene -->|"call"| RequestModel_callee
    GetZoneInfo_callee["GetZoneInfo"]
    LoadScene -->|"call"| GetZoneInfo_callee
    PickARandomGroupOfOtherPeds_callee["PickARandomGroupOfOtherPeds"]
    LoadScene -->|"call"| PickARandomGroupOfOtherPeds_callee
    ChooseCarModelToLoad_callee["ChooseCarModelToLoad"]
    LoadScene -->|"call"| ChooseCarModelToLoad_callee
    RequestModel_callee["RequestModel"]
    LoadScene -->|"call"| RequestModel_callee
    GetZoneInfo_callee["GetZoneInfo"]
    LoadScene -->|"call"| GetZoneInfo_callee
    PickARandomGroupOfOtherPeds_callee["PickARandomGroupOfOtherPeds"]
    LoadScene -->|"call"| PickARandomGroupOfOtherPeds_callee
    ChooseCarModelToLoad_callee["ChooseCarModelToLoad"]
    LoadScene -->|"call"| ChooseCarModelToLoad_callee
    RequestModel_callee["RequestModel"]
    LoadScene -->|"call"| RequestModel_callee
    GetZoneInfo_callee["GetZoneInfo"]
    LoadScene -->|"call"| GetZoneInfo_callee
    PickARandomGroupOfOtherPeds_callee["PickARandomGroupOfOtherPeds"]
    LoadScene -->|"call"| PickARandomGroupOfOtherPeds_callee
    ChooseCarModelToLoad_callee["ChooseCarModelToLoad"]
    LoadScene -->|"call"| ChooseCarModelToLoad_callee
    RequestModel_callee["RequestModel"]
    LoadScene -->|"call"| RequestModel_callee
    StreamCopModels_callee["StreamCopModels"]
    LoadScene -->|"call"| StreamCopModels_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    LoadScene -->|"call"| LoadAllRequestedModels_callee
    InstanceLoadedModels_callee["InstanceLoadedModels"]
    LoadScene -->|"call"| InstanceLoadedModels_callee
    ManageAllPopulation_callee["ManageAllPopulation"]
    LoadScene -->|"call"| ManageAllPopulation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadScene` | `CStreaming` | `0x3281b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLevelFromPosition` | `CTheZones` | `0x330ee0` | `0x496f14` | No | Yes | GetLevelFromPosition |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x496f48` | No | Yes | FindPlayerCoors |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x496ff4` | No | No |  |
| `DeleteAllRwObjects` | `CStreaming` | `0x491c70` | `0x497014` | No | No |  |
| `ShouldModelBeStreamed` | `CRenderer` | `0x326290` | `0x49707c` | No | Yes | ShouldModelBeStreamed |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x49708c` | No | No |  |
| `LoadIpls` | `CIplStore` | `0x321530` | `0x4970ac` | No | Yes | LoadIpls |
| `LoadAllRequestedModels` | `CStreaming` | `0x496b28` | `0x4970b4` | No | No |  |
| `AddModelsToRequestList` | `CStreaming` | `0x492874` | `0x4970c0` | No | No |  |
| `StreamRadarSections` | `CRadar` | `0x31da40` | `0x4970c8` | No | Yes | StreamRadarSections |
| `LoadSceneForPathNodes` | `CPathFind` | `0x32ef20` | `0x4970dc` | No | Yes | LoadSceneForPathNodes |
| `GetZoneInfo` | `CTheZones` | `0x3287e0` | `0x497104` | No | Yes | GetZoneInfo |
| `GetZoneInfo` | `CTheZones` | `0x3287e0` | `0x497114` | No | Yes | GetZoneInfo |
| `GetZoneInfo` | `CTheZones` | `0x3287e0` | `0x497138` | No | Yes | GetZoneInfo |
| `PickARandomGroupOfOtherPeds` | `CPopCycle` | `0x325c10` | `0x49713c` | No | Yes | PickARandomGroupOfOtherPeds |
| `ChooseCarModelToLoad` | `CCarCtrl` | `0x3219b0` | `0x497140` | No | Yes | ChooseCarModelToLoad |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x49714c` | No | No |  |
| `GetZoneInfo` | `CTheZones` | `0x3287e0` | `0x497160` | No | Yes | GetZoneInfo |
| `PickARandomGroupOfOtherPeds` | `CPopCycle` | `0x325c10` | `0x497164` | No | Yes | PickARandomGroupOfOtherPeds |
| `ChooseCarModelToLoad` | `CCarCtrl` | `0x3219b0` | `0x497168` | No | Yes | ChooseCarModelToLoad |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x497174` | No | No |  |
| `GetZoneInfo` | `CTheZones` | `0x3287e0` | `0x497188` | No | Yes | GetZoneInfo |
| `PickARandomGroupOfOtherPeds` | `CPopCycle` | `0x325c10` | `0x49718c` | No | Yes | PickARandomGroupOfOtherPeds |
| `ChooseCarModelToLoad` | `CCarCtrl` | `0x3219b0` | `0x497190` | No | Yes | ChooseCarModelToLoad |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x49719c` | No | No |  |
| `GetZoneInfo` | `CTheZones` | `0x3287e0` | `0x4971b0` | No | Yes | GetZoneInfo |
| `PickARandomGroupOfOtherPeds` | `CPopCycle` | `0x325c10` | `0x4971b4` | No | Yes | PickARandomGroupOfOtherPeds |
| `ChooseCarModelToLoad` | `CCarCtrl` | `0x3219b0` | `0x4971b8` | No | Yes | ChooseCarModelToLoad |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x4971c4` | No | No |  |
| `GetZoneInfo` | `CTheZones` | `0x3287e0` | `0x4971d8` | No | Yes | GetZoneInfo |
| `PickARandomGroupOfOtherPeds` | `CPopCycle` | `0x325c10` | `0x4971dc` | No | Yes | PickARandomGroupOfOtherPeds |
| `ChooseCarModelToLoad` | `CCarCtrl` | `0x3219b0` | `0x4971e0` | No | Yes | ChooseCarModelToLoad |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x4971ec` | No | No |  |
| `StreamCopModels` | `CStreaming` | `0x497368` | `0x4971f4` | No | No |  |
| `LoadAllRequestedModels` | `CStreaming` | `0x496b28` | `0x4971fc` | No | No |  |
| `InstanceLoadedModels` | `CStreaming` | `0x494ca0` | `0x497204` | No | No |  |
| `ManageAllPopulation` | `CPopulation` | `0x3198a0` | `0x497248` | No | Yes | ManageAllPopulation |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945188` | — | — | DATA | No | Yes |
| `0x3281bc` | CStreaming::LoadScene | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870b10` | — | — | INDIRECTION | No | Yes |
| `0x8b0410` | — | — | DATA | No | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

