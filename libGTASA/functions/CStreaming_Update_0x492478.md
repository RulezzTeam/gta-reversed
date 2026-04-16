# Function: `Update`

> **Qualified Name:** `CStreaming::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x492478` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 255 |
| **Body Range** | `0x492478` .. `0x492873` |

## Function Metadata

**Comment:**

streaming.cpp:614
DWARF DIE: 475630
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x492478
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_TimeAccurate @ 0x3208d0 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: UpdateStreaming @ 0x32c710 | TextureDatabaseRuntime
 * CALLEE: CalculateGroundHeight @ 0x31bc40 | CCamera
 * CALLEE: IsWaterNodeNearby @ 0x322220 | CPathFind
 * CALLEE: LoadRequestedModels @ 0x494008 | CStreaming
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: AddCollisionNeededAtPosn @ 0x31c260 | CColStore
 * CALLEE: LoadCollision @ 0x31c390 | CColStore
 * CALLEE: EnsureCollisionIsInMemory @ 0x3304b0 | CColStore
 * CALLEE: AddIplsNeededAtPosn @ 0x320530 | CIplStore
 * CALLEE: LoadIpls @ 0x321530 | CIplStore
 * CALLEE: AddLodsToRequestList @ 0x492b6c | CStreaming
 * CALLEE: StreamVehiclesAndPeds_Always @ 0x492cfc | CStreaming
 * CALLEE: StreamVehiclesAndPeds @ 0x492df4 | CStreaming
 * CALLEE: StreamZoneModels @ 0x4938e4 | CStreaming
 * CALLEE: EnsureIplsAreInMemory @ 0x330930 | CIplStore
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * CALLEE: AddModelsToRequestList @ 0x492874 | CStreaming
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
 * TYPE: float | float
 * TYPE: CStreamingInfo * | CStreamingInfo
 * TYPE: double | double
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined4 | undefined4
 * TYPE: RwV3d * | RwV3d
 * TYPE: /DWARF/Placeable.h/CSimpleTransform
pack()
Structure CSimpleTransform {
   0   CVector   12   m_tran | /DWARF/Placeable.h/CSimpleTransform
pack()
Structure CSimpleTransform {
   0   CVector   12   m_translate   ""
   12   float   4   m_heading   ""
}
Length: 16 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* streaming.cpp:614
   DWARF DIE: 475630
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::Update(void)

{
  RwV3d *pRVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  CVector posn;
  bool flush;
  CVector *posn_00;
  CSimpleTransform *pCVar4;
  bool bLoadScene;
  bool bLoadScene_00;
  CStreamingInfo *pCVar5;
  CMatrix *pCVar6;
  CStreamingInfo *pCVar7;
  CStreamingInfo *pCVar8;
  float fVar9;
  double dVar10;
  CVector CVar11;
  CSimpleTransform local_60;
  
                    /* Unresolved local var: bool bOnSubway@[???]
                       Unresolved local var: float height@[???]
                       Unresolved local var: CVector playerPosn@[???] */
                    /* Begin: inline void SetTimeForThisFrame(CLoadMonitor * this, ELoadType t,
                       uint32 v) */
  g_LoadMonitor.m_iCyclesThisFrame[2] = ms_numModelsRequested;
                    /* Begin: lexical_block_1
                       Unresolved local var: double curTime@[???]
                       Unresolved local var: float delta@[???]
                       Unresolved local var: bool shouldFlush@[???] */
  dVar10 = OS_TimeAccurate();
                    /* Begin: inline bool IsActive(MobileMenu * this)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
  if ((gMobileMenu.screenStack.numEntries == 0) && (gMobileMenu.pendingScreen == (MenuScreen *)0x0))
  {
    flush = false;
  }
  else {
    flush = gMobileMenu.isMapMode == false;
  }
  fVar9 = (float)NEON_fminnm((float)(dVar10 - Update::lastTime),0x3dcccccd);
  Update::lastTime = dVar10;
  TextureDatabaseRuntime::UpdateStreaming(fVar9,flush);
  if (CTimer::m_CodePause == false && CTimer::m_UserPause == false) {
    fVar9 = CCamera::CalculateGroundHeight(&TheCamera,0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline bool IsLoadingPriority(void) */
    pCVar4 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar4 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    fVar9 = (pCVar4->m_translate).super_RwV3d.z - fVar9;
    if (CRenderer::m_loadingPriority == false && ms_disableStreaming == false) {
      if ((fVar9 < 50.0) || (CWorld::Players[0].pRemoteVehicle != (CVehicle *)0x0)) {
        if (CRenderer::ms_bRenderOutsideTunnels != false) {
          AddModelsToRequestList(&pCVar4->m_translate,0);
        }
      }
      else if (CGame::currArea == AREA_MAIN_MAP) {
        AddLodsToRequestList(&pCVar4->m_translate,0);
      }
    }
    if ((CTimer::m_FrameCounter & 0x7f) == 0x6a) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      m_bBoatsNeeded = false;
      pCVar4 = &TheCamera.super_CPlaceable.m_transform;
      if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
        pCVar4 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
      }
      CVar11.super_RwV3d.z = (pCVar4->m_translate).super_RwV3d.z;
      if (CVar11.super_RwV3d.z < 500.0) {
        uVar2 = (pCVar4->m_translate).super_RwV3d.x;
        uVar3 = (pCVar4->m_translate).super_RwV3d.y;
        CVar11.super_RwV3d.y = (RwReal)uVar3;
        CVar11.super_RwV3d.x = (RwReal)uVar2;
        m_bBoatsNeeded = CPathFind::IsWaterNodeNearby(&ThePaths,CVar11,80.0);
      }
    }
                    /* Begin: inline bool IsCutsceneProcessing(void) */
    if ((((ms_disableStreaming == false) && (fVar9 < 50.0)) &&
        (CCutsceneMgr::ms_cutsceneProcessing == false)) && (CGame::currArea == AREA_MAIN_MAP)) {
      FindPlayerCoors(-1);
      StreamVehiclesAndPeds_Always(&local_60.m_translate);
                    /* Begin: inline bool IsVeryBusy(void) */
      if ((CRenderer::m_loadingPriority == false) && (ms_numModelsRequested < 6)) {
        StreamVehiclesAndPeds();
        FindPlayerCoors(-1);
        StreamZoneModels(posn_00);
      }
    }
    LoadRequestedModels();
    CVar11 = FindPlayerCoors(-1);
    local_60.m_translate.super_RwV3d.z = CVar11.super_RwV3d.z;
    local_60.m_translate.super_RwV3d.y = CVar11.super_RwV3d.y;
    local_60.m_translate.super_RwV3d.x = CVar11.super_RwV3d.x;
    if (CWorld::Players[0].pRemoteVehicle == (CVehicle *)0x0) {
      CColStore::LoadCollision((CColStore *)0x0,CVar11,bLoadScene);
      CColStore::EnsureCollisionIsInMemory(&local_60.m_translate);
      posn.super_RwV3d.y = local_60.m_translate.super_RwV3d.y;
      posn.super_RwV3d.x = local_60.m_translate.super_RwV3d.x;
      posn.super_RwV3d.z = local_60.m_translate.super_RwV3d.z;
      CIplStore::LoadIpls(posn,false);
      pCVar4 = &local_60;
    }
    else {
      CColStore::AddCollisionNeededAtPosn(&local_60.m_translate);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = ((CWorld::Players[0].pRemoteVehicle)->super_CPhysical).super_CEntity.super_CPlaceable
               .m_pMat;
      pRVar1 = (RwV3d *)&((CWorld::Players[0].pRemoteVehicle)->super_CPhysical).super_CEntity.
                         super_CPlaceable.m_transform;
      if (pCVar6 != (CMatrix *)0x0) {
        pRVar1 = (RwV3d *)&pCVar6->tx;
      }
      CColStore::LoadCollision((CColStore *)0x0,(CVector)*pRVar1,bLoadScene_00);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = ((CWorld::Players[0].pRemoteVehicle)->super_CPhysical).super_CEntity.super_CPlaceable
               .m_pMat;
      pCVar4 = &((CWorld::Players[0].pRemoteVehicle)->super_CPhysical).super_CEntity.
                super_CPlaceable.m_transform;
      if (pCVar6 != (CMatrix *)0x0) {
        pCVar4 = (CSimpleTransform *)&pCVar6->tx;
      }
      CColStore::EnsureCollisionIsInMemory(&pCVar4->m_translate);
      CIplStore::AddIplsNeededAtPosn(&local_60.m_translate);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = ((CWorld::Players[0].pRemoteVehicle)->super_CPhysical).super_CEntity.super_CPlaceable
               .m_pMat;
      pRVar1 = (RwV3d *)&((CWorld::Players[0].pRemoteVehicle)->super_CPhysical).super_CEntity.
                         super_CPlaceable.m_transform;
      if (pCVar6 != (CMatrix *)0x0) {
        pRVar1 = (RwV3d *)&pCVar6->tx;
      }
      CIplStore::LoadIpls((CVector)*pRVar1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = ((CWorld::Players[0].pRemoteVehicle)->super_CPhysical).super_CEntity.super_CPlaceable
               .m_pMat;
      pCVar4 = &((CWorld::Players[0].pRemoteVehicle)->super_CPhysical).super_CEntity.
                super_CPlaceable.m_transform;
      if (pCVar6 != (CMatrix *)0x0) {
        pCVar4 = (CSimpleTransform *)&pCVar6->tx;
      }
    }
    CIplStore::EnsureIplsAreInMemory(&pCVar4->m_translate);
    if (ms_bEnableRequestListPurge != false) {
                    /* Begin: inline void PurgeRequestList(void)
                       Unresolved local var: CStreamingInfo * pToDelete@[???]
                       Unresolved local var: CStreamingInfo * pPrev@[???] */
                    /* Begin: inline CStreamingInfo * GetPrev(CStreamingInfo * this) */
      if ((long)ms_pEndRequestedList->m_prevIndex == -1) {
        pCVar5 = (CStreamingInfo *)0x0;
      }
      else {
        pCVar5 = CStreamingInfo::ms_pArrayBase + ms_pEndRequestedList->m_prevIndex;
      }
      pCVar7 = ms_pStartRequestedList;
      if (pCVar5 != ms_pStartRequestedList) {
        do {
                    /* Begin: inline CStreamingInfo * GetPrev(CStreamingInfo * this) */
          if ((long)pCVar5->m_prevIndex == -1) {
            pCVar8 = (CStreamingInfo *)0x0;
          }
          else {
            pCVar8 = CStreamingInfo::ms_pArrayBase + pCVar5->m_prevIndex;
          }
                    /* Begin: inline uint8 IsFlagSet(CStreamingInfo * this, int32 flag) */
          if ((pCVar5->m_flags & 0x1e) == 0) {
            RemoveModel((int)((ulong)&pCVar5[-0x7f4e1].m_status >> 2) * -0x33333333);
            pCVar7 = ms_pStartRequestedList;
          }
          pCVar5 = pCVar8;
        } while (pCVar8 != pCVar7);
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x492478` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x492478` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x492478` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x492478` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x492478` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4924a8` | **COPY** | `(ram, 0xcc24f4, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 6 | `0x4924ac` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 7 | `0x4924ac` | **INDIRECT** | `(ram, 0xa72e38, 8)` | `(ram, 0xa72e38, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4924ac` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4924ac` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4924ac` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4924ac` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4924ac` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4924ac` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4924ac` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4924ac` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4924ac` | **INDIRECT** | `(ram, 0xa729e0, 1)` | `(ram, 0xa729e0, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4924ac` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4924ac` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4924ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4924ac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4924ac` | **INDIRECT** | `(ram, 0xcc24f4, 4)` | `(ram, 0xcc24f4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4924ac` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4924ac` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4924ac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4924ac` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4924ac` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4924ac` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4924c4` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (ram, 0xa72e38, 8)` | Floating-point subtraction |
| 29 | `0x4924cc` | **FLOAT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 30 | `0x4924d0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x4924d0` | **CBRANCH** | `` | `(ram, 0x4924e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4924d8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 33 | `0x4924d8` | **CBRANCH** | `` | `(ram, 0x4924e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4924dc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 35 | `0x4924e0` | **BRANCH** | `` | `(ram, 0x4924f0, 1)` | Unconditional jump to target address |
| 36 | `0x4924e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be80d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x4924f0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4924f8` | **CALLOTHER** | `(unique, 0x100005de, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 39 | `0x4924f8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100005de, 4)` | Type cast without changing bit representation |
| 40 | `0x4924fc` | **CALL** | `` | `(ram, 0x32c710, 8), (register, 0x5000, 4), (register, 0x4000, 1)` | Direct function call |
| 41 | `0x4924fc` | **INDIRECT** | `(ram, 0xa72e38, 8)` | `(unique, 0x100005d6, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4924fc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4924fc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4924fc` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4924fc` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4924fc` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4924fc` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4924fc` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4924fc` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4924fc` | **INDIRECT** | `(ram, 0xa729e0, 1)` | `(ram, 0xa729e0, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4924fc` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4924fc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4924fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4924fc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4924fc` | **INDIRECT** | `(ram, 0xcc24f4, 4)` | `(ram, 0xcc24f4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4924fc` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4924fc` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4924fc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4924fc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4924fc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4924fc` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4924fc` | **COPY** | `(unique, 0x100005d6, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 63 | `0x492520` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x100001bf, 1), (unique, 0x100001c0, 1)` | Boolean AND |
| 64 | `0x492520` | **CBRANCH** | `` | `(ram, 0x492540, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x492520` | **INT_EQUAL** | `(unique, 0x100001bf, 1)` | `(ram, 0xcdc595, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 66 | `0x492520` | **INT_EQUAL** | `(unique, 0x100001c0, 1)` | `(ram, 0xcdc594, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 67 | `0x492524` | **MULTIEQUAL** | `(ram, 0xa72e38, 8)` | `(ram, 0xa72e38, 8), (ram, 0xa72e38, 8), (ram, 0xa72e38, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x492524` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x492524` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x492524` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x492524` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x492524` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x492524` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x492524` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x492524` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x492524` | **MULTIEQUAL** | `(ram, 0xa729e0, 1)` | `(ram, 0xa729e0, 1), (ram, 0xa729e0, 1), (ram, 0xa729e0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x492524` | **MULTIEQUAL** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x492524` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x492524` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x492524` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x492524` | **MULTIEQUAL** | `(ram, 0xcc24f4, 4)` | `(ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x492524` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x492524` | **MULTIEQUAL** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x492524` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x492524` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x492524` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x492524` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x49253c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 89 | `0x49253c` | **COPY** | `(ram, 0xa72e38, 8)` | `(ram, 0xa72e38, 8)` | Direct copy/assignment of a value |
| 90 | `0x49253c` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 91 | `0x49253c` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 92 | `0x49253c` | **COPY** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1)` | Direct copy/assignment of a value |
| 93 | `0x49253c` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |
| 94 | `0x49253c` | **COPY** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1)` | Direct copy/assignment of a value |
| 95 | `0x49253c` | **COPY** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8)` | Direct copy/assignment of a value |
| 96 | `0x49253c` | **COPY** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8)` | Direct copy/assignment of a value |
| 97 | `0x49253c` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 98 | `0x49253c` | **COPY** | `(ram, 0xa729e0, 1)` | `(ram, 0xa729e0, 1)` | Direct copy/assignment of a value |
| 99 | `0x49253c` | **COPY** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1)` | Direct copy/assignment of a value |
| 100 | `0x49253c` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 101 | `0x49253c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 102 | `0x49253c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 103 | `0x49253c` | **COPY** | `(ram, 0xcc24f4, 4)` | `(ram, 0xcc24f4, 4)` | Direct copy/assignment of a value |
| 104 | `0x49253c` | **COPY** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1)` | Direct copy/assignment of a value |
| 105 | `0x49253c` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 106 | `0x49253c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 107 | `0x49253c` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 108 | `0x49253c` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 109 | `0x49253c` | **COPY** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8)` | Direct copy/assignment of a value |
| 110 | `0x492550` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bc40, 8), (unique, 0x1000021e, 8), (const, 0x0, 4)` | Direct function call |
| 111 | `0x492550` | **INDIRECT** | `(ram, 0xa72e38, 8)` | `(ram, 0xa72e38, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x492550` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x492550` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x492550` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x492550` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x492550` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x492550` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x492550` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x492550` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x492550` | **INDIRECT** | `(ram, 0xa729e0, 1)` | `(ram, 0xa729e0, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x492550` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x492550` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x492550` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x492550` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x492550` | **INDIRECT** | `(ram, 0xcc24f4, 4)` | `(ram, 0xcc24f4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x492550` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x492550` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x492550` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x492550` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x492550` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x492550` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x492550` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x492568` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x492568` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x10000226, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x492568` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000025e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x49256c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x492570` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 138 | `0x49257c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x49257c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000586, 8), (unique, 0x1000058e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x49257c` | **COPY** | `(unique, 0x10000586, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 141 | `0x49257c` | **COPY** | `(unique, 0x1000058e, 8)` | `(unique, 0x100005e2, 8)` | Direct copy/assignment of a value |
| 142 | `0x49257c` | **CAST** | `(unique, 0x100005e2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 143 | `0x492580` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x492580` | **PTRSUB** | `(unique, 0x100005ea, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x492580` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000037e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x492580` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(unique, 0x100005ea, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 147 | `0x49258c` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 148 | `0x492590` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x100001c1, 1), (unique, 0x100001c2, 1)` | Boolean AND |
| 149 | `0x492590` | **CBRANCH** | `` | `(ram, 0x4926c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 150 | `0x492590` | **INT_EQUAL** | `(unique, 0x100001c1, 1)` | `(ram, 0xcd3df0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 151 | `0x492590` | **INT_EQUAL** | `(unique, 0x100001c2, 1)` | `(ram, 0x9f2180, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 152 | `0x492594` | **MULTIEQUAL** | `(ram, 0xa72e38, 8)` | `(ram, 0xa72e38, 8), (ram, 0xa72e38, 8), (ram, 0xa72e38, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x492594` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x492594` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x492594` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x492594` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x492594` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x492594` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x492594` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x492594` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x492594` | **MULTIEQUAL** | `(ram, 0xa729e0, 1)` | `(ram, 0xa729e0, 1), (ram, 0xa729e0, 1), (ram, 0xa729e0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x492594` | **MULTIEQUAL** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x492594` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x492594` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x492594` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x492594` | **MULTIEQUAL** | `(ram, 0xcc24f4, 4)` | `(ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x492594` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x492594` | **MULTIEQUAL** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x492594` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x492594` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x492594` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x492594` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x4925a0` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc590, 4), (const, 0x7f, 4)` | Bitwise AND |
| 174 | `0x4925a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x6a, 4)` | Integer equality comparison (==) |
| 175 | `0x4925a8` | **CBRANCH** | `` | `(ram, 0x492600, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 176 | `0x4925b8` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4925b8` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4925b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000027e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4925c0` | **COPY** | `(ram, 0xa72d6c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 180 | `0x4925c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4925c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 182 | `0x4925cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x4925cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000576, 8), (unique, 0x1000057e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x4925cc` | **COPY** | `(unique, 0x10000576, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 185 | `0x4925cc` | **COPY** | `(unique, 0x1000057e, 8)` | `(unique, 0x10000602, 8)` | Direct copy/assignment of a value |
| 186 | `0x4925cc` | **CAST** | `(unique, 0x10000602, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 187 | `0x4925d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 188 | `0x4925d0` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4925d0` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(unique, 0x10000396, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4925d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000436, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4925d8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x43fa0000, 4)` | Floating-point less-than |
| 192 | `0x4925dc` | **CBRANCH** | `` | `(ram, 0x492600, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 193 | `0x4925e0` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4925e0` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(unique, 0x10000516, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4925e0` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(unique, 0x1000051e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4925e0` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4925e0` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(unique, 0x1000052e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4925e0` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(unique, 0x10000536, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4925e0` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 200 | `0x4925e0` | **LOAD** | `(unique, 0x1000019e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000526, 8)` | Load value from memory address |
| 201 | `0x4925e0` | **LOAD** | `(unique, 0x100001a2, 4)` | `(const, 0x1b1, 4), (unique, 0x1000053e, 8)` | Load value from memory address |
| 202 | `0x4925e0` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x1000060a, 4)` | Direct copy/assignment of a value |
| 203 | `0x4925e0` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x1000060e, 4)` | Direct copy/assignment of a value |
| 204 | `0x4925e0` | **CAST** | `(unique, 0x1000060a, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| 205 | `0x4925e0` | **CAST** | `(unique, 0x1000060e, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| 206 | `0x4925f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322220, 8), (unique, 0x10000216, 8), (VARIABLE, 0x0, 12), (co...` | Direct function call |
| 207 | `0x4925f4` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 208 | `0x4925f4` | **INDIRECT** | `(ram, 0xa72e38, 8)` | `(ram, 0xa72e38, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4925f4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4925f4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4925f4` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4925f4` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4925f4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4925f4` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4925f4` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4925f4` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4925f4` | **INDIRECT** | `(ram, 0xa729e0, 1)` | `(ram, 0xa729e0, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4925f4` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4925f4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4925f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4925f4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4925f4` | **INDIRECT** | `(ram, 0xcc24f4, 4)` | `(ram, 0xcc24f4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4925f4` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4925f4` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4925f4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4925f4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4925f4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4925f4` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4925f4` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x492600` | **MULTIEQUAL** | `(ram, 0xa72e38, 8)` | `(ram, 0xa72e38, 8), (ram, 0xa72e38, 8), (ram, 0xa72e38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x492600` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x492600` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x492600` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x492600` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x492600` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x492600` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x492600` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x492600` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x492600` | **MULTIEQUAL** | `(ram, 0xa729e0, 1)` | `(ram, 0xa729e0, 1), (ram, 0xa729e0, 1), (ram, 0xa729e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x492600` | **MULTIEQUAL** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x492600` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x492600` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x492600` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x492600` | **MULTIEQUAL** | `(ram, 0xcc24f4, 4)` | `(ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x492600` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x492600` | **MULTIEQUAL** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x492600` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x492600` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x492600` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x492600` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x492604` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9f2180, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 252 | `0x492604` | **CBRANCH** | `` | `(ram, 0x492700, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 253 | `0x492608` | **CALL** | `` | `(ram, 0x494008, 8)` | Direct function call |
| 254 | `0x492608` | **INDIRECT** | `(ram, 0xa72e38, 8)` | `(ram, 0xa72e38, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x492608` | **MULTIEQUAL** | `(ram, 0xa72e38, 8)` | `(ram, 0xa72e38, 8), (ram, 0xa72e38, 8), (ram, 0xa72e38, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x492608` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x492608` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x492608` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x492608` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x492608` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x492608` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x492608` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x492608` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x492608` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x492608` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x492608` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x492608` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x492608` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x492608` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x492608` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x492608` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x492608` | **INDIRECT** | `(ram, 0xa729e0, 1)` | `(ram, 0xa729e0, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x492608` | **MULTIEQUAL** | `(ram, 0xa729e0, 1)` | `(ram, 0xa729e0, 1), (ram, 0xa729e0, 1), (ram, 0xa729e0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x492608` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x492608` | **MULTIEQUAL** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x492608` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x492608` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x492608` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x492608` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x492608` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x492608` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x492608` | **INDIRECT** | `(ram, 0xcc24f4, 4)` | `(ram, 0xcc24f4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x492608` | **MULTIEQUAL** | `(ram, 0xcc24f4, 4)` | `(ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x492608` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x492608` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x492608` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x492608` | **MULTIEQUAL** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x492608` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x492608` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x492608` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x492608` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x492608` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x492608` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x492608` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x492608` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x492610` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 297 | `0x492610` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 298 | `0x492610` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 299 | `0x492610` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 300 | `0x492610` | **INDIRECT** | `(register, 0x4008, 1)` | `(const, 0x0, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x492610` | **INDIRECT** | `(ram, 0xa72e38, 8)` | `(ram, 0xa72e38, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x492610` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x492610` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x492610` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x492610` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x492610` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x492610` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x492610` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x492610` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x492610` | **INDIRECT** | `(ram, 0xa729e0, 1)` | `(ram, 0xa729e0, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x492610` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x492610` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x492610` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x492610` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x492610` | **INDIRECT** | `(ram, 0xcc24f4, 4)` | `(ram, 0xcc24f4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x492610` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x492610` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x492610` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x492610` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x492610` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x492610` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x492628` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc818, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 323 | `0x492628` | **CBRANCH** | `` | `(ram, 0x492768, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 324 | `0x492630` | **CALL** | `` | `(ram, 0x31c260, 8), (unique, 0x10000622, 8)` | Direct function call |
| 325 | `0x492630` | **INDIRECT** | `(register, 0x4008, 1)` | `(const, 0x0, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x492630` | **INDIRECT** | `(ram, 0xa72e38, 8)` | `(ram, 0xa72e38, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x492630` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x492630` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x492630` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x492630` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x492630` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x492630` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x492630` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x492630` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x492630` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x492630` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x492630` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x492630` | **INDIRECT** | `(ram, 0xa729e0, 1)` | `(ram, 0xa729e0, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x492630` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x492630` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x492630` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x492630` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x492630` | **INDIRECT** | `(ram, 0xcc24f4, 4)` | `(ram, 0xcc24f4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x492630` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x492630` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x492630` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x492630` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x492630` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x492630` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x492630` | **PTRSUB** | `(unique, 0x10000622, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 351 | `0x49263c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 352 | `0x49263c` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(ram, 0xcdc818, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x49263c` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x1000029e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x49263c` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(unique, 0x100003ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x49263c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000044e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x492640` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(ram, 0xcdc818, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x492640` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x100002ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x492640` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0x100003be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x492640` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000045e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x492644` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x492648` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 362 | `0x49264c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 363 | `0x49264c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000566, 8), (unique, 0x1000056e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x49264c` | **COPY** | `(unique, 0x10000566, 8)` | `(unique, 0x1000062a, 8)` | Direct copy/assignment of a value |
| 365 | `0x49264c` | **COPY** | `(unique, 0x1000056e, 8)` | `(unique, 0x10000632, 8)` | Direct copy/assignment of a value |
| 366 | `0x49264c` | **CAST** | `(unique, 0x1000062a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 367 | `0x49264c` | **CAST** | `(unique, 0x10000632, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 368 | `0x492654` | **LOAD** | `(unique, 0x100001c3, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 369 | `0x492658` | **CALL** | `` | `(ram, 0x31c390, 8), (const, 0x0, 8), (unique, 0x1000063a, 12), (regis...` | Direct function call |
| 370 | `0x492658` | **INDIRECT** | `(ram, 0xa72e38, 8)` | `(ram, 0xa72e38, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x492658` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x492658` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x492658` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x492658` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x492658` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x492658` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x492658` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x492658` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x492658` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x492658` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x492658` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x492658` | **INDIRECT** | `(ram, 0xa729e0, 1)` | `(ram, 0xa729e0, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x492658` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x492658` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x492658` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x492658` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x492658` | **INDIRECT** | `(ram, 0xcc24f4, 4)` | `(ram, 0xcc24f4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x492658` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x492658` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x492658` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x492658` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x492658` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x492658` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x492658` | **CAST** | `(unique, 0x1000063a, 12)` | `(unique, 0x100001c3, 12)` | Type cast without changing bit representation |
| 395 | `0x492660` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 396 | `0x492660` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(ram, 0xcdc818, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x492660` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x100002c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x492660` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(unique, 0x100003ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x492660` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000046e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x492664` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(ram, 0xcdc818, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x492664` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x492664` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(unique, 0x100003de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x492664` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000047e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x492668` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x49266c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 406 | `0x492670` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 407 | `0x492670` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000556, 8), (unique, 0x1000055e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x492670` | **COPY** | `(unique, 0x10000556, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 409 | `0x492670` | **COPY** | `(unique, 0x1000055e, 8)` | `(unique, 0x10000646, 8)` | Direct copy/assignment of a value |
| 410 | `0x492670` | **CAST** | `(unique, 0x10000646, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 411 | `0x492674` | **CALL** | `` | `(ram, 0x3304b0, 8), (unique, 0x1000064e, 8)` | Direct function call |
| 412 | `0x492674` | **INDIRECT** | `(ram, 0xa72e38, 8)` | `(ram, 0xa72e38, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x492674` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x492674` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x492674` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x492674` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x492674` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x492674` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x492674` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x492674` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x492674` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x492674` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x492674` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x492674` | **INDIRECT** | `(ram, 0xa729e0, 1)` | `(ram, 0xa729e0, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x492674` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x492674` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x492674` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x492674` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x492674` | **INDIRECT** | `(ram, 0xcc24f4, 4)` | `(ram, 0xcc24f4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x492674` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x492674` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x492674` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x492674` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x492674` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x492674` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x492674` | **PTRSUB** | `(unique, 0x1000064e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 437 | `0x49267c` | **CALL** | `` | `(ram, 0x320530, 8), (unique, 0x10000656, 8)` | Direct function call |
| 438 | `0x49267c` | **INDIRECT** | `(ram, 0xa72e38, 8)` | `(ram, 0xa72e38, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x49267c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x49267c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x49267c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x49267c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x49267c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x49267c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x49267c` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x49267c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x49267c` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x49267c` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x49267c` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x49267c` | **INDIRECT** | `(ram, 0xa729e0, 1)` | `(ram, 0xa729e0, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x49267c` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x49267c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x49267c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x49267c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x49267c` | **INDIRECT** | `(ram, 0xcc24f4, 4)` | `(ram, 0xcc24f4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x49267c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x49267c` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x49267c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x49267c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x49267c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x49267c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x49267c` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 463 | `0x492688` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 464 | `0x492688` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(ram, 0xcdc818, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x492688` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(unique, 0x100002ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x492688` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(unique, 0x100003ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x492688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000048e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x49268c` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(ram, 0xcdc818, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x49268c` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0x100002fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x49268c` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(unique, 0x100003fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x49268c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000049e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x492690` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x492694` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 474 | `0x492698` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 475 | `0x492698` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000546, 8), (unique, 0x1000054e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x492698` | **COPY** | `(unique, 0x10000546, 8)` | `(unique, 0x1000065e, 8)` | Direct copy/assignment of a value |
| 477 | `0x492698` | **COPY** | `(unique, 0x1000054e, 8)` | `(unique, 0x10000666, 8)` | Direct copy/assignment of a value |
| 478 | `0x492698` | **CAST** | `(unique, 0x1000065e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 479 | `0x492698` | **CAST** | `(unique, 0x10000666, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 480 | `0x4926a0` | **LOAD** | `(unique, 0x100001cf, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 481 | `0x4926a4` | **CALL** | `` | `(ram, 0x321530, 8), (unique, 0x1000066e, 12), (const, 0x0, 1)` | Direct function call |
| 482 | `0x4926a4` | **INDIRECT** | `(ram, 0xa72e38, 8)` | `(ram, 0xa72e38, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4926a4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4926a4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4926a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4926a4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4926a4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x4926a4` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x4926a4` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x4926a4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4926a4` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x4926a4` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x4926a4` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x4926a4` | **INDIRECT** | `(ram, 0xa729e0, 1)` | `(ram, 0xa729e0, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4926a4` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x4926a4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x4926a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x4926a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x4926a4` | **INDIRECT** | `(ram, 0xcc24f4, 4)` | `(ram, 0xcc24f4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x4926a4` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x4926a4` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x4926a4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x4926a4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x4926a4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x4926a4` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x4926a4` | **CAST** | `(unique, 0x1000066e, 12)` | `(unique, 0x100001cf, 12)` | Type cast without changing bit representation |
| 507 | `0x4926ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 508 | `0x4926ac` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(ram, 0xcdc818, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x4926ac` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(unique, 0x10000316, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x4926ac` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(unique, 0x1000040e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x4926ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ae, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x4926b0` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(ram, 0xcdc818, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x4926b0` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(unique, 0x10000326, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x4926b0` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(unique, 0x1000041e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x4926b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x4926b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x4926b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 518 | `0x4926bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 519 | `0x4926bc` | **COPY** | `(unique, 0x1000059e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 520 | `0x4926bc` | **COPY** | `(unique, 0x100005a6, 8)` | `(unique, 0x1000067a, 8)` | Direct copy/assignment of a value |
| 521 | `0x4926bc` | **CAST** | `(unique, 0x1000067a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 522 | `0x4926cc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0x42480000, 4)` | Floating-point less-than |
| 523 | `0x4926d0` | **CBRANCH** | `` | `(ram, 0x492858, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 524 | `0x4926e0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcdc818, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 525 | `0x4926e0` | **CBRANCH** | `` | `(ram, 0x492858, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 526 | `0x4926f0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 527 | `0x4926f0` | **CBRANCH** | `` | `(ram, 0x492594, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 528 | `0x4926f8` | **CALL** | `` | `(ram, 0x492b6c, 8), (unique, 0x100005fa, 8), (const, 0x0, 4)` | Direct function call |
| 529 | `0x4926f8` | **INDIRECT** | `(ram, 0xa72e38, 8)` | `(ram, 0xa72e38, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x4926f8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x4926f8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x4926f8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x4926f8` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x4926f8` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x4926f8` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x4926f8` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x4926f8` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x4926f8` | **INDIRECT** | `(ram, 0xa729e0, 1)` | `(ram, 0xa729e0, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x4926f8` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x4926f8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4926f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4926f8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4926f8` | **INDIRECT** | `(ram, 0xcc24f4, 4)` | `(ram, 0xcc24f4, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4926f8` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4926f8` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4926f8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4926f8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4926f8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4926f8` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x4926f8` | **PTRSUB** | `(unique, 0x100005fa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 551 | `0x4926fc` | **BRANCH** | `` | `(ram, 0x492594, 1)` | Unconditional jump to target address |
| 552 | `0x492708` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0x42480000, 4)` | Floating-point less-than |
| 553 | `0x49270c` | **CBRANCH** | `` | `(ram, 0x492608, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 554 | `0x49271c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xca8926, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 555 | `0x49271c` | **CBRANCH** | `` | `(ram, 0x492608, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 556 | `0x49272c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 557 | `0x49272c` | **CBRANCH** | `` | `(ram, 0x492608, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 558 | `0x492734` | **CALL** | `` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 559 | `0x492734` | **INDIRECT** | `(ram, 0xa72e38, 8)` | `(ram, 0xa72e38, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x492734` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x492734` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x492734` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x492734` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x492734` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x492734` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x492734` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x492734` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x492734` | **INDIRECT** | `(ram, 0xa729e0, 1)` | `(ram, 0xa729e0, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x492734` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x492734` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x492734` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x492734` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x492734` | **INDIRECT** | `(ram, 0xcc24f4, 4)` | `(ram, 0xcc24f4, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x492734` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x492734` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x492734` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x492734` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x492734` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x492734` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x49273c` | **CALL** | `` | `(ram, 0x492cfc, 8), (unique, 0x10000612, 8)` | Direct function call |
| 581 | `0x49273c` | **INDIRECT** | `(ram, 0xa72e38, 8)` | `(ram, 0xa72e38, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x49273c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x49273c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x49273c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x49273c` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x49273c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x49273c` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x49273c` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x49273c` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x49273c` | **INDIRECT** | `(ram, 0xa729e0, 1)` | `(ram, 0xa729e0, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x49273c` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x49273c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x49273c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x49273c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x49273c` | **INDIRECT** | `(ram, 0xcc24f4, 4)` | `(ram, 0xcc24f4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x49273c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x49273c` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x49273c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x49273c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x49273c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x49273c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x49273c` | **PTRSUB** | `(unique, 0x10000612, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 603 | `0x492744` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcd3df0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 604 | `0x492744` | **CBRANCH** | `` | `(ram, 0x492608, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 605 | `0x492750` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0xa729d8, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 606 | `0x492750` | **CBRANCH** | `` | `(ram, 0x492608, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 607 | `0x492754` | **CALL** | `` | `(ram, 0x492df4, 8)` | Direct function call |
| 608 | `0x492754` | **INDIRECT** | `(ram, 0xa72e38, 8)` | `(ram, 0xa72e38, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x492754` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x492754` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x492754` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x492754` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x492754` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x492754` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x492754` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x492754` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x492754` | **INDIRECT** | `(ram, 0xa729e0, 1)` | `(ram, 0xa729e0, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x492754` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x492754` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x492754` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x492754` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x492754` | **INDIRECT** | `(ram, 0xcc24f4, 4)` | `(ram, 0xcc24f4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x492754` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x492754` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x492754` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x492754` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x492754` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x492754` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x49275c` | **CALL** | `` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 630 | `0x49275c` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x49275c` | **INDIRECT** | `(ram, 0xa72e38, 8)` | `(ram, 0xa72e38, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x49275c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x49275c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x49275c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x49275c` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x49275c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x49275c` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x49275c` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x49275c` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x49275c` | **INDIRECT** | `(ram, 0xa729e0, 1)` | `(ram, 0xa729e0, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x49275c` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x49275c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x49275c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x49275c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x49275c` | **INDIRECT** | `(ram, 0xcc24f4, 4)` | `(ram, 0xcc24f4, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x49275c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x49275c` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x49275c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x49275c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x49275c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x49275c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x492760` | **CALL** | `` | `(ram, 0x4938e4, 8), (register, 0x4000, 8)` | Direct function call |
| 653 | `0x492760` | **INDIRECT** | `(ram, 0xa72e38, 8)` | `(ram, 0xa72e38, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x492760` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x492760` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x492760` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x492760` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x492760` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x492760` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x492760` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x492760` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x492760` | **INDIRECT** | `(ram, 0xa729e0, 1)` | `(ram, 0xa729e0, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x492760` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x492760` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x492760` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x492760` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x492760` | **INDIRECT** | `(ram, 0xcc24f4, 4)` | `(ram, 0xcc24f4, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x492760` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x492760` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x492760` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x492760` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x492760` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x492760` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x492764` | **BRANCH** | `` | `(ram, 0x492608, 1)` | Unconditional jump to target address |
| 675 | `0x49276c` | **CALL** | `` | `(ram, 0x31c390, 8), (const, 0x0, 8), (VARIABLE, 0x0, 12), (register, ...` | Direct function call |
| 676 | `0x49276c` | **INDIRECT** | `(ram, 0xa72e38, 8)` | `(ram, 0xa72e38, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x49276c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x49276c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x49276c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x49276c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x49276c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x49276c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x49276c` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x49276c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x49276c` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x49276c` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x49276c` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x49276c` | **INDIRECT** | `(ram, 0xa729e0, 1)` | `(ram, 0xa729e0, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x49276c` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x49276c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x49276c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x49276c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x49276c` | **INDIRECT** | `(ram, 0xcc24f4, 4)` | `(ram, 0xcc24f4, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x49276c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x49276c` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x49276c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x49276c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x49276c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x49276c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x492774` | **CALL** | `` | `(ram, 0x3304b0, 8), (unique, 0x1000061a, 8)` | Direct function call |
| 701 | `0x492774` | **INDIRECT** | `(ram, 0xa72e38, 8)` | `(ram, 0xa72e38, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x492774` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x492774` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x492774` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x492774` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x492774` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x492774` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x492774` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x492774` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x492774` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x492774` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x492774` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x492774` | **INDIRECT** | `(ram, 0xa729e0, 1)` | `(ram, 0xa729e0, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x492774` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x492774` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x492774` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x492774` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x492774` | **INDIRECT** | `(ram, 0xcc24f4, 4)` | `(ram, 0xcc24f4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x492774` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x492774` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x492774` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x492774` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x492774` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x492774` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x492774` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 726 | `0x49277c` | **PIECE** | `(unique, 0x100001e7, 8)` | `(unique, 0x100001eb, 4), (unique, 0x100001e7, 4)` | Concatenate two values into a larger one |
| 727 | `0x49277c` | **PIECE** | `(unique, 0x100001e7, 12)` | `(unique, 0x100001ef, 4), (unique, 0x100001e7, 8)` | Concatenate two values into a larger one |
| 728 | `0x49277c` | **COPY** | `(unique, 0x100001ef, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 729 | `0x49277c` | **COPY** | `(unique, 0x100001eb, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| 730 | `0x49277c` | **COPY** | `(unique, 0x100001e7, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| 731 | `0x492784` | **CALL** | `` | `(ram, 0x321530, 8), (unique, 0x100001e7, 12), (const, 0x0, 1)` | Direct function call |
| 732 | `0x492784` | **INDIRECT** | `(ram, 0xa72e38, 8)` | `(ram, 0xa72e38, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x492784` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x492784` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x492784` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x492784` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x492784` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x492784` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x492784` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x492784` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x492784` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x492784` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x492784` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x492784` | **INDIRECT** | `(ram, 0xa729e0, 1)` | `(ram, 0xa729e0, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x492784` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x492784` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x492784` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x492784` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x492784` | **INDIRECT** | `(ram, 0xcc24f4, 4)` | `(ram, 0xcc24f4, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x492784` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x492784` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x492784` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x492784` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x492784` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x492784` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x492788` | **COPY** | `(unique, 0x10000596, 8)` | `(register, 0x8, 8)` | Direct copy/assignment of a value |
| 757 | `0x49278c` | **CALL** | `` | `(ram, 0x330930, 8), (unique, 0x10000682, 8)` | Direct function call |
| 758 | `0x49278c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000596, 8), (unique, 0x1000059e, 8), (unique, 0x100005a6...` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x49278c` | **INDIRECT** | `(ram, 0xa72e38, 8)` | `(ram, 0xa72e38, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x49278c` | **MULTIEQUAL** | `(ram, 0xa72e38, 8)` | `(ram, 0xa72e38, 8), (ram, 0xa72e38, 8), (ram, 0xa72e38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x49278c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x49278c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x49278c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x49278c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x49278c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x49278c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x49278c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x49278c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x49278c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x49278c` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x49278c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x49278c` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x49278c` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x49278c` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x49278c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x49278c` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x49278c` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x49278c` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x49278c` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x49278c` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x49278c` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x49278c` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x49278c` | **INDIRECT** | `(ram, 0xa729e0, 1)` | `(ram, 0xa729e0, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x49278c` | **MULTIEQUAL** | `(ram, 0xa729e0, 1)` | `(ram, 0xa729e0, 1), (ram, 0xa729e0, 1), (ram, 0xa729e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x49278c` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x49278c` | **MULTIEQUAL** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x49278c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x49278c` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x49278c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x49278c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x49278c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x49278c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x49278c` | **INDIRECT** | `(ram, 0xcc24f4, 4)` | `(ram, 0xcc24f4, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x49278c` | **MULTIEQUAL** | `(ram, 0xcc24f4, 4)` | `(ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x49278c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x49278c` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x49278c` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x49278c` | **MULTIEQUAL** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x49278c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x49278c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x49278c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x49278c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x49278c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x49278c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x49278c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x49278c` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x49278c` | **PTRSUB** | `(unique, 0x10000682, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 808 | `0x49279c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa729e0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 809 | `0x49279c` | **CBRANCH** | `` | `(ram, 0x492524, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 810 | `0x4927ac` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 811 | `0x4927ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 812 | `0x4927ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(ram, 0xa729d0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x4927b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 814 | `0x4927b4` | **CBRANCH** | `` | `(ram, 0x4927d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 815 | `0x4927cc` | **PTRADD** | `(register, 0x4040, 8)` | `(ram, 0x9f2178, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 816 | `0x4927d0` | **BRANCH** | `` | `(ram, 0x4927d8, 1)` | Unconditional jump to target address |
| 817 | `0x4927d4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 818 | `0x4927d8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x4927e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (ram, 0xa729c8, 8)` | Integer inequality comparison (!=) |
| 820 | `0x4927e8` | **CBRANCH** | `` | `(ram, 0x492524, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 821 | `0x4927e8` | **COPY** | `(unique, 0x100005ce, 8)` | `(ram, 0xa729c8, 8)` | Direct copy/assignment of a value |
| 822 | `0x492808` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 823 | `0x492808` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 824 | `0x492808` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100005ae, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x492808` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100005c6, 8), (unique, 0x100005ce, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x492808` | **MULTIEQUAL** | `(ram, 0xa72e38, 8)` | `(ram, 0xa72e38, 8), (ram, 0xa72e38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x492808` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x492808` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x492808` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x492808` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x492808` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x492808` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x492808` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x492808` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x492808` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x492808` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x492808` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x492808` | **MULTIEQUAL** | `(ram, 0xa729e0, 1)` | `(ram, 0xa729e0, 1), (ram, 0xa729e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x492808` | **MULTIEQUAL** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x492808` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x492808` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x492808` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x492808` | **MULTIEQUAL** | `(ram, 0xcc24f4, 4)` | `(ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x492808` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x492808` | **MULTIEQUAL** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x492808` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x492808` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x492808` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x492808` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x492808` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x49280c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 852 | `0x492810` | **CBRANCH** | `` | `(ram, 0x492824, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 853 | `0x49281c` | **PTRADD** | `(register, 0x40c0, 8)` | `(ram, 0x9f2178, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 854 | `0x492820` | **BRANCH** | `` | `(ram, 0x492828, 1)` | Unconditional jump to target address |
| 855 | `0x492824` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 856 | `0x492828` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 857 | `0x492828` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x492828` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x49282c` | **INT_AND** | `(unique, 0x100001be, 1)` | `(unique, 0x4a100, 1), (const, 0x1e, 1)` | Bitwise AND |
| 860 | `0x492830` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100001be, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 861 | `0x492830` | **CBRANCH** | `` | `(ram, 0x492848, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 862 | `0x492830` | **COPY** | `(unique, 0x100005b6, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 863 | `0x492834` | **PTRADD** | `(unique, 0x10000366, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffff80b1f, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 864 | `0x492834` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000366, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x492838` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x1000068a, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 866 | `0x492838` | **CAST** | `(unique, 0x1000068a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 867 | `0x49283c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (const, 0xcccccccd, 4)` | Integer multiplication |
| 868 | `0x49283c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 869 | `0x492840` | **CALL** | `` | `(ram, 0x491ff0, 8), (unique, 0x55e00, 4)` | Direct function call |
| 870 | `0x492840` | **INDIRECT** | `(ram, 0xa72e38, 8)` | `(ram, 0xa72e38, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x492840` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x492840` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x492840` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x492840` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x492840` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x492840` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x492840` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x492840` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x492840` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x492840` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x492840` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x492840` | **INDIRECT** | `(ram, 0xa729e0, 1)` | `(ram, 0xa729e0, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x492840` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x492840` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x492840` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x492840` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x492840` | **INDIRECT** | `(ram, 0xcc24f4, 4)` | `(ram, 0xcc24f4, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x492840` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x492840` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x492840` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x492840` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x492840` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x492840` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x492844` | **COPY** | `(unique, 0x100005be, 8)` | `(ram, 0xa729c8, 8)` | Direct copy/assignment of a value |
| 895 | `0x492848` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 896 | `0x492848` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100005b6, 8), (unique, 0x100005be, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x492848` | **MULTIEQUAL** | `(ram, 0xa72e38, 8)` | `(ram, 0xa72e38, 8), (ram, 0xa72e38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x492848` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x492848` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x492848` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x492848` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x492848` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x492848` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x492848` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x492848` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x492848` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x492848` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x492848` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x492848` | **MULTIEQUAL** | `(ram, 0xa729e0, 1)` | `(ram, 0xa729e0, 1), (ram, 0xa729e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x492848` | **MULTIEQUAL** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x492848` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x492848` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x492848` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x492848` | **MULTIEQUAL** | `(ram, 0xcc24f4, 4)` | `(ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x492848` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x492848` | **MULTIEQUAL** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x492848` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x492848` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x492848` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x492848` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x492850` | **CBRANCH** | `` | `(ram, 0x492808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 922 | `0x492850` | **COPY** | `(unique, 0x100005ae, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 923 | `0x492850` | **COPY** | `(unique, 0x100005c6, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 924 | `0x492864` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd3e10, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 925 | `0x492864` | **CBRANCH** | `` | `(ram, 0x492594, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 926 | `0x49286c` | **CALL** | `` | `(ram, 0x492874, 8), (unique, 0x100005f2, 8), (const, 0x0, 4)` | Direct function call |
| 927 | `0x49286c` | **INDIRECT** | `(ram, 0xa72e38, 8)` | `(ram, 0xa72e38, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x49286c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x49286c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x49286c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x49286c` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x49286c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x49286c` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x49286c` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x49286c` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x49286c` | **INDIRECT** | `(ram, 0xa729e0, 1)` | `(ram, 0xa729e0, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x49286c` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x49286c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x49286c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x49286c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x49286c` | **INDIRECT** | `(ram, 0xcc24f4, 4)` | `(ram, 0xcc24f4, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x49286c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x49286c` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x49286c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x49286c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x49286c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x49286c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x49286c` | **PTRSUB** | `(unique, 0x100005f2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 949 | `0x492870` | **BRANCH** | `` | `(ram, 0x492594, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT2FLOAT | P-code operation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| FLOAT_LESS | Floating-point less-than |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_MULT | Integer multiplication |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 319 | 872 | 553 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 334 | 863 | 529 |
| fVar9 | (register, 0x5000, 4) | ? | — | 88 | 3633 | 3545 |
| fVar9 | (register, 0x5000, 4) | ? | — | 152 | 205 | 53 |
| fVar9 | (register, 0x5100, 4) | ? | — | 205 | 2420 | 2215 |
| pCVar8 | (register, 0x40c0, 8) | ? | — | 631 | 3627 | 2996 |
| pCVar8 | (register, 0x40c0, 8) | ? | — | 1576 | 3544 | 1968 |
| pCVar8 | (register, 0x40c0, 8) | ? | — | 640 | 1576 | 936 |
| pCVar7 | (unique, 0x100005b6, 8) | ? | — | 1492 | 3628 | 2136 |
| pCVar7 | (unique, 0x100005be, 8) | ? | — | 1492 | 3629 | 2137 |
| pCVar7 | (unique, 0x100005c6, 8) | ? | — | 1493 | 3630 | 2137 |
| pCVar7 | (unique, 0x100005ce, 8) | ? | — | 1493 | 3631 | 2138 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 631 | 3630 | 2999 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 1493 | 3628 | 2135 |
| dVar10 | (register, 0x5000, 8) | ? | — | 46 | 3632 | 3586 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1014 | 3637 | 2623 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1012 | 3603 | 2591 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1009 | 3648 | 2639 |
| pCVar4 | (unique, 0x10000556, 8) | ? | — | 1009 | 3616 | 2607 |
| pCVar4 | (unique, 0x1000055e, 8) | ? | — | 1009 | 3617 | 2608 |
| pCVar4 | (unique, 0x10000576, 8) | ? | — | 1012 | 3620 | 2608 |
| pCVar4 | (unique, 0x1000057e, 8) | ? | — | 1012 | 3621 | 2609 |
| pCVar4 | (unique, 0x10000586, 8) | ? | — | 1014 | 3622 | 2608 |
| pCVar4 | (unique, 0x1000058e, 8) | ? | — | 1014 | 3623 | 2609 |
| pCVar4 | (unique, 0x10000596, 8) | ? | — | 1370 | 3624 | 2254 |
| pCVar4 | (unique, 0x1000059e, 8) | ? | — | 1370 | 3625 | 2255 |
| pCVar4 | (unique, 0x100005a6, 8) | ? | — | 1370 | 3626 | 2256 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1370 | 3654 | 2284 |
| posn_00 | (register, 0x4000, 8) | ? | — | 743 | 1352 | 609 |
| flush | (register, 0x108, 1) | ? | — | 807 | 2855 | 2048 |
| flush | (register, 0x4000, 1) | ? | — | 88 | 2855 | 2767 |
| flush | (register, 0x4000, 1) | ? | — | 2855 | 2856 | 1 |
| posn | (unique, 0x100001e7, 12) | ? | — | 670 | 2488 | 1818 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 356 | 3525 | 3169 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 408 | 3530 | 3122 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 447 | 3535 | 3088 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 499 | 3540 | 3041 |
| pCVar5 | (unique, 0x100005ae, 8) | ? | — | 1458 | 3627 | 2169 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 1458 | 3546 | 2088 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 576 | 1463 | 887 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 1463 | 3542 | 2079 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 641 | 1463 | 822 |
| bLoadScene_00 | (register, 0x4008, 1) | ? | — | 404 | 2398 | 1994 |
| bLoadScene | (register, 0x4008, 1) | ? | — | 645 | 2426 | 1781 |
| uVar3 | (unique, 0x100001a2, 4) | ? | — | 3608 | 3639 | 31 |
| uVar2 | (unique, 0x1000019e, 4) | ? | — | 3607 | 3640 | 33 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 1010 | 2450 | 1440 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 1008 | 2451 | 1443 |
| pRVar1 | (unique, 0x10000546, 8) | ? | — | 1008 | 3614 | 2606 |
| pRVar1 | (unique, 0x1000054e, 8) | ? | — | 1008 | 3615 | 2607 |
| pRVar1 | (unique, 0x10000566, 8) | ? | — | 1010 | 3618 | 2608 |
| pRVar1 | (unique, 0x1000056e, 8) | ? | — | 1010 | 3619 | 2609 |
| local_60 | (register, 0x5000, 4) | ? | — | 863 | 2505 | 1642 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2505 | 2506 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2506 | 2507 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2507 | 2508 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2508 | 2509 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2509 | 2516 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2502 | 2503 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2503 | 3613 | 1110 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2504 | 2516 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2510 | 2513 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2510 | 2516 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2511 | 2513 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2511 | 2512 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2512 | 2513 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar8 | (register, 0x40c0, 8) | 0x492828 | INT_NOTEQUAL@0x492848, COPY@0x492850 |
| pCVar7 | (register, 0x4048, 8) | 0x492848 | INT_NOTEQUAL@0x492848, COPY@0x492850 |
| pCVar7 | (register, 0x4048, 8) | 0x492808 | COPY@0x492830 |
| pCVar4 | (unique, 0x3b500, 8) | 0x49257c | PTRSUB@0x492580, PTRSUB@0x49286c, PTRSUB@0x4926f8 |
| pCVar4 | (unique, 0x3b500, 8) | 0x4925cc | PTRSUB@0x4925d0, PTRSUB@0x4925e0, PTRSUB@0x4925e0 |
| pCVar4 | (unique, 0x3b500, 8) | 0x492670 | PTRSUB@0x492674 |
| pCVar4 | (register, 0x4000, 8) | 0x49278c | PTRSUB@0x49278c |
| flush | (register, 0x4000, 1) | 0x4924f0 | CALL@0x4924fc |
| pCVar5 | (register, 0x4040, 8) | 0x492808 | PTRSUB@0x492808, PTRSUB@0x492828, PTRADD@0x492834 |
| pCVar5 | (register, 0x4040, 8) | 0x4927d8 | INT_NOTEQUAL@0x4927e4, MULTIEQUAL@0x492808 |
| pRVar1 | (unique, 0x3b500, 8) | 0x49264c | LOAD@0x492654 |
| pRVar1 | (unique, 0x3b500, 8) | 0x492698 | LOAD@0x4926a0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x49278c | INDIRECT@0x49278c |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x492808 | INDIRECT@0x492840, MULTIEQUAL@0x492848 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x492848 | MULTIEQUAL@0x492808 |

### SSA Def-Use Graph

Nodes: 66 | Edges: 154

## Decompiler AST

Nodes: 1949 | Edges: 1948

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x492478 | — |
| block_1 | BlockNode | B1 | 0x4924d4 | — |
| block_2 | BlockNode | B2 | 0x4924e4 | — |
| block_3 | BlockNode | B3 | 0x4924dc | — |
| block_4 | BlockNode | B4 | 0x4924f0 | — |
| block_5 | BlockNode | B5 | 0x492540 | — |
| block_6 | BlockNode | B6 | 0x49257c | — |
| block_7 | BlockNode | B7 | 0x49257c | — |
| block_8 | BlockNode | B8 | 0x4926c4 | — |
| block_9 | BlockNode | B9 | 0x4926d4 | — |
| block_10 | BlockNode | B10 | 0x492858 | — |
| block_11 | BlockNode | B11 | 0x492868 | — |
| block_12 | BlockNode | B12 | 0x4926e4 | — |
| block_13 | BlockNode | B13 | 0x4926f4 | — |
| block_14 | BlockNode | B14 | 0x492594 | — |
| block_15 | BlockNode | B15 | 0x4925ac | — |
| block_16 | BlockNode | B16 | 0x4925cc | — |
| block_17 | BlockNode | B17 | 0x4925cc | — |
| block_18 | BlockNode | B18 | 0x4925e0 | — |
| block_19 | BlockNode | B19 | 0x492600 | — |
| block_20 | BlockNode | B20 | 0x492700 | — |
| block_21 | BlockNode | B21 | 0x492710 | — |
| block_22 | BlockNode | B22 | 0x492720 | — |
| block_23 | BlockNode | B23 | 0x492730 | — |
| block_24 | BlockNode | B24 | 0x492748 | — |
| block_25 | BlockNode | B25 | 0x492754 | — |
| block_26 | BlockNode | B26 | 0x492608 | — |
| block_27 | BlockNode | B27 | 0x492768 | — |
| block_28 | BlockNode | B28 | 0x49262c | — |
| block_29 | BlockNode | B29 | 0x49264c | — |
| block_30 | BlockNode | B30 | 0x49264c | — |
| block_31 | BlockNode | B31 | 0x492670 | — |
| block_32 | BlockNode | B32 | 0x492670 | — |
| block_33 | BlockNode | B33 | 0x492698 | — |
| block_34 | BlockNode | B34 | 0x492698 | — |
| block_35 | BlockNode | B35 | 0x4926bc | — |
| block_36 | BlockNode | B36 | 0x49278c | — |
| block_37 | BlockNode | B37 | 0x4927a0 | — |
| block_38 | BlockNode | B38 | 0x4927d4 | — |
| block_39 | BlockNode | B39 | 0x4927b8 | — |
| block_40 | BlockNode | B40 | 0x4927d8 | — |
| block_41 | BlockNode | B41 | 0x492808 | — |
| block_42 | BlockNode | B42 | 0x492824 | — |
| block_43 | BlockNode | B43 | 0x492814 | — |
| block_44 | BlockNode | B44 | 0x492828 | — |
| block_45 | BlockNode | B45 | 0x492834 | — |
| block_46 | BlockNode | B46 | 0x492848 | — |
| block_47 | BlockNode | B47 | 0x492524 | — |
| stmt_0 | StmtNode | assignment | 0x492478 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x492478 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x492478 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x492478 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x492478 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4924a8 | 5 |
| expr_11 | ExprNode | (ram, 0xcc24f4, 4) (ram, 0xa729d8, 4) | — | — |
| stmt_12 | StmtNode | call | 0x4924ac | 6 |
| expr_13 | ExprNode | (register, 0x5000, 8) (ram, 0x3208d0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4924ac | 7 |
| expr_15 | ExprNode | (ram, 0xa72e38, 8) (ram, 0xa72e38, 8), (const, 0x2e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4924ac | 8 |
| expr_17 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x2e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4924ac | 9 |
| expr_19 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x2e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4924ac | 10 |
| expr_21 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x2e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4924ac | 11 |
| expr_23 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x2e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4924ac | 12 |
| expr_25 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x2e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4924ac | 13 |
| expr_27 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0x2e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4924ac | 14 |
| expr_29 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4924ac | 15 |
| expr_31 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4924ac | 16 |
| expr_33 | ExprNode | (ram, 0xa729e0, 1) (ram, 0xa729e0, 1), (const, 0x2e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4924ac | 17 |
| expr_35 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (const, 0x2e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4924ac | 18 |
| expr_37 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x2e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4924ac | 19 |
| expr_39 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x2e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4924ac | 20 |
| expr_41 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x2e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4924ac | 21 |
| expr_43 | ExprNode | (ram, 0xcc24f4, 4) (ram, 0xcc24f4, 4), (const, 0x2e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4924ac | 22 |
| expr_45 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (const, 0x2e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4924ac | 23 |
| expr_47 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (const, 0x2e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4924ac | 24 |
| expr_49 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x2e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4924ac | 25 |
| expr_51 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x2e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4924ac | 26 |
| expr_53 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x2e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4924ac | 27 |
| expr_55 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x2e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4924c4 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 8) (register, 0x5000, 8), (ram, 0xa72e38, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4924cc | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4924d0 | 30 |
| expr_61 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x4924d0 | 31 |
| expr_63 | ExprNode | None (ram, 0x4924e4, 1), (unique, 0x31300, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4924d8 | 32 |
| expr_65 | ExprNode | (unique, 0x31400, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x4924d8 | 33 |
| expr_67 | ExprNode | None (ram, 0x4924e4, 1), (unique, 0x31400, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4924dc | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x4924e0 | 35 |
| expr_71 | ExprNode | None (ram, 0x4924f0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4924e8 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (ram, 0x9be80d, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4924f0 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | call | 0x4924f8 | 38 |
| expr_77 | ExprNode | (unique, 0x100005de, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3d... | — | — |
| stmt_78 | StmtNode | assignment | 0x4924f8 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (unique, 0x100005de, 4) | — | — |
| stmt_80 | StmtNode | call | 0x4924fc | 40 |
| expr_81 | ExprNode | None (ram, 0x32c710, 8), (register, 0x5000, 4), (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4924fc | 41 |
| expr_83 | ExprNode | (ram, 0xa72e38, 8) (unique, 0x100005d6, 8), (const, 0x58, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4924fc | 42 |
| expr_85 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x58, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4924fc | 43 |
| expr_87 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x58, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4924fc | 44 |
| expr_89 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x58, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4924fc | 45 |
| expr_91 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x58, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4924fc | 46 |
| expr_93 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x58, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4924fc | 47 |
| expr_95 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0x58, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4924fc | 48 |
| expr_97 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (const, 0x58, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4924fc | 49 |
| expr_99 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x58, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4924fc | 50 |
| expr_101 | ExprNode | (ram, 0xa729e0, 1) (ram, 0xa729e0, 1), (const, 0x58, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4924fc | 51 |
| expr_103 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (const, 0x58, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4924fc | 52 |
| expr_105 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x58, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4924fc | 53 |
| expr_107 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x58, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4924fc | 54 |
| expr_109 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x58, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4924fc | 55 |
| expr_111 | ExprNode | (ram, 0xcc24f4, 4) (ram, 0xcc24f4, 4), (const, 0x58, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4924fc | 56 |
| expr_113 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (const, 0x58, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4924fc | 57 |
| expr_115 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (const, 0x58, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4924fc | 58 |
| expr_117 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x58, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4924fc | 59 |
| expr_119 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x58, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4924fc | 60 |
| expr_121 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x58, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4924fc | 61 |
| expr_123 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x58, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4924fc | 62 |
| expr_125 | ExprNode | (unique, 0x100005d6, 8) (register, 0x5000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x492520 | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (unique, 0x100001bf, 1), (unique, 0x100001c0, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x492520 | 64 |
| expr_129 | ExprNode | None (ram, 0x492540, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x492520 | 65 |
| expr_131 | ExprNode | (unique, 0x100001bf, 1) (ram, 0xcdc595, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x492520 | 66 |
| expr_133 | ExprNode | (unique, 0x100001c0, 1) (ram, 0xcdc594, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x492524 | 67 |
| expr_135 | ExprNode | (ram, 0xa72e38, 8) (ram, 0xa72e38, 8), (ram, 0xa72e38, 8), (ram, 0xa72e38, 8)... | — | — |
| stmt_136 | StmtNode | assignment | 0x492524 | 68 |
| expr_137 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)... | — | — |
| stmt_138 | StmtNode | assignment | 0x492524 | 69 |
| expr_139 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)... | — | — |
| stmt_140 | StmtNode | assignment | 0x492524 | 70 |
| expr_141 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1)... | — | — |
| stmt_142 | StmtNode | assignment | 0x492524 | 71 |
| expr_143 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)... | — | — |
| stmt_144 | StmtNode | assignment | 0x492524 | 72 |
| expr_145 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)... | — | — |
| stmt_146 | StmtNode | assignment | 0x492524 | 73 |
| expr_147 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)... | — | — |
| stmt_148 | StmtNode | assignment | 0x492524 | 74 |
| expr_149 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8)... | — | — |
| stmt_150 | StmtNode | assignment | 0x492524 | 75 |
| expr_151 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4)... | — | — |
| stmt_152 | StmtNode | assignment | 0x492524 | 76 |
| expr_153 | ExprNode | (ram, 0xa729e0, 1) (ram, 0xa729e0, 1), (ram, 0xa729e0, 1), (ram, 0xa729e0, 1)... | — | — |
| stmt_154 | StmtNode | assignment | 0x492524 | 77 |
| expr_155 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)... | — | — |
| stmt_156 | StmtNode | assignment | 0x492524 | 78 |
| expr_157 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)... | — | — |
| stmt_158 | StmtNode | assignment | 0x492524 | 79 |
| expr_159 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_160 | StmtNode | assignment | 0x492524 | 80 |
| expr_161 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_162 | StmtNode | assignment | 0x492524 | 81 |
| expr_163 | ExprNode | (ram, 0xcc24f4, 4) (ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4)... | — | — |
| stmt_164 | StmtNode | assignment | 0x492524 | 82 |
| expr_165 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)... | — | — |
| stmt_166 | StmtNode | assignment | 0x492524 | 83 |
| expr_167 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)... | — | — |
| stmt_168 | StmtNode | assignment | 0x492524 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)... | — | — |
| stmt_170 | StmtNode | assignment | 0x492524 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)... | — | — |
| stmt_172 | StmtNode | assignment | 0x492524 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)... | — | — |
| stmt_174 | StmtNode | assignment | 0x492524 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)... | — | — |
| stmt_176 | StmtNode | return | 0x49253c | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x49253c | 89 |
| expr_179 | ExprNode | (ram, 0xa72e38, 8) (ram, 0xa72e38, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x49253c | 90 |
| expr_181 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x49253c | 91 |
| expr_183 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x49253c | 92 |
| expr_185 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x49253c | 93 |
| expr_187 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x49253c | 94 |
| expr_189 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x49253c | 95 |
| expr_191 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x49253c | 96 |
| expr_193 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x49253c | 97 |
| expr_195 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x49253c | 98 |
| expr_197 | ExprNode | (ram, 0xa729e0, 1) (ram, 0xa729e0, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x49253c | 99 |
| expr_199 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x49253c | 100 |
| expr_201 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x49253c | 101 |
| expr_203 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x49253c | 102 |
| expr_205 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x49253c | 103 |
| expr_207 | ExprNode | (ram, 0xcc24f4, 4) (ram, 0xcc24f4, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x49253c | 104 |
| expr_209 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x49253c | 105 |
| expr_211 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x49253c | 106 |
| expr_213 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x49253c | 107 |
| expr_215 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x49253c | 108 |
| expr_217 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x49253c | 109 |
| expr_219 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8) | — | — |
| stmt_220 | StmtNode | call | 0x492550 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (ram, 0x31bc40, 8), (unique, 0x1000021e, 8), (const, 0x... | — | — |
| stmt_222 | StmtNode | assignment | 0x492550 | 111 |
| expr_223 | ExprNode | (ram, 0xa72e38, 8) (ram, 0xa72e38, 8), (const, 0x98, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x492550 | 112 |
| expr_225 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x98, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x492550 | 113 |
| expr_227 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x98, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x492550 | 114 |
| expr_229 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x98, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x492550 | 115 |
| expr_231 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x98, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x492550 | 116 |
| expr_233 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x98, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x492550 | 117 |
| expr_235 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0x98, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x492550 | 118 |
| expr_237 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (const, 0x98, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x492550 | 119 |
| expr_239 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x98, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x492550 | 120 |
| expr_241 | ExprNode | (ram, 0xa729e0, 1) (ram, 0xa729e0, 1), (const, 0x98, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x492550 | 121 |
| expr_243 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (const, 0x98, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x492550 | 122 |
| expr_245 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x98, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x492550 | 123 |
| expr_247 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x98, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x492550 | 124 |
| expr_249 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x98, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x492550 | 125 |
| expr_251 | ExprNode | (ram, 0xcc24f4, 4) (ram, 0xcc24f4, 4), (const, 0x98, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x492550 | 126 |
| expr_253 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (const, 0x98, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x492550 | 127 |
| expr_255 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (const, 0x98, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x492550 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x98, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x492550 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x98, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x492550 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x98, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x492550 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x98, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x492550 | 132 |
| expr_265 | ExprNode | (unique, 0x1000021e, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x492568 | 133 |
| expr_267 | ExprNode | (unique, 0x10000226, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x492568 | 134 |
| expr_269 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x10000226, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x492568 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000025e, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x49256c | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x492570 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x49257c | 138 |
| expr_277 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x49257c | 139 |
| expr_279 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000586, 8), (unique, 0x1000058e, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x49257c | 140 |
| expr_281 | ExprNode | (unique, 0x10000586, 8) (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x49257c | 141 |
| expr_283 | ExprNode | (unique, 0x1000058e, 8) (unique, 0x100005e2, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x49257c | 142 |
| expr_285 | ExprNode | (unique, 0x100005e2, 8) (unique, 0x23700, 8) | — | — |
| stmt_286 | StmtNode | load | 0x492580 | 143 |
| expr_287 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x492580 | 144 |
| expr_289 | ExprNode | (unique, 0x100005ea, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x492580 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000037e, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x492580 | 146 |
| expr_293 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x100005ea, 8), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x49258c | 147 |
| expr_295 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x492590 | 148 |
| expr_297 | ExprNode | (unique, 0x31500, 1) (unique, 0x100001c1, 1), (unique, 0x100001c2, 1) | — | — |
| stmt_298 | StmtNode | branch | 0x492590 | 149 |
| expr_299 | ExprNode | None (ram, 0x4926c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x492590 | 150 |
| expr_301 | ExprNode | (unique, 0x100001c1, 1) (ram, 0xcd3df0, 1), (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x492590 | 151 |
| expr_303 | ExprNode | (unique, 0x100001c2, 1) (ram, 0x9f2180, 1), (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x492594 | 152 |
| expr_305 | ExprNode | (ram, 0xa72e38, 8) (ram, 0xa72e38, 8), (ram, 0xa72e38, 8), (ram, 0xa72e38, 8)... | — | — |
| stmt_306 | StmtNode | assignment | 0x492594 | 153 |
| expr_307 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)... | — | — |
| stmt_308 | StmtNode | assignment | 0x492594 | 154 |
| expr_309 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)... | — | — |
| stmt_310 | StmtNode | assignment | 0x492594 | 155 |
| expr_311 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1)... | — | — |
| stmt_312 | StmtNode | assignment | 0x492594 | 156 |
| expr_313 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)... | — | — |
| stmt_314 | StmtNode | assignment | 0x492594 | 157 |
| expr_315 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)... | — | — |
| stmt_316 | StmtNode | assignment | 0x492594 | 158 |
| expr_317 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)... | — | — |
| stmt_318 | StmtNode | assignment | 0x492594 | 159 |
| expr_319 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8)... | — | — |
| stmt_320 | StmtNode | assignment | 0x492594 | 160 |
| expr_321 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4)... | — | — |
| stmt_322 | StmtNode | assignment | 0x492594 | 161 |
| expr_323 | ExprNode | (ram, 0xa729e0, 1) (ram, 0xa729e0, 1), (ram, 0xa729e0, 1), (ram, 0xa729e0, 1)... | — | — |
| stmt_324 | StmtNode | assignment | 0x492594 | 162 |
| expr_325 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)... | — | — |
| stmt_326 | StmtNode | assignment | 0x492594 | 163 |
| expr_327 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)... | — | — |
| stmt_328 | StmtNode | assignment | 0x492594 | 164 |
| expr_329 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_330 | StmtNode | assignment | 0x492594 | 165 |
| expr_331 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_332 | StmtNode | assignment | 0x492594 | 166 |
| expr_333 | ExprNode | (ram, 0xcc24f4, 4) (ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4)... | — | — |
| stmt_334 | StmtNode | assignment | 0x492594 | 167 |
| expr_335 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)... | — | — |
| stmt_336 | StmtNode | assignment | 0x492594 | 168 |
| expr_337 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)... | — | — |
| stmt_338 | StmtNode | assignment | 0x492594 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)... | — | — |
| stmt_340 | StmtNode | assignment | 0x492594 | 170 |
| expr_341 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)... | — | — |
| stmt_342 | StmtNode | assignment | 0x492594 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)... | — | — |
| stmt_344 | StmtNode | assignment | 0x492594 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)... | — | — |
| stmt_346 | StmtNode | assignment | 0x4925a0 | 173 |
| expr_347 | ExprNode | (unique, 0x24300, 4) (ram, 0xcdc590, 4), (const, 0x7f, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4925a4 | 174 |
| expr_349 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x6a, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x4925a8 | 175 |
| expr_351 | ExprNode | None (ram, 0x492600, 1), (register, 0x108, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x4925b8 | 176 |
| expr_353 | ExprNode | (unique, 0x1000022e, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4925b8 | 177 |
| expr_355 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x1000022e, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4925b8 | 178 |
| expr_357 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000027e, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4925c0 | 179 |
| expr_359 | ExprNode | (ram, 0xa72d6c, 1) (const, 0x0, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x4925c4 | 180 |
| expr_361 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4925c8 | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x4925cc | 182 |
| expr_365 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x4925cc | 183 |
| expr_367 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000576, 8), (unique, 0x1000057e, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4925cc | 184 |
| expr_369 | ExprNode | (unique, 0x10000576, 8) (unique, 0x23700, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4925cc | 185 |
| expr_371 | ExprNode | (unique, 0x1000057e, 8) (unique, 0x10000602, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4925cc | 186 |
| expr_373 | ExprNode | (unique, 0x10000602, 8) (unique, 0x23700, 8) | — | — |
| stmt_374 | StmtNode | load | 0x4925d0 | 187 |
| expr_375 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4925d0 | 188 |
| expr_377 | ExprNode | (unique, 0x10000396, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4925d0 | 189 |
| expr_379 | ExprNode | (unique, 0x10000436, 8) (unique, 0x10000396, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4925d0 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000436, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4925d8 | 191 |
| expr_383 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x4925dc | 192 |
| expr_385 | ExprNode | None (ram, 0x492600, 1), (register, 0x100, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x4925e0 | 193 |
| expr_387 | ExprNode | (unique, 0x10000516, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4925e0 | 194 |
| expr_389 | ExprNode | (unique, 0x1000051e, 8) (unique, 0x10000516, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4925e0 | 195 |
| expr_391 | ExprNode | (unique, 0x10000526, 8) (unique, 0x1000051e, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4925e0 | 196 |
| expr_393 | ExprNode | (unique, 0x1000052e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4925e0 | 197 |
| expr_395 | ExprNode | (unique, 0x10000536, 8) (unique, 0x1000052e, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4925e0 | 198 |
| expr_397 | ExprNode | (unique, 0x1000053e, 8) (unique, 0x10000536, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4925e0 | 199 |
| expr_399 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_400 | StmtNode | load | 0x4925e0 | 200 |
| expr_401 | ExprNode | (unique, 0x1000019e, 4) (const, 0x1b1, 4), (unique, 0x10000526, 8) | — | — |
| stmt_402 | StmtNode | load | 0x4925e0 | 201 |
| expr_403 | ExprNode | (unique, 0x100001a2, 4) (const, 0x1b1, 4), (unique, 0x1000053e, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4925e0 | 202 |
| expr_405 | ExprNode | (register, 0x5020, 4) (unique, 0x1000060a, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4925e0 | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (unique, 0x1000060e, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4925e0 | 204 |
| expr_409 | ExprNode | (unique, 0x1000060a, 4) (unique, 0x100001a2, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4925e0 | 205 |
| expr_411 | ExprNode | (unique, 0x1000060e, 4) (unique, 0x1000019e, 4) | — | — |
| stmt_412 | StmtNode | call | 0x4925f4 | 206 |
| expr_413 | ExprNode | (register, 0x4000, 1) (ram, 0x322220, 8), (unique, 0x10000216, 8), (VARIABLE,... | — | — |
| stmt_414 | StmtNode | assignment | 0x4925f4 | 207 |
| expr_415 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4925f4 | 208 |
| expr_417 | ExprNode | (ram, 0xa72e38, 8) (ram, 0xa72e38, 8), (const, 0x13f, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4925f4 | 209 |
| expr_419 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x13f, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4925f4 | 210 |
| expr_421 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x13f, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4925f4 | 211 |
| expr_423 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x13f, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4925f4 | 212 |
| expr_425 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x13f, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4925f4 | 213 |
| expr_427 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x13f, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4925f4 | 214 |
| expr_429 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0x13f, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4925f4 | 215 |
| expr_431 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (const, 0x13f, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4925f4 | 216 |
| expr_433 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x13f, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4925f4 | 217 |
| expr_435 | ExprNode | (ram, 0xa729e0, 1) (ram, 0xa729e0, 1), (const, 0x13f, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4925f4 | 218 |
| expr_437 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (const, 0x13f, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4925f4 | 219 |
| expr_439 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x13f, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4925f4 | 220 |
| expr_441 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x13f, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4925f4 | 221 |
| expr_443 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x13f, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4925f4 | 222 |
| expr_445 | ExprNode | (ram, 0xcc24f4, 4) (ram, 0xcc24f4, 4), (const, 0x13f, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4925f4 | 223 |
| expr_447 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (const, 0x13f, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4925f4 | 224 |
| expr_449 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (const, 0x13f, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4925f4 | 225 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x492478 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x492478 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x492478 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 3 | 0x492478 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 4 | 0x492478 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 5 | 0x4924a8 | (ram, 0xcc24f4, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xcc24f4, 4) | (ram, 0xa729d8, 4) | inferred |
| 6 | 0x4924ac | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 7 | 0x4924ac | (ram, 0xa72e38, 8) = indirect((ram, 0xa72e38, 8), (const, 0x2e, 4)) | (ram, 0xa72e38, 8) | (ram, 0xa72e38, 8), (const, 0x2e, 4) | inferred |
| 8 | 0x4924ac | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x2e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x2e, 4) | inferred |
| 9 | 0x4924ac | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x2e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x2e, 4) | inferred |
| 10 | 0x4924ac | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x2e, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x2e, 4) | inferred |
| 11 | 0x4924ac | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x2e, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x2e, 4) | inferred |
| 12 | 0x4924ac | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x2e, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x2e, 4) | inferred |
| 13 | 0x4924ac | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x2e, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x2e, 4) | inferred |
| 14 | 0x4924ac | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x2e, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x2e, 4) | inferred |
| 15 | 0x4924ac | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x2e, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x2e, 4) | inferred |
| 16 | 0x4924ac | (ram, 0xa729e0, 1) = indirect((ram, 0xa729e0, 1), (const, 0x2e, 4)) | (ram, 0xa729e0, 1) | (ram, 0xa729e0, 1), (const, 0x2e, 4) | inferred |
| 17 | 0x4924ac | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0x2e, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0x2e, 4) | inferred |
| 18 | 0x4924ac | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x2e, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x2e, 4) | inferred |
| 19 | 0x4924ac | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2e, 4) | inferred |
| 20 | 0x4924ac | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2e, 4) | inferred |
| 21 | 0x4924ac | (ram, 0xcc24f4, 4) = indirect((ram, 0xcc24f4, 4), (const, 0x2e, 4)) | (ram, 0xcc24f4, 4) | (ram, 0xcc24f4, 4), (const, 0x2e, 4) | inferred |
| 22 | 0x4924ac | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x2e, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x2e, 4) | inferred |
| 23 | 0x4924ac | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x2e, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x2e, 4) | inferred |
| 24 | 0x4924ac | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2e, 4) | inferred |
| 25 | 0x4924ac | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x2e, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x2e, 4) | inferred |
| 26 | 0x4924ac | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x2e, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x2e, 4) | inferred |
| 27 | 0x4924ac | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x2e, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x2e, 4) | inferred |
| 28 | 0x4924c4 | (register, 0x5020, 8) = float_sub((register, 0x5000, 8), (ram, 0xa72e38, 8)) | (register, 0x5020, 8) | (register, 0x5000, 8), (ram, 0xa72e38, 8) | inferred |
| 29 | 0x4924cc | (register, 0x5020, 4) = float2float((register, 0x5020, 8)) | (register, 0x5020, 4) | (register, 0x5020, 8) | inferred |
| 30 | 0x4924d0 | (unique, 0x31300, 1) = int_equal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 31 | 0x4924d0 | if ((unique, 0x31300, 1)) goto (ram, 0x4924e4, 1) |  | (ram, 0x4924e4, 1), (unique, 0x31300, 1) | inferred |
| 32 | 0x4924d8 | (unique, 0x31400, 1) = int_equal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4924d8 | if ((unique, 0x31400, 1)) goto (ram, 0x4924e4, 1) |  | (ram, 0x4924e4, 1), (unique, 0x31400, 1) | inferred |
| 34 | 0x4924dc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 35 | 0x4924e0 | branch((ram, 0x4924f0, 1)) |  | (ram, 0x4924f0, 1) | inferred |
| 36 | 0x4924e8 | (register, 0x108, 1) = int_equal((ram, 0x9be80d, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0x9be80d, 1), (const, 0x0, 1) | inferred |
| 37 | 0x4924f0 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x108, 1) | inferred |
| 38 | 0x4924f8 | (unique, 0x100005de, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x3dcccccd, 4)) | (unique, 0x100005de, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3dcccccd, 4) | inferred |
| 39 | 0x4924f8 | (register, 0x5000, 4) = cast((unique, 0x100005de, 4)) | (register, 0x5000, 4) | (unique, 0x100005de, 4) | inferred |
| 40 | 0x4924fc | (ram, 0x32c710, 8)((register, 0x5000, 4), (register, 0x4000, 1)) |  | (ram, 0x32c710, 8), (register, 0x5000, 4), (register, 0x4000, 1) | inferred |
| 41 | 0x4924fc | (ram, 0xa72e38, 8) = indirect((unique, 0x100005d6, 8), (const, 0x58, 4)) | (ram, 0xa72e38, 8) | (unique, 0x100005d6, 8), (const, 0x58, 4) | inferred |
| 42 | 0x4924fc | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x58, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x58, 4) | inferred |
| 43 | 0x4924fc | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x58, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x58, 4) | inferred |
| 44 | 0x4924fc | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x58, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x58, 4) | inferred |
| 45 | 0x4924fc | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x58, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x58, 4) | inferred |
| 46 | 0x4924fc | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x58, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x58, 4) | inferred |
| 47 | 0x4924fc | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x58, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x58, 4) | inferred |
| 48 | 0x4924fc | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x58, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x58, 4) | inferred |
| 49 | 0x4924fc | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x58, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x58, 4) | inferred |
| 50 | 0x4924fc | (ram, 0xa729e0, 1) = indirect((ram, 0xa729e0, 1), (const, 0x58, 4)) | (ram, 0xa729e0, 1) | (ram, 0xa729e0, 1), (const, 0x58, 4) | inferred |
| 51 | 0x4924fc | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0x58, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0x58, 4) | inferred |
| 52 | 0x4924fc | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x58, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x58, 4) | inferred |
| 53 | 0x4924fc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x58, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x58, 4) | inferred |
| 54 | 0x4924fc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x58, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x58, 4) | inferred |
| 55 | 0x4924fc | (ram, 0xcc24f4, 4) = indirect((ram, 0xcc24f4, 4), (const, 0x58, 4)) | (ram, 0xcc24f4, 4) | (ram, 0xcc24f4, 4), (const, 0x58, 4) | inferred |
| 56 | 0x4924fc | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x58, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x58, 4) | inferred |
| 57 | 0x4924fc | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x58, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x58, 4) | inferred |
| 58 | 0x4924fc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x58, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x58, 4) | inferred |
| 59 | 0x4924fc | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x58, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x58, 4) | inferred |
| 60 | 0x4924fc | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x58, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x58, 4) | inferred |
| 61 | 0x4924fc | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x58, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x58, 4) | inferred |
| 62 | 0x4924fc | (unique, 0x100005d6, 8) = copy((register, 0x5000, 8)) | (unique, 0x100005d6, 8) | (register, 0x5000, 8) | inferred |
| 63 | 0x492520 | (unique, 0x31500, 1) = bool_and((unique, 0x100001bf, 1), (unique, 0x100001c0, 1)) | (unique, 0x31500, 1) | (unique, 0x100001bf, 1), (unique, 0x100001c0, 1) | inferred |
| 64 | 0x492520 | if ((unique, 0x31500, 1)) goto (ram, 0x492540, 1) |  | (ram, 0x492540, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x492520 | (unique, 0x100001bf, 1) = int_equal((ram, 0xcdc595, 1), (const, 0x0, 1)) | (unique, 0x100001bf, 1) | (ram, 0xcdc595, 1), (const, 0x0, 1) | inferred |
| 66 | 0x492520 | (unique, 0x100001c0, 1) = int_equal((ram, 0xcdc594, 1), (const, 0x0, 1)) | (unique, 0x100001c0, 1) | (ram, 0xcdc594, 1), (const, 0x0, 1) | inferred |
| 67 | 0x492524 | (ram, 0xa72e38, 8) = phi((ram, 0xa72e38, 8), (ram, 0xa72e38, 8), (ram, 0xa72e38, 8), (ram, 0xa72e38, 8)) | (ram, 0xa72e38, 8) | (ram, 0xa72e38, 8), (ram, 0xa72e38, 8), (ram, 0xa72e38, 8), (ram, 0... | inferred |
| 68 | 0x492524 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0... | inferred |
| 69 | 0x492524 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0... | inferred |
| 70 | 0x492524 | (ram, 0x9be80d, 1) = phi((ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0... | inferred |
| 71 | 0x492524 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0... | inferred |
| 72 | 0x492524 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0... | inferred |
| 73 | 0x492524 | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0... | inferred |
| 74 | 0x492524 | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0... | inferred |
| 75 | 0x492524 | (ram, 0xa729d8, 4) = phi((ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0... | inferred |
| 76 | 0x492524 | (ram, 0xa729e0, 1) = phi((ram, 0xa729e0, 1), (ram, 0xa729e0, 1), (ram, 0xa729e0, 1), (ram, 0xa729e0, 1)) | (ram, 0xa729e0, 1) | (ram, 0xa729e0, 1), (ram, 0xa729e0, 1), (ram, 0xa729e0, 1), (ram, 0... | inferred |
| 77 | 0x492524 | (ram, 0xa72d6c, 1) = phi((ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0... | inferred |
| 78 | 0x492524 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0... | inferred |
| 79 | 0x492524 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 80 | 0x492524 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 81 | 0x492524 | (ram, 0xcc24f4, 4) = phi((ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4)) | (ram, 0xcc24f4, 4) | (ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4), (ram, 0... | inferred |
| 82 | 0x492524 | (ram, 0xcd3df0, 1) = phi((ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0... | inferred |
| 83 | 0x492524 | (ram, 0xcd3e10, 1) = phi((ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0... | inferred |
| 84 | 0x492524 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 85 | 0x492524 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0... | inferred |
| 86 | 0x492524 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0... | inferred |
| 87 | 0x492524 | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0... | inferred |
| 88 | 0x49253c | return  |  | (const, 0x0, 8) | inferred |
| 89 | 0x49253c | (ram, 0xa72e38, 8) = copy((ram, 0xa72e38, 8)) | (ram, 0xa72e38, 8) | (ram, 0xa72e38, 8) | inferred |
| 90 | 0x49253c | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 91 | 0x49253c | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 92 | 0x49253c | (ram, 0x9be80d, 1) = copy((ram, 0x9be80d, 1)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1) | inferred |
| 93 | 0x49253c | (ram, 0x9f2178, 8) = copy((ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8) | inferred |
| 94 | 0x49253c | (ram, 0x9f2180, 1) = copy((ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1) | inferred |
| 95 | 0x49253c | (ram, 0xa729c8, 8) = copy((ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8) | inferred |
| 96 | 0x49253c | (ram, 0xa729d0, 8) = copy((ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8) | inferred |
| 97 | 0x49253c | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 98 | 0x49253c | (ram, 0xa729e0, 1) = copy((ram, 0xa729e0, 1)) | (ram, 0xa729e0, 1) | (ram, 0xa729e0, 1) | inferred |
| 99 | 0x49253c | (ram, 0xa72d6c, 1) = copy((ram, 0xa72d6c, 1)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1) | inferred |
| 100 | 0x49253c | (ram, 0xca8926, 1) = copy((ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1) | inferred |
| 101 | 0x49253c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 102 | 0x49253c | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 103 | 0x49253c | (ram, 0xcc24f4, 4) = copy((ram, 0xcc24f4, 4)) | (ram, 0xcc24f4, 4) | (ram, 0xcc24f4, 4) | inferred |
| 104 | 0x49253c | (ram, 0xcd3df0, 1) = copy((ram, 0xcd3df0, 1)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1) | inferred |
| 105 | 0x49253c | (ram, 0xcd3e10, 1) = copy((ram, 0xcd3e10, 1)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1) | inferred |
| 106 | 0x49253c | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 107 | 0x49253c | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 108 | 0x49253c | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 109 | 0x49253c | (ram, 0xcdc818, 8) = copy((ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8) | inferred |
| 110 | 0x492550 | (register, 0x5000, 4) = (ram, 0x31bc40, 8)((unique, 0x1000021e, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x31bc40, 8), (unique, 0x1000021e, 8), (const, 0x0, 4) | inferred |
| 111 | 0x492550 | (ram, 0xa72e38, 8) = indirect((ram, 0xa72e38, 8), (const, 0x98, 4)) | (ram, 0xa72e38, 8) | (ram, 0xa72e38, 8), (const, 0x98, 4) | inferred |
| 112 | 0x492550 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x98, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x98, 4) | inferred |
| 113 | 0x492550 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x98, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x98, 4) | inferred |
| 114 | 0x492550 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x98, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x98, 4) | inferred |
| 115 | 0x492550 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x98, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x98, 4) | inferred |
| 116 | 0x492550 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x98, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x98, 4) | inferred |
| 117 | 0x492550 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x98, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x98, 4) | inferred |
| 118 | 0x492550 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x98, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x98, 4) | inferred |
| 119 | 0x492550 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x98, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x98, 4) | inferred |
| 120 | 0x492550 | (ram, 0xa729e0, 1) = indirect((ram, 0xa729e0, 1), (const, 0x98, 4)) | (ram, 0xa729e0, 1) | (ram, 0xa729e0, 1), (const, 0x98, 4) | inferred |
| 121 | 0x492550 | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0x98, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0x98, 4) | inferred |
| 122 | 0x492550 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x98, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x98, 4) | inferred |
| 123 | 0x492550 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x98, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x98, 4) | inferred |
| 124 | 0x492550 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x98, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x98, 4) | inferred |
| 125 | 0x492550 | (ram, 0xcc24f4, 4) = indirect((ram, 0xcc24f4, 4), (const, 0x98, 4)) | (ram, 0xcc24f4, 4) | (ram, 0xcc24f4, 4), (const, 0x98, 4) | inferred |
| 126 | 0x492550 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x98, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x98, 4) | inferred |
| 127 | 0x492550 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x98, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x98, 4) | inferred |
| 128 | 0x492550 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x98, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x98, 4) | inferred |
| 129 | 0x492550 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x98, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x98, 4) | inferred |
| 130 | 0x492550 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x98, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x98, 4) | inferred |
| 131 | 0x492550 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x98, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x98, 4) | inferred |
| 132 | 0x492550 | (unique, 0x1000021e, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000021e, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 133 | 0x492568 | (unique, 0x10000226, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000226, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 134 | 0x492568 | (unique, 0x1000025e, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (unique, 0x10000226, 8), (const, 0x0, 8) | inferred |
| 135 | 0x492568 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000025e, 8), (const, 0x8, 8) | inferred |
| 136 | 0x49256c | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 137 | 0x492570 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 138 | 0x49257c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 139 | 0x49257c | (unique, 0x3b500, 8) = phi((unique, 0x10000586, 8), (unique, 0x1000058e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000586, 8), (unique, 0x1000058e, 8) | inferred |
| 140 | 0x49257c | (unique, 0x10000586, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000586, 8) | (unique, 0x23700, 8) | inferred |
| 141 | 0x49257c | (unique, 0x1000058e, 8) = copy((unique, 0x100005e2, 8)) | (unique, 0x1000058e, 8) | (unique, 0x100005e2, 8) | inferred |
| 142 | 0x49257c | (unique, 0x100005e2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005e2, 8) | (unique, 0x23700, 8) | inferred |
| 143 | 0x492580 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x492580 | (unique, 0x100005ea, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005ea, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 145 | 0x492580 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037e, 8), (const, 0x8, 8) | inferred |
| 146 | 0x492580 | (unique, 0x1000037e, 8) = ptrsub((unique, 0x100005ea, 8), (const, 0x0, 4)) | (unique, 0x1000037e, 8) | (unique, 0x100005ea, 8), (const, 0x0, 4) | inferred |
| 147 | 0x49258c | (register, 0x5100, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 148 | 0x492590 | (unique, 0x31500, 1) = bool_and((unique, 0x100001c1, 1), (unique, 0x100001c2, 1)) | (unique, 0x31500, 1) | (unique, 0x100001c1, 1), (unique, 0x100001c2, 1) | inferred |
| 149 | 0x492590 | if ((unique, 0x31500, 1)) goto (ram, 0x4926c4, 1) |  | (ram, 0x4926c4, 1), (unique, 0x31500, 1) | inferred |
| 150 | 0x492590 | (unique, 0x100001c1, 1) = int_equal((ram, 0xcd3df0, 1), (const, 0x0, 1)) | (unique, 0x100001c1, 1) | (ram, 0xcd3df0, 1), (const, 0x0, 1) | inferred |
| 151 | 0x492590 | (unique, 0x100001c2, 1) = int_equal((ram, 0x9f2180, 1), (const, 0x0, 1)) | (unique, 0x100001c2, 1) | (ram, 0x9f2180, 1), (const, 0x0, 1) | inferred |
| 152 | 0x492594 | (ram, 0xa72e38, 8) = phi((ram, 0xa72e38, 8), (ram, 0xa72e38, 8), (ram, 0xa72e38, 8), (ram, 0xa72e38, 8), (ram, 0xa72e38, 8)) | (ram, 0xa72e38, 8) | (ram, 0xa72e38, 8), (ram, 0xa72e38, 8), (ram, 0xa72e38, 8), (ram, 0... | inferred |
| 153 | 0x492594 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0... | inferred |
| 154 | 0x492594 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0... | inferred |
| 155 | 0x492594 | (ram, 0x9be80d, 1) = phi((ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0... | inferred |
| 156 | 0x492594 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0... | inferred |
| 157 | 0x492594 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0... | inferred |
| 158 | 0x492594 | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0... | inferred |
| 159 | 0x492594 | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0... | inferred |
| 160 | 0x492594 | (ram, 0xa729d8, 4) = phi((ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0... | inferred |
| 161 | 0x492594 | (ram, 0xa729e0, 1) = phi((ram, 0xa729e0, 1), (ram, 0xa729e0, 1), (ram, 0xa729e0, 1), (ram, 0xa729e0, 1), (ram, 0xa729e0, 1)) | (ram, 0xa729e0, 1) | (ram, 0xa729e0, 1), (ram, 0xa729e0, 1), (ram, 0xa729e0, 1), (ram, 0... | inferred |
| 162 | 0x492594 | (ram, 0xa72d6c, 1) = phi((ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0... | inferred |
| 163 | 0x492594 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0... | inferred |
| 164 | 0x492594 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 165 | 0x492594 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 166 | 0x492594 | (ram, 0xcc24f4, 4) = phi((ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4)) | (ram, 0xcc24f4, 4) | (ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4), (ram, 0... | inferred |
| 167 | 0x492594 | (ram, 0xcd3df0, 1) = phi((ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0... | inferred |
| 168 | 0x492594 | (ram, 0xcd3e10, 1) = phi((ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0... | inferred |
| 169 | 0x492594 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 170 | 0x492594 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0... | inferred |
| 171 | 0x492594 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0... | inferred |
| 172 | 0x492594 | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0... | inferred |
| 173 | 0x4925a0 | (unique, 0x24300, 4) = int_and((ram, 0xcdc590, 4), (const, 0x7f, 4)) | (unique, 0x24300, 4) | (ram, 0xcdc590, 4), (const, 0x7f, 4) | inferred |
| 174 | 0x4925a4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x6a, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x6a, 4) | inferred |
| 175 | 0x4925a8 | if ((register, 0x108, 1)) goto (ram, 0x492600, 1) |  | (ram, 0x492600, 1), (register, 0x108, 1) | inferred |
| 176 | 0x4925b8 | (unique, 0x1000022e, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000022e, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 177 | 0x4925b8 | (unique, 0x1000027e, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 178 | 0x4925b8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000027e, 8), (const, 0x8, 8) | inferred |
| 179 | 0x4925c0 | (ram, 0xa72d6c, 1) = copy((const, 0x0, 1)) | (ram, 0xa72d6c, 1) | (const, 0x0, 1) | inferred |
| 180 | 0x4925c4 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 181 | 0x4925c8 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 182 | 0x4925cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 183 | 0x4925cc | (unique, 0x3b500, 8) = phi((unique, 0x10000576, 8), (unique, 0x1000057e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000576, 8), (unique, 0x1000057e, 8) | inferred |
| 184 | 0x4925cc | (unique, 0x10000576, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000576, 8) | (unique, 0x23700, 8) | inferred |
| 185 | 0x4925cc | (unique, 0x1000057e, 8) = copy((unique, 0x10000602, 8)) | (unique, 0x1000057e, 8) | (unique, 0x10000602, 8) | inferred |
| 186 | 0x4925cc | (unique, 0x10000602, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000602, 8) | (unique, 0x23700, 8) | inferred |
| 187 | 0x4925d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 188 | 0x4925d0 | (unique, 0x10000396, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 189 | 0x4925d0 | (unique, 0x10000436, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x0, 8)) | (unique, 0x10000436, 8) | (unique, 0x10000396, 8), (const, 0x0, 8) | inferred |
| 190 | 0x4925d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000436, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000436, 8), (const, 0x8, 8) | inferred |
| 191 | 0x4925d8 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x43fa0000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x43fa0000, 4) | inferred |
| 192 | 0x4925dc | if ((register, 0x100, 1)) goto (ram, 0x492600, 1) |  | (ram, 0x492600, 1), (register, 0x100, 1) | inferred |
| 193 | 0x4925e0 | (unique, 0x10000516, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000516, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 194 | 0x4925e0 | (unique, 0x1000051e, 8) = ptrsub((unique, 0x10000516, 8), (const, 0x0, 8)) | (unique, 0x1000051e, 8) | (unique, 0x10000516, 8), (const, 0x0, 8) | inferred |
| 195 | 0x4925e0 | (unique, 0x10000526, 8) = ptrsub((unique, 0x1000051e, 8), (const, 0x0, 8)) | (unique, 0x10000526, 8) | (unique, 0x1000051e, 8), (const, 0x0, 8) | inferred |
| 196 | 0x4925e0 | (unique, 0x1000052e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000052e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 197 | 0x4925e0 | (unique, 0x10000536, 8) = ptrsub((unique, 0x1000052e, 8), (const, 0x0, 8)) | (unique, 0x10000536, 8) | (unique, 0x1000052e, 8), (const, 0x0, 8) | inferred |
| 198 | 0x4925e0 | (unique, 0x1000053e, 8) = ptrsub((unique, 0x10000536, 8), (const, 0x4, 8)) | (unique, 0x1000053e, 8) | (unique, 0x10000536, 8), (const, 0x4, 8) | inferred |
| 199 | 0x4925e0 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 200 | 0x4925e0 | (unique, 0x1000019e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000019e, 4) | (const, 0x1b1, 4), (unique, 0x10000526, 8) | exact |
| 201 | 0x4925e0 | (unique, 0x100001a2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001a2, 4) | (const, 0x1b1, 4), (unique, 0x1000053e, 8) | exact |
| 202 | 0x4925e0 | (register, 0x5020, 4) = copy((unique, 0x1000060a, 4)) | (register, 0x5020, 4) | (unique, 0x1000060a, 4) | inferred |
| 203 | 0x4925e0 | (register, 0x5000, 4) = copy((unique, 0x1000060e, 4)) | (register, 0x5000, 4) | (unique, 0x1000060e, 4) | inferred |
| 204 | 0x4925e0 | (unique, 0x1000060a, 4) = cast((unique, 0x100001a2, 4)) | (unique, 0x1000060a, 4) | (unique, 0x100001a2, 4) | inferred |
| 205 | 0x4925e0 | (unique, 0x1000060e, 4) = cast((unique, 0x1000019e, 4)) | (unique, 0x1000060e, 4) | (unique, 0x1000019e, 4) | inferred |
| 206 | 0x4925f4 | (register, 0x4000, 1) = (ram, 0x322220, 8)((unique, 0x10000216, 8), (VARIABLE, 0x0, 12), (const, 0x42a00000, 4)) | (register, 0x4000, 1) | (ram, 0x322220, 8), (unique, 0x10000216, 8), (VARIABLE, 0x0, 12), (... | inferred |
| 207 | 0x4925f4 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 208 | 0x4925f4 | (ram, 0xa72e38, 8) = indirect((ram, 0xa72e38, 8), (const, 0x13f, 4)) | (ram, 0xa72e38, 8) | (ram, 0xa72e38, 8), (const, 0x13f, 4) | inferred |
| 209 | 0x4925f4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x13f, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x13f, 4) | inferred |
| 210 | 0x4925f4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x13f, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x13f, 4) | inferred |
| 211 | 0x4925f4 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x13f, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x13f, 4) | inferred |
| 212 | 0x4925f4 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x13f, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x13f, 4) | inferred |
| 213 | 0x4925f4 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x13f, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x13f, 4) | inferred |
| 214 | 0x4925f4 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x13f, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x13f, 4) | inferred |
| 215 | 0x4925f4 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x13f, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x13f, 4) | inferred |
| 216 | 0x4925f4 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x13f, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x13f, 4) | inferred |
| 217 | 0x4925f4 | (ram, 0xa729e0, 1) = indirect((ram, 0xa729e0, 1), (const, 0x13f, 4)) | (ram, 0xa729e0, 1) | (ram, 0xa729e0, 1), (const, 0x13f, 4) | inferred |
| 218 | 0x4925f4 | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0x13f, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0x13f, 4) | inferred |
| 219 | 0x4925f4 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x13f, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x13f, 4) | inferred |
| 220 | 0x4925f4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x13f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x13f, 4) | inferred |
| 221 | 0x4925f4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x13f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x13f, 4) | inferred |
| 222 | 0x4925f4 | (ram, 0xcc24f4, 4) = indirect((ram, 0xcc24f4, 4), (const, 0x13f, 4)) | (ram, 0xcc24f4, 4) | (ram, 0xcc24f4, 4), (const, 0x13f, 4) | inferred |
| 223 | 0x4925f4 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x13f, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x13f, 4) | inferred |
| 224 | 0x4925f4 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x13f, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x13f, 4) | inferred |
| 225 | 0x4925f4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x13f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x13f, 4) | inferred |
| 226 | 0x4925f4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x13f, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x13f, 4) | inferred |
| 227 | 0x4925f4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x13f, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x13f, 4) | inferred |
| 228 | 0x4925f4 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x13f, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x13f, 4) | inferred |
| 229 | 0x4925f4 | (unique, 0x10000216, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000216, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 230 | 0x492600 | (ram, 0xa72e38, 8) = phi((ram, 0xa72e38, 8), (ram, 0xa72e38, 8), (ram, 0xa72e38, 8)) | (ram, 0xa72e38, 8) | (ram, 0xa72e38, 8), (ram, 0xa72e38, 8), (ram, 0xa72e38, 8) | inferred |
| 231 | 0x492600 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 232 | 0x492600 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 233 | 0x492600 | (ram, 0x9be80d, 1) = phi((ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | inferred |
| 234 | 0x492600 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 235 | 0x492600 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 236 | 0x492600 | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | inferred |
| 237 | 0x492600 | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | inferred |
| 238 | 0x492600 | (ram, 0xa729d8, 4) = phi((ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4) | inferred |
| 239 | 0x492600 | (ram, 0xa729e0, 1) = phi((ram, 0xa729e0, 1), (ram, 0xa729e0, 1), (ram, 0xa729e0, 1)) | (ram, 0xa729e0, 1) | (ram, 0xa729e0, 1), (ram, 0xa729e0, 1), (ram, 0xa729e0, 1) | inferred |
| 240 | 0x492600 | (ram, 0xa72d6c, 1) = phi((ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (register, 0x4000, 1)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (register, 0x4000, 1) | inferred |
| 241 | 0x492600 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 242 | 0x492600 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 243 | 0x492600 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 244 | 0x492600 | (ram, 0xcc24f4, 4) = phi((ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4)) | (ram, 0xcc24f4, 4) | (ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4) | inferred |
| 245 | 0x492600 | (ram, 0xcd3df0, 1) = phi((ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1) | inferred |
| 246 | 0x492600 | (ram, 0xcd3e10, 1) = phi((ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1) | inferred |
| 247 | 0x492600 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 248 | 0x492600 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 249 | 0x492600 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 250 | 0x492600 | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | inferred |
| 251 | 0x492604 | (unique, 0x31500, 1) = int_equal((ram, 0x9f2180, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9f2180, 1), (const, 0x0, 1) | inferred |
| 252 | 0x492604 | if ((unique, 0x31500, 1)) goto (ram, 0x492700, 1) |  | (ram, 0x492700, 1), (unique, 0x31500, 1) | inferred |
| 253 | 0x492608 | (ram, 0x494008, 8)() |  | (ram, 0x494008, 8) | inferred |
| 254 | 0x492608 | (ram, 0xa72e38, 8) = indirect((ram, 0xa72e38, 8), (const, 0x14b, 4)) | (ram, 0xa72e38, 8) | (ram, 0xa72e38, 8), (const, 0x14b, 4) | inferred |
| 255 | 0x492608 | (ram, 0xa72e38, 8) = phi((ram, 0xa72e38, 8), (ram, 0xa72e38, 8), (ram, 0xa72e38, 8), (ram, 0xa72e38, 8), (ram, 0xa72e38, 8), (ram, 0xa72e38, 8), (ram, 0xa72e38, 8)) | (ram, 0xa72e38, 8) | (ram, 0xa72e38, 8), (ram, 0xa72e38, 8), (ram, 0xa72e38, 8), (ram, 0... | inferred |
| 256 | 0x492608 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x14b, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x14b, 4) | inferred |
| 257 | 0x492608 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0... | inferred |
| 258 | 0x492608 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x14b, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x14b, 4) | inferred |
| 259 | 0x492608 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0... | inferred |
| 260 | 0x492608 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x14b, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x14b, 4) | inferred |
| 261 | 0x492608 | (ram, 0x9be80d, 1) = phi((ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0... | inferred |
| 262 | 0x492608 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x14b, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x14b, 4) | inferred |
| 263 | 0x492608 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0... | inferred |
| 264 | 0x492608 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x14b, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x14b, 4) | inferred |
| 265 | 0x492608 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0... | inferred |
| 266 | 0x492608 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x14b, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x14b, 4) | inferred |
| 267 | 0x492608 | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0... | inferred |
| 268 | 0x492608 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x14b, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x14b, 4) | inferred |
| 269 | 0x492608 | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0... | inferred |
| 270 | 0x492608 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x14b, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x14b, 4) | inferred |
| 271 | 0x492608 | (ram, 0xa729d8, 4) = phi((ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0... | inferred |
| 272 | 0x492608 | (ram, 0xa729e0, 1) = indirect((ram, 0xa729e0, 1), (const, 0x14b, 4)) | (ram, 0xa729e0, 1) | (ram, 0xa729e0, 1), (const, 0x14b, 4) | inferred |
| 273 | 0x492608 | (ram, 0xa729e0, 1) = phi((ram, 0xa729e0, 1), (ram, 0xa729e0, 1), (ram, 0xa729e0, 1), (ram, 0xa729e0, 1), (ram, 0xa729e0, 1), (ram, 0xa729e0, 1), (ram, 0xa729e0, 1)) | (ram, 0xa729e0, 1) | (ram, 0xa729e0, 1), (ram, 0xa729e0, 1), (ram, 0xa729e0, 1), (ram, 0... | inferred |
| 274 | 0x492608 | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0x14b, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0x14b, 4) | inferred |
| 275 | 0x492608 | (ram, 0xa72d6c, 1) = phi((ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0... | inferred |
| 276 | 0x492608 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x14b, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x14b, 4) | inferred |
| 277 | 0x492608 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0... | inferred |
| 278 | 0x492608 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x14b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x14b, 4) | inferred |
| 279 | 0x492608 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 280 | 0x492608 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x14b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x14b, 4) | inferred |
| 281 | 0x492608 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 282 | 0x492608 | (ram, 0xcc24f4, 4) = indirect((ram, 0xcc24f4, 4), (const, 0x14b, 4)) | (ram, 0xcc24f4, 4) | (ram, 0xcc24f4, 4), (const, 0x14b, 4) | inferred |
| 283 | 0x492608 | (ram, 0xcc24f4, 4) = phi((ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4)) | (ram, 0xcc24f4, 4) | (ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4), (ram, 0xcc24f4, 4), (ram, 0... | inferred |
| 284 | 0x492608 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x14b, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x14b, 4) | inferred |
| 285 | 0x492608 | (ram, 0xcd3df0, 1) = phi((ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0... | inferred |
| 286 | 0x492608 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x14b, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x14b, 4) | inferred |
| 287 | 0x492608 | (ram, 0xcd3e10, 1) = phi((ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0... | inferred |
| 288 | 0x492608 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x14b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x14b, 4) | inferred |
| 289 | 0x492608 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 290 | 0x492608 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x14b, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x14b, 4) | inferred |
| 291 | 0x492608 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0... | inferred |
| 292 | 0x492608 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x14b, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x14b, 4) | inferred |
| 293 | 0x492608 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0... | inferred |
| 294 | 0x492608 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x14b, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x14b, 4) | inferred |
| 295 | 0x492608 | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0... | inferred |
| 296 | 0x492610 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 297 | 0x492610 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 298 | 0x492610 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 299 | 0x492610 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 300 | 0x492610 | (register, 0x4008, 1) = indirect((const, 0x0, 1), (const, 0x14e, 4)) | (register, 0x4008, 1) | (const, 0x0, 1), (const, 0x14e, 4) | inferred |
| 301 | 0x492610 | (ram, 0xa72e38, 8) = indirect((ram, 0xa72e38, 8), (const, 0x14e, 4)) | (ram, 0xa72e38, 8) | (ram, 0xa72e38, 8), (const, 0x14e, 4) | inferred |
| 302 | 0x492610 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x14e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x14e, 4) | inferred |
| 303 | 0x492610 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x14e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x14e, 4) | inferred |
| 304 | 0x492610 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x14e, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x14e, 4) | inferred |
| 305 | 0x492610 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x14e, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x14e, 4) | inferred |
| 306 | 0x492610 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x14e, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x14e, 4) | inferred |
| 307 | 0x492610 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x14e, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x14e, 4) | inferred |
| 308 | 0x492610 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x14e, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x14e, 4) | inferred |
| 309 | 0x492610 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x14e, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x14e, 4) | inferred |
| 310 | 0x492610 | (ram, 0xa729e0, 1) = indirect((ram, 0xa729e0, 1), (const, 0x14e, 4)) | (ram, 0xa729e0, 1) | (ram, 0xa729e0, 1), (const, 0x14e, 4) | inferred |
| 311 | 0x492610 | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0x14e, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0x14e, 4) | inferred |
| 312 | 0x492610 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x14e, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x14e, 4) | inferred |
| 313 | 0x492610 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x14e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x14e, 4) | inferred |
| 314 | 0x492610 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x14e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x14e, 4) | inferred |
| 315 | 0x492610 | (ram, 0xcc24f4, 4) = indirect((ram, 0xcc24f4, 4), (const, 0x14e, 4)) | (ram, 0xcc24f4, 4) | (ram, 0xcc24f4, 4), (const, 0x14e, 4) | inferred |
| 316 | 0x492610 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x14e, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x14e, 4) | inferred |
| 317 | 0x492610 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x14e, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x14e, 4) | inferred |
| 318 | 0x492610 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x14e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x14e, 4) | inferred |
| 319 | 0x492610 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x14e, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x14e, 4) | inferred |
| 320 | 0x492610 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x14e, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x14e, 4) | inferred |
| 321 | 0x492610 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x14e, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x14e, 4) | inferred |
| 322 | 0x492628 | (unique, 0x31600, 1) = int_equal((ram, 0xcdc818, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcdc818, 8), (const, 0x0, 8) | inferred |
| 323 | 0x492628 | if ((unique, 0x31600, 1)) goto (ram, 0x492768, 1) |  | (ram, 0x492768, 1), (unique, 0x31600, 1) | inferred |
| 324 | 0x492630 | (ram, 0x31c260, 8)((unique, 0x10000622, 8)) |  | (ram, 0x31c260, 8), (unique, 0x10000622, 8) | inferred |
| 325 | 0x492630 | (register, 0x4008, 1) = indirect((const, 0x0, 1), (const, 0x15e, 4)) | (register, 0x4008, 1) | (const, 0x0, 1), (const, 0x15e, 4) | inferred |
| 326 | 0x492630 | (ram, 0xa72e38, 8) = indirect((ram, 0xa72e38, 8), (const, 0x15e, 4)) | (ram, 0xa72e38, 8) | (ram, 0xa72e38, 8), (const, 0x15e, 4) | inferred |
| 327 | 0x492630 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0x15e, 4) | inferred |
| 328 | 0x492630 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5020, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (const, 0x15e, 4) | inferred |
| 329 | 0x492630 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5040, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5040, 4), (const, 0x15e, 4) | inferred |
| 330 | 0x492630 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x15e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x15e, 4) | inferred |
| 331 | 0x492630 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x15e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x15e, 4) | inferred |
| 332 | 0x492630 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x15e, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x15e, 4) | inferred |
| 333 | 0x492630 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x15e, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x15e, 4) | inferred |
| 334 | 0x492630 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x15e, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x15e, 4) | inferred |
| 335 | 0x492630 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x15e, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x15e, 4) | inferred |
| 336 | 0x492630 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x15e, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x15e, 4) | inferred |
| 337 | 0x492630 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x15e, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x15e, 4) | inferred |
| 338 | 0x492630 | (ram, 0xa729e0, 1) = indirect((ram, 0xa729e0, 1), (const, 0x15e, 4)) | (ram, 0xa729e0, 1) | (ram, 0xa729e0, 1), (const, 0x15e, 4) | inferred |
| 339 | 0x492630 | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0x15e, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0x15e, 4) | inferred |
| 340 | 0x492630 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x15e, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x15e, 4) | inferred |
| 341 | 0x492630 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x15e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x15e, 4) | inferred |
| 342 | 0x492630 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x15e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x15e, 4) | inferred |
| 343 | 0x492630 | (ram, 0xcc24f4, 4) = indirect((ram, 0xcc24f4, 4), (const, 0x15e, 4)) | (ram, 0xcc24f4, 4) | (ram, 0xcc24f4, 4), (const, 0x15e, 4) | inferred |
| 344 | 0x492630 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x15e, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x15e, 4) | inferred |
| 345 | 0x492630 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x15e, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x15e, 4) | inferred |
| 346 | 0x492630 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x15e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x15e, 4) | inferred |
| 347 | 0x492630 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x15e, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x15e, 4) | inferred |
| 348 | 0x492630 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x15e, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x15e, 4) | inferred |
| 349 | 0x492630 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x15e, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x15e, 4) | inferred |
| 350 | 0x492630 | (unique, 0x10000622, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x10000622, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 351 | 0x49263c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 352 | 0x49263c | (unique, 0x1000029e, 8) = ptrsub((ram, 0xcdc818, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (ram, 0xcdc818, 8), (const, 0x0, 8) | inferred |
| 353 | 0x49263c | (unique, 0x100003ae, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (unique, 0x1000029e, 8), (const, 0x0, 8) | inferred |
| 354 | 0x49263c | (unique, 0x1000044e, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x0, 8)) | (unique, 0x1000044e, 8) | (unique, 0x100003ae, 8), (const, 0x0, 8) | inferred |
| 355 | 0x49263c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000044e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000044e, 8), (const, 0x18, 8) | inferred |
| 356 | 0x492640 | (unique, 0x100002ae, 8) = ptrsub((ram, 0xcdc818, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (ram, 0xcdc818, 8), (const, 0x0, 8) | inferred |
| 357 | 0x492640 | (unique, 0x100003be, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (unique, 0x100002ae, 8), (const, 0x0, 8) | inferred |
| 358 | 0x492640 | (unique, 0x1000045e, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x0, 8)) | (unique, 0x1000045e, 8) | (unique, 0x100003be, 8), (const, 0x0, 8) | inferred |
| 359 | 0x492640 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000045e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000045e, 8), (const, 0x8, 8) | inferred |
| 360 | 0x492644 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 361 | 0x492648 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 362 | 0x49264c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 363 | 0x49264c | (unique, 0x3b500, 8) = phi((unique, 0x10000566, 8), (unique, 0x1000056e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000566, 8), (unique, 0x1000056e, 8) | inferred |
| 364 | 0x49264c | (unique, 0x10000566, 8) = copy((unique, 0x1000062a, 8)) | (unique, 0x10000566, 8) | (unique, 0x1000062a, 8) | inferred |
| 365 | 0x49264c | (unique, 0x1000056e, 8) = copy((unique, 0x10000632, 8)) | (unique, 0x1000056e, 8) | (unique, 0x10000632, 8) | inferred |
| 366 | 0x49264c | (unique, 0x1000062a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000062a, 8) | (unique, 0x23700, 8) | inferred |
| 367 | 0x49264c | (unique, 0x10000632, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000632, 8) | (unique, 0x23700, 8) | inferred |
| 368 | 0x492654 | (unique, 0x100001c3, 12) = *((const, 0x1b1, 4)) | (unique, 0x100001c3, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 369 | 0x492658 | (ram, 0x31c390, 8)((const, 0x0, 8), (unique, 0x1000063a, 12), (register, 0x4008, 1)) |  | (ram, 0x31c390, 8), (const, 0x0, 8), (unique, 0x1000063a, 12), (reg... | inferred |
| 370 | 0x492658 | (ram, 0xa72e38, 8) = indirect((ram, 0xa72e38, 8), (const, 0x194, 4)) | (ram, 0xa72e38, 8) | (ram, 0xa72e38, 8), (const, 0x194, 4) | inferred |
| 371 | 0x492658 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x194, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x194, 4) | inferred |
| 372 | 0x492658 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x194, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x194, 4) | inferred |
| 373 | 0x492658 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x194, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x194, 4) | inferred |
| 374 | 0x492658 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x194, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x194, 4) | inferred |
| 375 | 0x492658 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x194, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x194, 4) | inferred |
| 376 | 0x492658 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x194, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x194, 4) | inferred |
| 377 | 0x492658 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x194, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x194, 4) | inferred |
| 378 | 0x492658 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x194, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x194, 4) | inferred |
| 379 | 0x492658 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x194, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x194, 4) | inferred |
| 380 | 0x492658 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x194, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x194, 4) | inferred |
| 381 | 0x492658 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x194, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x194, 4) | inferred |
| 382 | 0x492658 | (ram, 0xa729e0, 1) = indirect((ram, 0xa729e0, 1), (const, 0x194, 4)) | (ram, 0xa729e0, 1) | (ram, 0xa729e0, 1), (const, 0x194, 4) | inferred |
| 383 | 0x492658 | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0x194, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0x194, 4) | inferred |
| 384 | 0x492658 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x194, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x194, 4) | inferred |
| 385 | 0x492658 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x194, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x194, 4) | inferred |
| 386 | 0x492658 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x194, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x194, 4) | inferred |
| 387 | 0x492658 | (ram, 0xcc24f4, 4) = indirect((ram, 0xcc24f4, 4), (const, 0x194, 4)) | (ram, 0xcc24f4, 4) | (ram, 0xcc24f4, 4), (const, 0x194, 4) | inferred |
| 388 | 0x492658 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x194, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x194, 4) | inferred |
| 389 | 0x492658 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x194, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x194, 4) | inferred |
| 390 | 0x492658 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x194, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x194, 4) | inferred |
| 391 | 0x492658 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x194, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x194, 4) | inferred |
| 392 | 0x492658 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x194, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x194, 4) | inferred |
| 393 | 0x492658 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x194, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x194, 4) | inferred |
| 394 | 0x492658 | (unique, 0x1000063a, 12) = cast((unique, 0x100001c3, 12)) | (unique, 0x1000063a, 12) | (unique, 0x100001c3, 12) | inferred |
| 395 | 0x492660 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 396 | 0x492660 | (unique, 0x100002c6, 8) = ptrsub((ram, 0xcdc818, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (ram, 0xcdc818, 8), (const, 0x0, 8) | inferred |
| 397 | 0x492660 | (unique, 0x100003ce, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (unique, 0x100002c6, 8), (const, 0x0, 8) | inferred |
| 398 | 0x492660 | (unique, 0x1000046e, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x0, 8)) | (unique, 0x1000046e, 8) | (unique, 0x100003ce, 8), (const, 0x0, 8) | inferred |
| 399 | 0x492660 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000046e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000046e, 8), (const, 0x18, 8) | inferred |
| 400 | 0x492664 | (unique, 0x100002d6, 8) = ptrsub((ram, 0xcdc818, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (ram, 0xcdc818, 8), (const, 0x0, 8) | inferred |
| 401 | 0x492664 | (unique, 0x100003de, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 402 | 0x492664 | (unique, 0x1000047e, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x0, 8)) | (unique, 0x1000047e, 8) | (unique, 0x100003de, 8), (const, 0x0, 8) | inferred |
| 403 | 0x492664 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000047e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000047e, 8), (const, 0x8, 8) | inferred |
| 404 | 0x492668 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 405 | 0x49266c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 406 | 0x492670 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 407 | 0x492670 | (unique, 0x3b500, 8) = phi((unique, 0x10000556, 8), (unique, 0x1000055e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000556, 8), (unique, 0x1000055e, 8) | inferred |
| 408 | 0x492670 | (unique, 0x10000556, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000556, 8) | (unique, 0x23700, 8) | inferred |
| 409 | 0x492670 | (unique, 0x1000055e, 8) = copy((unique, 0x10000646, 8)) | (unique, 0x1000055e, 8) | (unique, 0x10000646, 8) | inferred |
| 410 | 0x492670 | (unique, 0x10000646, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000646, 8) | (unique, 0x23700, 8) | inferred |
| 411 | 0x492674 | (ram, 0x3304b0, 8)((unique, 0x1000064e, 8)) |  | (ram, 0x3304b0, 8), (unique, 0x1000064e, 8) | inferred |
| 412 | 0x492674 | (ram, 0xa72e38, 8) = indirect((ram, 0xa72e38, 8), (const, 0x1b6, 4)) | (ram, 0xa72e38, 8) | (ram, 0xa72e38, 8), (const, 0x1b6, 4) | inferred |
| 413 | 0x492674 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1b6, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1b6, 4) | inferred |
| 414 | 0x492674 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1b6, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1b6, 4) | inferred |
| 415 | 0x492674 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1b6, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1b6, 4) | inferred |
| 416 | 0x492674 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1b6, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1b6, 4) | inferred |
| 417 | 0x492674 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1b6, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1b6, 4) | inferred |
| 418 | 0x492674 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x1b6, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x1b6, 4) | inferred |
| 419 | 0x492674 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x1b6, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x1b6, 4) | inferred |
| 420 | 0x492674 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x1b6, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x1b6, 4) | inferred |
| 421 | 0x492674 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x1b6, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x1b6, 4) | inferred |
| 422 | 0x492674 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x1b6, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x1b6, 4) | inferred |
| 423 | 0x492674 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x1b6, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x1b6, 4) | inferred |
| 424 | 0x492674 | (ram, 0xa729e0, 1) = indirect((ram, 0xa729e0, 1), (const, 0x1b6, 4)) | (ram, 0xa729e0, 1) | (ram, 0xa729e0, 1), (const, 0x1b6, 4) | inferred |
| 425 | 0x492674 | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0x1b6, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0x1b6, 4) | inferred |
| 426 | 0x492674 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x1b6, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x1b6, 4) | inferred |
| 427 | 0x492674 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1b6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1b6, 4) | inferred |
| 428 | 0x492674 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1b6, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1b6, 4) | inferred |
| 429 | 0x492674 | (ram, 0xcc24f4, 4) = indirect((ram, 0xcc24f4, 4), (const, 0x1b6, 4)) | (ram, 0xcc24f4, 4) | (ram, 0xcc24f4, 4), (const, 0x1b6, 4) | inferred |
| 430 | 0x492674 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x1b6, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x1b6, 4) | inferred |
| 431 | 0x492674 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x1b6, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x1b6, 4) | inferred |
| 432 | 0x492674 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1b6, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1b6, 4) | inferred |
| 433 | 0x492674 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1b6, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1b6, 4) | inferred |
| 434 | 0x492674 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1b6, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1b6, 4) | inferred |
| 435 | 0x492674 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x1b6, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x1b6, 4) | inferred |
| 436 | 0x492674 | (unique, 0x1000064e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000064e, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 437 | 0x49267c | (ram, 0x320530, 8)((unique, 0x10000656, 8)) |  | (ram, 0x320530, 8), (unique, 0x10000656, 8) | inferred |
| 438 | 0x49267c | (ram, 0xa72e38, 8) = indirect((ram, 0xa72e38, 8), (const, 0x1b9, 4)) | (ram, 0xa72e38, 8) | (ram, 0xa72e38, 8), (const, 0x1b9, 4) | inferred |
| 439 | 0x49267c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1b9, 4) | inferred |
| 440 | 0x49267c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1b9, 4) | inferred |
| 441 | 0x49267c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1b9, 4) | inferred |
| 442 | 0x49267c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1b9, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1b9, 4) | inferred |
| 443 | 0x49267c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1b9, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1b9, 4) | inferred |
| 444 | 0x49267c | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x1b9, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x1b9, 4) | inferred |
| 445 | 0x49267c | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x1b9, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x1b9, 4) | inferred |
| 446 | 0x49267c | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x1b9, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x1b9, 4) | inferred |
| 447 | 0x49267c | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x1b9, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x1b9, 4) | inferred |
| 448 | 0x49267c | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x1b9, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x1b9, 4) | inferred |
| 449 | 0x49267c | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x1b9, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x1b9, 4) | inferred |
| 450 | 0x49267c | (ram, 0xa729e0, 1) = indirect((ram, 0xa729e0, 1), (const, 0x1b9, 4)) | (ram, 0xa729e0, 1) | (ram, 0xa729e0, 1), (const, 0x1b9, 4) | inferred |
| 451 | 0x49267c | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0x1b9, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0x1b9, 4) | inferred |
| 452 | 0x49267c | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x1b9, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x1b9, 4) | inferred |
| 453 | 0x49267c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1b9, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1b9, 4) | inferred |
| 454 | 0x49267c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1b9, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1b9, 4) | inferred |
| 455 | 0x49267c | (ram, 0xcc24f4, 4) = indirect((ram, 0xcc24f4, 4), (const, 0x1b9, 4)) | (ram, 0xcc24f4, 4) | (ram, 0xcc24f4, 4), (const, 0x1b9, 4) | inferred |
| 456 | 0x49267c | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x1b9, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x1b9, 4) | inferred |
| 457 | 0x49267c | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x1b9, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x1b9, 4) | inferred |
| 458 | 0x49267c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1b9, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1b9, 4) | inferred |
| 459 | 0x49267c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1b9, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1b9, 4) | inferred |
| 460 | 0x49267c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1b9, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1b9, 4) | inferred |
| 461 | 0x49267c | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x1b9, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x1b9, 4) | inferred |
| 462 | 0x49267c | (unique, 0x10000656, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x10000656, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 463 | 0x492688 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 464 | 0x492688 | (unique, 0x100002ee, 8) = ptrsub((ram, 0xcdc818, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (ram, 0xcdc818, 8), (const, 0x0, 8) | inferred |
| 465 | 0x492688 | (unique, 0x100003ee, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (unique, 0x100002ee, 8), (const, 0x0, 8) | inferred |
| 466 | 0x492688 | (unique, 0x1000048e, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 8) | (unique, 0x100003ee, 8), (const, 0x0, 8) | inferred |
| 467 | 0x492688 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000048e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000048e, 8), (const, 0x18, 8) | inferred |
| 468 | 0x49268c | (unique, 0x100002fe, 8) = ptrsub((ram, 0xcdc818, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (ram, 0xcdc818, 8), (const, 0x0, 8) | inferred |
| 469 | 0x49268c | (unique, 0x100003fe, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (unique, 0x100002fe, 8), (const, 0x0, 8) | inferred |
| 470 | 0x49268c | (unique, 0x1000049e, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x0, 8)) | (unique, 0x1000049e, 8) | (unique, 0x100003fe, 8), (const, 0x0, 8) | inferred |
| 471 | 0x49268c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000049e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000049e, 8), (const, 0x8, 8) | inferred |
| 472 | 0x492690 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 473 | 0x492694 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 474 | 0x492698 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 475 | 0x492698 | (unique, 0x3b500, 8) = phi((unique, 0x10000546, 8), (unique, 0x1000054e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000546, 8), (unique, 0x1000054e, 8) | inferred |
| 476 | 0x492698 | (unique, 0x10000546, 8) = copy((unique, 0x1000065e, 8)) | (unique, 0x10000546, 8) | (unique, 0x1000065e, 8) | inferred |
| 477 | 0x492698 | (unique, 0x1000054e, 8) = copy((unique, 0x10000666, 8)) | (unique, 0x1000054e, 8) | (unique, 0x10000666, 8) | inferred |
| 478 | 0x492698 | (unique, 0x1000065e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000065e, 8) | (unique, 0x23700, 8) | inferred |
| 479 | 0x492698 | (unique, 0x10000666, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000666, 8) | (unique, 0x23700, 8) | inferred |
| 480 | 0x4926a0 | (unique, 0x100001cf, 12) = *((const, 0x1b1, 4)) | (unique, 0x100001cf, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 481 | 0x4926a4 | (ram, 0x321530, 8)((unique, 0x1000066e, 12), (const, 0x0, 1)) |  | (ram, 0x321530, 8), (unique, 0x1000066e, 12), (const, 0x0, 1) | inferred |
| 482 | 0x4926a4 | (ram, 0xa72e38, 8) = indirect((ram, 0xa72e38, 8), (const, 0x1ef, 4)) | (ram, 0xa72e38, 8) | (ram, 0xa72e38, 8), (const, 0x1ef, 4) | inferred |
| 483 | 0x4926a4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1ef, 4) | inferred |
| 484 | 0x4926a4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1ef, 4) | inferred |
| 485 | 0x4926a4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1ef, 4) | inferred |
| 486 | 0x4926a4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1ef, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1ef, 4) | inferred |
| 487 | 0x4926a4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1ef, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1ef, 4) | inferred |
| 488 | 0x4926a4 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x1ef, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x1ef, 4) | inferred |
| 489 | 0x4926a4 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x1ef, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x1ef, 4) | inferred |
| 490 | 0x4926a4 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x1ef, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x1ef, 4) | inferred |
| 491 | 0x4926a4 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x1ef, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x1ef, 4) | inferred |
| 492 | 0x4926a4 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x1ef, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x1ef, 4) | inferred |
| 493 | 0x4926a4 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x1ef, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x1ef, 4) | inferred |
| 494 | 0x4926a4 | (ram, 0xa729e0, 1) = indirect((ram, 0xa729e0, 1), (const, 0x1ef, 4)) | (ram, 0xa729e0, 1) | (ram, 0xa729e0, 1), (const, 0x1ef, 4) | inferred |
| 495 | 0x4926a4 | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0x1ef, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0x1ef, 4) | inferred |
| 496 | 0x4926a4 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x1ef, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x1ef, 4) | inferred |
| 497 | 0x4926a4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1ef, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1ef, 4) | inferred |
| 498 | 0x4926a4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1ef, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1ef, 4) | inferred |
| 499 | 0x4926a4 | (ram, 0xcc24f4, 4) = indirect((ram, 0xcc24f4, 4), (const, 0x1ef, 4)) | (ram, 0xcc24f4, 4) | (ram, 0xcc24f4, 4), (const, 0x1ef, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 76

```mermaid
flowchart TD
    BB0["Block 0\n0x492478\n0x4924d0"]
    BB1["Block 1\n0x4924d4\n0x4924d8"]
    BB2["Block 2\n0x4924e4\n0x4924ec"]
    BB3["Block 3\n0x4924dc\n0x4924e0"]
    BB4["Block 4\n0x4924f0\n0x492520"]
    BB5["Block 5\n0x492540\n0x49257c"]
    BB6["Block 6\n0x49257c\n0x49257c"]
    BB7["Block 7\n0x49257c\n0x492590"]
    BB8["Block 8\n0x4926c4\n0x4926d0"]
    BB9["Block 9\n0x4926d4\n0x4926e0"]
    BB10["Block 10\n0x492858\n0x492864"]
    BB11["Block 11\n0x492868\n0x492870"]
    BB12["Block 12\n0x4926e4\n0x4926f0"]
    BB13["Block 13\n0x4926f4\n0x4926fc"]
    BB14["Block 14\n0x492594\n0x4925a8"]
    BB15["Block 15\n0x4925ac\n0x4925cc"]
    BB16["Block 16\n0x4925cc\n0x4925cc"]
    BB17["Block 17\n0x4925cc\n0x4925dc"]
    BB18["Block 18\n0x4925e0\n0x4925fc"]
    BB19["Block 19\n0x492600\n0x492604"]
    BB20["Block 20\n0x492700\n0x49270c"]
    BB21["Block 21\n0x492710\n0x49271c"]
    BB22["Block 22\n0x492720\n0x49272c"]
    BB23["Block 23\n0x492730\n0x492744"]
    BB24["Block 24\n0x492748\n0x492750"]
    BB25["Block 25\n0x492754\n0x492764"]
    BB26["Block 26\n0x492608\n0x492628"]
    BB27["Block 27\n0x492768\n0x492788"]
    BB28["Block 28\n0x49262c\n0x49264c"]
    BB29["Block 29\n0x49264c\n0x49264c"]
    BB30["Block 30\n0x49264c\n0x492670"]
    BB31["Block 31\n0x492670\n0x492670"]
    BB32["Block 32\n0x492670\n0x492698"]
    BB33["Block 33\n0x492698\n0x492698"]
    BB34["Block 34\n0x492698\n0x4926bc"]
    BB35["Block 35\n0x4926bc\n0x4926bc"]
    BB36["Block 36\n0x49278c\n0x49279c"]
    BB37["Block 37\n0x4927a0\n0x4927b4"]
    BB38["Block 38\n0x4927d4\n0x4927d4"]
    BB39["Block 39\n0x4927b8\n0x4927d0"]
    BB40["Block 40\n0x4927d8\n0x4927e8"]
    BB41["Block 41\n0x492808\n0x492810"]
    BB42["Block 42\n0x492824\n0x492824"]
    BB43["Block 43\n0x492814\n0x492820"]
    BB44["Block 44\n0x492828\n0x492830"]
    BB45["Block 45\n0x492834\n0x492844"]
    BB46["Block 46\n0x492848\n0x492850"]
    BB47["Block 47\n0x492524\n0x49253c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB47
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB36
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB47
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB47
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x492478 | 0x4924d0 | 0 | 2 |
| 1 | 0x4924d4 | 0x4924d8 | 1 | 2 |
| 2 | 0x4924e4 | 0x4924ec | 2 | 1 |
| 3 | 0x4924dc | 0x4924e0 | 1 | 1 |
| 4 | 0x4924f0 | 0x492520 | 2 | 2 |
| 5 | 0x492540 | 0x49257c | 1 | 2 |
| 6 | 0x49257c | 0x49257c | 1 | 1 |
| 7 | 0x49257c | 0x492590 | 2 | 2 |
| 8 | 0x4926c4 | 0x4926d0 | 1 | 2 |
| 9 | 0x4926d4 | 0x4926e0 | 1 | 2 |
| 10 | 0x492858 | 0x492864 | 2 | 2 |
| 11 | 0x492868 | 0x492870 | 1 | 1 |
| 12 | 0x4926e4 | 0x4926f0 | 1 | 2 |
| 13 | 0x4926f4 | 0x4926fc | 1 | 1 |
| 14 | 0x492594 | 0x4925a8 | 5 | 2 |
| 15 | 0x4925ac | 0x4925cc | 1 | 2 |
| 16 | 0x4925cc | 0x4925cc | 1 | 1 |
| 17 | 0x4925cc | 0x4925dc | 2 | 2 |
| 18 | 0x4925e0 | 0x4925fc | 1 | 1 |
| 19 | 0x492600 | 0x492604 | 3 | 2 |
| 20 | 0x492700 | 0x49270c | 1 | 2 |
| 21 | 0x492710 | 0x49271c | 1 | 2 |
| 22 | 0x492720 | 0x49272c | 1 | 2 |
| 23 | 0x492730 | 0x492744 | 1 | 2 |
| 24 | 0x492748 | 0x492750 | 1 | 2 |
| 25 | 0x492754 | 0x492764 | 1 | 1 |
| 26 | 0x492608 | 0x492628 | 7 | 2 |
| 27 | 0x492768 | 0x492788 | 1 | 1 |
| 28 | 0x49262c | 0x49264c | 1 | 2 |
| 29 | 0x49264c | 0x49264c | 1 | 1 |
| 30 | 0x49264c | 0x492670 | 2 | 2 |
| 31 | 0x492670 | 0x492670 | 1 | 1 |
| 32 | 0x492670 | 0x492698 | 2 | 2 |
| 33 | 0x492698 | 0x492698 | 1 | 1 |
| 34 | 0x492698 | 0x4926bc | 2 | 2 |
| 35 | 0x4926bc | 0x4926bc | 1 | 1 |
| 36 | 0x49278c | 0x49279c | 3 | 2 |
| 37 | 0x4927a0 | 0x4927b4 | 1 | 2 |
| 38 | 0x4927d4 | 0x4927d4 | 1 | 1 |
| 39 | 0x4927b8 | 0x4927d0 | 1 | 1 |
| 40 | 0x4927d8 | 0x4927e8 | 2 | 2 |
| 41 | 0x492808 | 0x492810 | 2 | 2 |
| 42 | 0x492824 | 0x492824 | 1 | 1 |
| 43 | 0x492814 | 0x492820 | 1 | 1 |
| 44 | 0x492828 | 0x492830 | 2 | 2 |
| 45 | 0x492834 | 0x492844 | 1 | 1 |
| 46 | 0x492848 | 0x492850 | 2 | 2 |
| 47 | 0x492524 | 0x49253c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x492478\n0x4924d3"]
    BB1["Block 1\n0x4924d4\n0x4924db"]
    BB2["Block 2\n0x4924dc\n0x4924e3"]
    BB3["Block 3\n0x4924e4\n0x4924ef"]
    BB4["Block 4\n0x4924f0\n0x492523"]
    BB5["Block 5\n0x492524\n0x49253f"]
    BB6["Block 6\n0x492540\n0x492593"]
    BB7["Block 7\n0x492594\n0x4925ab"]
    BB8["Block 8\n0x4925ac\n0x4925df"]
    BB9["Block 9\n0x4925e0\n0x4925ff"]
    BB10["Block 10\n0x492600\n0x492607"]
    BB11["Block 11\n0x492608\n0x49262b"]
    BB12["Block 12\n0x49262c\n0x4926c3"]
    BB13["Block 13\n0x4926c4\n0x4926d3"]
    BB14["Block 14\n0x4926d4\n0x4926e3"]
    BB15["Block 15\n0x4926e4\n0x4926f3"]
    BB16["Block 16\n0x4926f4\n0x4926ff"]
    BB17["Block 17\n0x492700\n0x49270f"]
    BB18["Block 18\n0x492710\n0x49271f"]
    BB19["Block 19\n0x492720\n0x49272f"]
    BB20["Block 20\n0x492730\n0x492747"]
    BB21["Block 21\n0x492748\n0x492753"]
    BB22["Block 22\n0x492754\n0x492767"]
    BB23["Block 23\n0x492768\n0x49278b"]
    BB24["Block 24\n0x49278c\n0x49279f"]
    BB25["Block 25\n0x4927a0\n0x4927b7"]
    BB26["Block 26\n0x4927b8\n0x4927d3"]
    BB27["Block 27\n0x4927d4\n0x4927d7"]
    BB28["Block 28\n0x4927d8\n0x4927eb"]
    BB29["Block 29\n0x4927ec\n0x492807"]
    BB30["Block 30\n0x492808\n0x492813"]
    BB31["Block 31\n0x492814\n0x492823"]
    BB32["Block 32\n0x492824\n0x492827"]
    BB33["Block 33\n0x492828\n0x492833"]
    BB34["Block 34\n0x492834\n0x492847"]
    BB35["Block 35\n0x492848\n0x492853"]
    BB36["Block 36\n0x492854\n0x492857"]
    BB37["Block 37\n0x492858\n0x492867"]
    BB38["Block 38\n0x492868\n0x492873"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB23
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB24
    BB13 -->|"CONDITIONAL JUMP"| BB37
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB37
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB7
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB7
    BB17 -->|"CONDITIONAL JUMP"| BB11
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB11
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB11
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB11
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB11
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB11
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB5
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB5
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB30
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB5
    BB37 -->|"CONDITIONAL JUMP"| BB7
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x492478 | 0x4924d3 | 23 |
| 1 | 0x4924d4 | 0x4924db | 2 |
| 2 | 0x4924dc | 0x4924e3 | 2 |
| 3 | 0x4924e4 | 0x4924ef | 3 |
| 4 | 0x4924f0 | 0x492523 | 13 |
| 5 | 0x492524 | 0x49253f | 7 |
| 6 | 0x492540 | 0x492593 | 21 |
| 7 | 0x492594 | 0x4925ab | 6 |
| 8 | 0x4925ac | 0x4925df | 13 |
| 9 | 0x4925e0 | 0x4925ff | 8 |
| 10 | 0x492600 | 0x492607 | 2 |
| 11 | 0x492608 | 0x49262b | 9 |
| 12 | 0x49262c | 0x4926c3 | 38 |
| 13 | 0x4926c4 | 0x4926d3 | 4 |
| 14 | 0x4926d4 | 0x4926e3 | 4 |
| 15 | 0x4926e4 | 0x4926f3 | 4 |
| 16 | 0x4926f4 | 0x4926ff | 3 |
| 17 | 0x492700 | 0x49270f | 4 |
| 18 | 0x492710 | 0x49271f | 4 |
| 19 | 0x492720 | 0x49272f | 4 |
| 20 | 0x492730 | 0x492747 | 6 |
| 21 | 0x492748 | 0x492753 | 3 |
| 22 | 0x492754 | 0x492767 | 5 |
| 23 | 0x492768 | 0x49278b | 9 |
| 24 | 0x49278c | 0x49279f | 5 |
| 25 | 0x4927a0 | 0x4927b7 | 6 |
| 26 | 0x4927b8 | 0x4927d3 | 7 |
| 27 | 0x4927d4 | 0x4927d7 | 1 |
| 28 | 0x4927d8 | 0x4927eb | 5 |
| 29 | 0x4927ec | 0x492807 | 7 |
| 30 | 0x492808 | 0x492813 | 3 |
| 31 | 0x492814 | 0x492823 | 4 |
| 32 | 0x492824 | 0x492827 | 1 |
| 33 | 0x492828 | 0x492833 | 3 |
| 34 | 0x492834 | 0x492847 | 5 |
| 35 | 0x492848 | 0x492853 | 3 |
| 36 | 0x492854 | 0x492857 | 1 |
| 37 | 0x492858 | 0x492867 | 4 |
| 38 | 0x492868 | 0x492873 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 7 | 14 |
| 14 | 15 |
| 17 | 18 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 19 | 26 |
| 26 | 27 |
| 26 | 28 |
| 34 | 35 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 37 | 40 |
| 40 | 41 |
| 41 | 42 |
| 41 | 43 |
| 41 | 44 |
| 44 | 45 |
| 44 | 46 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3208d0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32c710, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31bc40, 8) |
| call_arg | callee: (ram, 0x322220, 8) |
| call_arg | callee: (ram, 0x494008, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x31c260, 8) |
| call_arg | callee: (ram, 0x31c390, 8) |
| call_arg | callee: (ram, 0x3304b0, 8) |
| call_arg | callee: (ram, 0x320530, 8) |
| call_arg | callee: (ram, 0x321530, 8) |
| call_arg | callee: (ram, 0x492b6c, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x492cfc, 8) |
| call_arg | callee: (ram, 0x492df4, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x4938e4, 8) |
| call_arg | callee: (ram, 0x31c390, 8) |
| call_arg | callee: (ram, 0x3304b0, 8) |
| call_arg | callee: (ram, 0x321530, 8) |
| call_arg | callee: (ram, 0x330930, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| call_arg | callee: (ram, 0x492874, 8) |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    Update -->|"call"| OS_TimeAccurate_callee
    None_callee[""]
    Update -->|"call"| None_callee
    UpdateStreaming_callee["UpdateStreaming"]
    Update -->|"call"| UpdateStreaming_callee
    CalculateGroundHeight_callee["CalculateGroundHeight"]
    Update -->|"call"| CalculateGroundHeight_callee
    IsWaterNodeNearby_callee["IsWaterNodeNearby"]
    Update -->|"call"| IsWaterNodeNearby_callee
    LoadRequestedModels_callee["LoadRequestedModels"]
    Update -->|"call"| LoadRequestedModels_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    Update -->|"call"| FindPlayerCoors_callee
    AddCollisionNeededAtPosn_callee["AddCollisionNeededAtPosn"]
    Update -->|"call"| AddCollisionNeededAtPosn_callee
    LoadCollision_callee["LoadCollision"]
    Update -->|"call"| LoadCollision_callee
    EnsureCollisionIsInMemory_callee["EnsureCollisionIsInMemory"]
    Update -->|"call"| EnsureCollisionIsInMemory_callee
    AddIplsNeededAtPosn_callee["AddIplsNeededAtPosn"]
    Update -->|"call"| AddIplsNeededAtPosn_callee
    LoadIpls_callee["LoadIpls"]
    Update -->|"call"| LoadIpls_callee
    AddLodsToRequestList_callee["AddLodsToRequestList"]
    Update -->|"call"| AddLodsToRequestList_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    Update -->|"call"| FindPlayerCoors_callee
    StreamVehiclesAndPeds_Always_callee["StreamVehiclesAndPeds_Always"]
    Update -->|"call"| StreamVehiclesAndPeds_Always_callee
    StreamVehiclesAndPeds_callee["StreamVehiclesAndPeds"]
    Update -->|"call"| StreamVehiclesAndPeds_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    Update -->|"call"| FindPlayerCoors_callee
    StreamZoneModels_callee["StreamZoneModels"]
    Update -->|"call"| StreamZoneModels_callee
    LoadCollision_callee["LoadCollision"]
    Update -->|"call"| LoadCollision_callee
    EnsureCollisionIsInMemory_callee["EnsureCollisionIsInMemory"]
    Update -->|"call"| EnsureCollisionIsInMemory_callee
    LoadIpls_callee["LoadIpls"]
    Update -->|"call"| LoadIpls_callee
    EnsureIplsAreInMemory_callee["EnsureIplsAreInMemory"]
    Update -->|"call"| EnsureIplsAreInMemory_callee
    RemoveModel_callee["RemoveModel"]
    Update -->|"call"| RemoveModel_callee
    AddModelsToRequestList_callee["AddModelsToRequestList"]
    Update -->|"call"| AddModelsToRequestList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CStreaming` | `0x329e40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x4924ac` | No | Yes | OS_TimeAccurate |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4924f8` | No | No |  |
| `UpdateStreaming` | `TextureDatabaseRuntime` | `0x32c710` | `0x4924fc` | No | Yes | UpdateStreaming |
| `CalculateGroundHeight` | `CCamera` | `0x31bc40` | `0x492550` | No | Yes | CalculateGroundHeight |
| `IsWaterNodeNearby` | `CPathFind` | `0x322220` | `0x4925f4` | No | Yes | IsWaterNodeNearby |
| `LoadRequestedModels` | `CStreaming` | `0x494008` | `0x492608` | No | No |  |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x492610` | No | Yes | FindPlayerCoors |
| `AddCollisionNeededAtPosn` | `CColStore` | `0x31c260` | `0x492630` | No | Yes | AddCollisionNeededAtPosn |
| `LoadCollision` | `CColStore` | `0x31c390` | `0x492658` | No | Yes | LoadCollision |
| `EnsureCollisionIsInMemory` | `CColStore` | `0x3304b0` | `0x492674` | No | Yes | EnsureCollisionIsInMemory |
| `AddIplsNeededAtPosn` | `CIplStore` | `0x320530` | `0x49267c` | No | Yes | AddIplsNeededAtPosn |
| `LoadIpls` | `CIplStore` | `0x321530` | `0x4926a4` | No | Yes | LoadIpls |
| `AddLodsToRequestList` | `CStreaming` | `0x492b6c` | `0x4926f8` | No | No |  |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x492734` | No | Yes | FindPlayerCoors |
| `StreamVehiclesAndPeds_Always` | `CStreaming` | `0x492cfc` | `0x49273c` | No | No |  |
| `StreamVehiclesAndPeds` | `CStreaming` | `0x492df4` | `0x492754` | No | No |  |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x49275c` | No | Yes | FindPlayerCoors |
| `StreamZoneModels` | `CStreaming` | `0x4938e4` | `0x492760` | No | No |  |
| `LoadCollision` | `CColStore` | `0x31c390` | `0x49276c` | No | Yes | LoadCollision |
| `EnsureCollisionIsInMemory` | `CColStore` | `0x3304b0` | `0x492774` | No | Yes | EnsureCollisionIsInMemory |
| `LoadIpls` | `CIplStore` | `0x321530` | `0x492784` | No | Yes | LoadIpls |
| `EnsureIplsAreInMemory` | `CIplStore` | `0x330930` | `0x49278c` | No | Yes | EnsureIplsAreInMemory |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x492840` | No | No |  |
| `AddModelsToRequestList` | `CStreaming` | `0x492874` | `0x49286c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945fd0` | — | — | DATA | No | Yes |
| `0x329e4c` | CStreaming::Update | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x8709e0` | — | — | INDIRECTION | No | Yes |
| `0x8afe08` | — | — | DATA | No | Yes |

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

