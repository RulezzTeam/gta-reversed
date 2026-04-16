# Function: `Shutdown`

> **Qualified Name:** `CGame::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d5b00` |
| **Signature** | `bool Shutdown(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGame` |
| **Class** | `CGame` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 124 |
| **Body Range** | `0x5d5b00` .. `0x5d5cef` |

## Function Metadata

**Comment:**

Game.cpp:727
DWARF DIE: 9daa7a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d5b00
 * Qualified namespace: CGame
 * Class / struct (namespace): CGame
 * Signature: bool Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Exit @ 0x31ab10 | BreakManager_c
 * CALLEE: Exit @ 0x327c80 | InteriorManager_c
 * CALLEE: Exit @ 0x3216f0 | ProcObjectMan_c
 * CALLEE: Exit @ 0x32d550 | WaterCreatureManager_c
 * CALLEE: Shutdown @ 0x321df0 | CPlantMgr
 * CALLEE: Shutdown @ 0x325fd0 | CGrassRenderer
 * CALLEE: Shutdown @ 0x330750 | CRopes
 * CALLEE: ShutDown @ 0x319c10 | CVehicleRecording
 * CALLEE: Shutdown @ 0x31ec20 | CTrain
 * CALLEE: Shutdown @ 0x32f2f0 | CBirds
 * CALLEE: Shutdown @ 0x321c00 | CSpecialFX
 * CALLEE: Shutdown @ 0x318ec0 | CGarages
 * CALLEE: Shutdown @ 0x32e210 | CStuntJumpManager
 * CALLEE: Shutdown @ 0x32d860 | CMovingThings
 * CALLEE: ShutdownWeapons @ 0x330020 | CWeapon
 * CALLEE: Shutdown @ 0x3261e0 | CPedType
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Clear @ 0x32d5f0 | CPlayerInfo
 * CALLEE: Shutdown @ 0x322540 | CRenderer
 * CALLEE: ShutDown @ 0x31c2a0 | CWorld
 * CALLEE: Shutdown @ 0x3214e0 | CEntryExitManager
 * CALLEE: Exit @ 0x31c430 | Fx_c
 * CALLEE: Exit @ 0x31f830 | BoneNodeManager_c
 * CALLEE: Exit @ 0x32f140 | IKChainManager_c
 * CALLEE: Exit @ 0x3290d0 | CRealTimeShadowManager
 * CALLEE: ShutDown @ 0x31dcc0 | CModelInfo
 * CALLEE: Shutdown @ 0x31c1d0 | CAnimManager
 * CALLEE: Shutdown @ 0x32f630 | CCutsceneMgr
 * CALLEE: DeleteVehicleColourTextures @ 0x326a20 | CVehicleModelInfo
 * CALLEE: ShutdownEnvironmentMaps @ 0x322880 | CVehicleModelInfo
 * CALLEE: Shutdown @ 0x322470 | CRadar
 * TYPE: CRopes * | CRopes
 * TYPE: CTxdStore * | CTxdStore
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Game.cpp:727
   DWARF DIE: 9daa7a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGame::Shutdown(void)

{
  int32 index;
  CRopes *this;
  CTxdStore *this_00;
  
  BreakManager_c::Exit(&g_breakMan);
  InteriorManager_c::Exit(&g_interiorMan);
  ProcObjectMan_c::Exit(&g_procObjMan);
  WaterCreatureManager_c::Exit(&g_waterCreatureMan);
  CPlantMgr::Shutdown();
  CGrassRenderer::Shutdown();
  CRopes::Shutdown(this);
  CVehicleRecording::ShutDown();
  CTrain::Shutdown();
  CBirds::Shutdown();
  CSpecialFX::Shutdown();
  CGarages::Shutdown();
  CStuntJumpManager::Shutdown();
  CMovingThings::Shutdown();
  CWeapon::ShutdownWeapons();
  CPedType::Shutdown();
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
  if (CWorld::Players[0].pPed != (CPlayerPed *)0x0) {
    CWorld::Remove((CEntity *)CWorld::Players[0].pPed);
    if (CWorld::Players[0].pPed != (CPlayerPed *)0x0) {
      (*((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
        _vptr_CPlaceable[1])();
    }
    CWorld::Players[0].pPed = (CPlayerPed *)0x0;
  }
  CPlayerInfo::Clear(CWorld::Players);
  if (CWorld::Players[1].pPed != (CPlayerPed *)0x0) {
    CWorld::Remove((CEntity *)CWorld::Players[1].pPed);
    if (CWorld::Players[1].pPed != (CPlayerPed *)0x0) {
      (*((CWorld::Players[1].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
        _vptr_CPlaceable[1])();
    }
    CWorld::Players[1].pPed = (CPlayerPed *)0x0;
  }
  CPlayerInfo::Clear(CWorld::Players + 1);
  CRenderer::Shutdown();
  CWorld::ShutDown();
  CEntryExitManager::Shutdown();
  Fx_c::Exit(&g_fx);
  BoneNodeManager_c::Exit(&g_boneNodeMan);
  IKChainManager_c::Exit(&g_ikChainMan);
  CRealTimeShadowManager::Exit(&g_realTimeShadowMan);
  CModelInfo::ShutDown();
  CAnimManager::Shutdown();
  CCutsceneMgr::Shutdown();
  CVehicleModelInfo::DeleteVehicleColourTextures();
  CVehicleModelInfo::ShutdownEnvironmentMaps();
  CRadar::Shutdown();
  CTouchInterface::DeleteAll();
  CStreaming::Shutdown();
  CTxdStore::GameShutdown(this_00);
  CCollision::Shutdown();
  CWaterLevel::Shutdown();
  CClouds::Shutdown();
  CShadows::Shutdown();
  CCoronas::Shutdown();
  CSkidmarks::Shutdown();
  CWeaponEffects::Shutdown();
  CTimeCycle::Shutdown();
                    /* Begin: inline void CleanUpForShutdown(void) */
  CPtrListDoubleLink::Flush(&CCover::m_ListOfProcessedBuildings);
  CPedGroups::CleanUpForShutDown();
  CTaskSequences::CleanUpForShutdown();
  CInformGroupEventQueue::Flush();
  CInformFriendsEventQueue::Flush();
  CPools::ShutDown();
  CCarFXRenderer::Shutdown();
  CCustomBuildingRenderer::Shutdown();
  CVehicleModelInfo::ShutdownLightTexture();
  CVehicle::Shutdown();
  CCarFXRenderer::Shutdown();
  CCustomCarPlateMgr::Shutdown();
  CCustomRoadsignMgr::Shutdown();
  CHud::ReInitialise();
  CTxdStore::RemoveTxdSlot(gameTxdSlot);
  index = CTxdStore::FindTxdSlot("particle");
  CTxdStore::RemoveTxdSlot(index);
                    /* Begin: inline void Shutdown(void) */
  CTaskSimpleFight::m_sStrikeColData.m_pSphereArray = (CColSphere *)0x0;
  CTaskSimpleFight::m_sStrikeColModel.m_pColData = (CCollisionData *)0x0;
  CTaskSimpleClimb::Shutdown();
                    /* Begin: inline void Shutdown(void)
                       Begin: inline void Clear(SArray<const_CTask_*> * this) */
  CPedAttractor::ms_tasks.numEntries = 0;
  CTheScripts::RemoveScriptTextureDictionary();
  CMBlur::MotionBlurClose();
  CdStreamRemoveImages();
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d5b14` | **CALL** | `` | `(ram, 0x31ab10, 8), (unique, 0x1000028f, 8)` | Direct function call |
| 1 | `0x5d5b14` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5d5b14` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5d5b14` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5d5b14` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5d5b14` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5d5b14` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5d5b14` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(const, 0x0, 8), (const, 0xd31cf0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5d5b20` | **CALL** | `` | `(ram, 0x327c80, 8), (unique, 0x10000287, 8)` | Direct function call |
| 9 | `0x5d5b20` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5d5b20` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5d5b20` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5d5b20` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5d5b20` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5d5b20` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5d5b20` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5d5b2c` | **CALL** | `` | `(ram, 0x3216f0, 8), (unique, 0x10000297, 8)` | Direct function call |
| 17 | `0x5d5b2c` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5d5b2c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5d5b2c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5d5b2c` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5d5b2c` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5d5b2c` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5d5b2c` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(const, 0x0, 8), (const, 0xd36618, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5d5b38` | **CALL** | `` | `(ram, 0x32d550, 8), (unique, 0x100002b7, 8)` | Direct function call |
| 25 | `0x5d5b38` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5d5b38` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5d5b38` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5d5b38` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5d5b38` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5d5b38` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5d5b38` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(const, 0x0, 8), (const, 0xdb4540, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5d5b3c` | **CALL** | `` | `(ram, 0x321df0, 8)` | Direct function call |
| 33 | `0x5d5b3c` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5d5b3c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5d5b3c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5d5b3c` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5d5b3c` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5d5b3c` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5d5b40` | **CALL** | `` | `(ram, 0x325fd0, 8)` | Direct function call |
| 40 | `0x5d5b40` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5d5b40` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5d5b40` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5d5b40` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5d5b40` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5d5b40` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5d5b40` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5d5b44` | **CALL** | `` | `(ram, 0x330750, 8), (register, 0x4000, 8)` | Direct function call |
| 48 | `0x5d5b44` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5d5b44` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5d5b44` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5d5b44` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5d5b44` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5d5b44` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5d5b48` | **CALL** | `` | `(ram, 0x319c10, 8)` | Direct function call |
| 55 | `0x5d5b48` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5d5b48` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5d5b48` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5d5b48` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5d5b48` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5d5b48` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5d5b4c` | **CALL** | `` | `(ram, 0x31ec20, 8)` | Direct function call |
| 62 | `0x5d5b4c` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5d5b4c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5d5b4c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5d5b4c` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5d5b4c` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5d5b4c` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5d5b50` | **CALL** | `` | `(ram, 0x32f2f0, 8)` | Direct function call |
| 69 | `0x5d5b50` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5d5b50` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5d5b50` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5d5b50` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5d5b50` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5d5b50` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5d5b54` | **CALL** | `` | `(ram, 0x321c00, 8)` | Direct function call |
| 76 | `0x5d5b54` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5d5b54` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5d5b54` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5d5b54` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5d5b54` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5d5b54` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5d5b58` | **CALL** | `` | `(ram, 0x318ec0, 8)` | Direct function call |
| 83 | `0x5d5b58` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5d5b58` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5d5b58` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5d5b58` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5d5b58` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5d5b58` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5d5b5c` | **CALL** | `` | `(ram, 0x32e210, 8)` | Direct function call |
| 90 | `0x5d5b5c` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5d5b5c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5d5b5c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5d5b5c` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5d5b5c` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5d5b5c` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5d5b60` | **CALL** | `` | `(ram, 0x32d860, 8)` | Direct function call |
| 97 | `0x5d5b60` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5d5b60` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5d5b60` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5d5b60` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5d5b60` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5d5b60` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5d5b64` | **CALL** | `` | `(ram, 0x330020, 8)` | Direct function call |
| 104 | `0x5d5b64` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5d5b64` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5d5b64` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5d5b64` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5d5b64` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5d5b64` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5d5b68` | **CALL** | `` | `(ram, 0x3261e0, 8)` | Direct function call |
| 111 | `0x5d5b68` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5d5b68` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5d5b68` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5d5b68` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5d5b68` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5d5b68` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5d5b78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 118 | `0x5d5b78` | **CBRANCH** | `` | `(ram, 0x5d5b98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 119 | `0x5d5b7c` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x1000032f, 8)` | Direct function call |
| 120 | `0x5d5b7c` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5d5b7c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5d5b7c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5d5b7c` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5d5b7c` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5d5b7c` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5d5b7c` | **CAST** | `(unique, 0x1000032f, 8)` | `(ram, 0xcdc738, 8)` | Type cast without changing bit representation |
| 127 | `0x5d5b84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 128 | `0x5d5b84` | **CBRANCH** | `` | `(ram, 0x5d5b94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 129 | `0x5d5b88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000030f, 8)` | Load value from memory address |
| 130 | `0x5d5b88` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5d5b88` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x100002c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5d5b88` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x100002df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5d5b88` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x100002ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5d5b88` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0x100002ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5d5b8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x5d5b8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x5d5b90` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 138 | `0x5d5b90` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5d5b90` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5d5b90` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5d5b90` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5d5b90` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5d5b90` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5d5b94` | **COPY** | `(ram, 0xcdc738, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 145 | `0x5d5b94` | **MULTIEQUAL** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (ram, 0xcc2450, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x5d5b94` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x5d5b94` | **MULTIEQUAL** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x5d5b94` | **MULTIEQUAL** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x5d5b94` | **MULTIEQUAL** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x5d5b98` | **MULTIEQUAL** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (ram, 0xcc2450, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x5d5b98` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x5d5b98` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x5d5b98` | **MULTIEQUAL** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x5d5b98` | **MULTIEQUAL** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x5d5b98` | **MULTIEQUAL** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x5d5b9c` | **CALL** | `` | `(ram, 0x32d5f0, 8), (unique, 0x1000026f, 8)` | Direct function call |
| 157 | `0x5d5b9c` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5d5b9c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5d5b9c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5d5b9c` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5d5b9c` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5d5b9c` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5d5b9c` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5d5ba4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 165 | `0x5d5ba4` | **CBRANCH** | `` | `(ram, 0x5d5bc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 166 | `0x5d5ba8` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x10000337, 8)` | Direct function call |
| 167 | `0x5d5ba8` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5d5ba8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5d5ba8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5d5ba8` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5d5ba8` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5d5ba8` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5d5ba8` | **CAST** | `(unique, 0x10000337, 8)` | `(ram, 0xcdc910, 8)` | Type cast without changing bit representation |
| 174 | `0x5d5bb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 175 | `0x5d5bb0` | **CBRANCH** | `` | `(ram, 0x5d5bc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 176 | `0x5d5bb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000317, 8)` | Load value from memory address |
| 177 | `0x5d5bb4` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5d5bb4` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x100002cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5d5bb4` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0x100002e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x5d5bb4` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x100002f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x5d5bb4` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0x10000307, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5d5bb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x5d5bb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x5d5bbc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 185 | `0x5d5bbc` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5d5bbc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5d5bbc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5d5bbc` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5d5bbc` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5d5bbc` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5d5bc0` | **COPY** | `(ram, 0xcdc910, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 192 | `0x5d5bc0` | **MULTIEQUAL** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (ram, 0xcc2450, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x5d5bc0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x5d5bc0` | **MULTIEQUAL** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x5d5bc0` | **MULTIEQUAL** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x5d5bc0` | **MULTIEQUAL** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x5d5bc4` | **MULTIEQUAL** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (ram, 0xcc2450, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x5d5bc4` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x5d5bc4` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x5d5bc4` | **MULTIEQUAL** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x5d5bc4` | **MULTIEQUAL** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x5d5bc4` | **MULTIEQUAL** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x5d5bc8` | **CALL** | `` | `(ram, 0x32d5f0, 8), (unique, 0x1000027f, 8)` | Direct function call |
| 204 | `0x5d5bc8` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5d5bc8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5d5bc8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5d5bc8` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5d5bc8` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5d5bc8` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5d5bc8` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5d5bc8` | **PTRADD** | `(unique, 0x1000027f, 8)` | `(unique, 0x10000277, 8), (const, 0x1, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x5d5bcc` | **CALL** | `` | `(ram, 0x322540, 8)` | Direct function call |
| 213 | `0x5d5bcc` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5d5bcc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5d5bcc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5d5bcc` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5d5bcc` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5d5bcc` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5d5bd0` | **CALL** | `` | `(ram, 0x31c2a0, 8)` | Direct function call |
| 220 | `0x5d5bd0` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5d5bd0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5d5bd0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5d5bd0` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5d5bd0` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5d5bd0` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5d5bd4` | **CALL** | `` | `(ram, 0x3214e0, 8)` | Direct function call |
| 227 | `0x5d5bd4` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5d5bd4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5d5bd4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5d5bd4` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5d5bd4` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5d5bd4` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5d5be0` | **CALL** | `` | `(ram, 0x31c430, 8), (unique, 0x10000267, 8)` | Direct function call |
| 234 | `0x5d5be0` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5d5be0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5d5be0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5d5be0` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5d5be0` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5d5be0` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5d5be0` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x5d5bec` | **CALL** | `` | `(ram, 0x31f830, 8), (unique, 0x1000029f, 8)` | Direct function call |
| 242 | `0x5d5bec` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5d5bec` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5d5bec` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5d5bec` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5d5bec` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5d5bec` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5d5bec` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(const, 0x0, 8), (const, 0xd92328, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x5d5bf8` | **CALL** | `` | `(ram, 0x32f140, 8), (unique, 0x100002a7, 8)` | Direct function call |
| 250 | `0x5d5bf8` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5d5bf8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5d5bf8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5d5bf8` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5d5bf8` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5d5bf8` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5d5bf8` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x5d5c04` | **CALL** | `` | `(ram, 0x3290d0, 8), (unique, 0x100002bf, 8)` | Direct function call |
| 258 | `0x5d5c04` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5d5c04` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5d5c04` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5d5c04` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5d5c04` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5d5c04` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5d5c04` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(const, 0x0, 8), (const, 0xdeb040, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x5d5c08` | **CALL** | `` | `(ram, 0x31dcc0, 8)` | Direct function call |
| 266 | `0x5d5c08` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5d5c08` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5d5c08` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5d5c08` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5d5c08` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5d5c08` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5d5c0c` | **CALL** | `` | `(ram, 0x31c1d0, 8)` | Direct function call |
| 273 | `0x5d5c0c` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5d5c0c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5d5c0c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5d5c0c` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5d5c0c` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5d5c0c` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5d5c10` | **CALL** | `` | `(ram, 0x32f630, 8)` | Direct function call |
| 280 | `0x5d5c10` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5d5c10` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5d5c10` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5d5c10` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5d5c10` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5d5c10` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5d5c14` | **CALL** | `` | `(ram, 0x326a20, 8)` | Direct function call |
| 287 | `0x5d5c14` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5d5c14` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5d5c14` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5d5c14` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5d5c14` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5d5c14` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5d5c18` | **CALL** | `` | `(ram, 0x322880, 8)` | Direct function call |
| 294 | `0x5d5c18` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5d5c18` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5d5c18` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5d5c18` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5d5c18` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5d5c18` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5d5c1c` | **CALL** | `` | `(ram, 0x322470, 8)` | Direct function call |
| 301 | `0x5d5c1c` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5d5c1c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5d5c1c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5d5c1c` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5d5c1c` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5d5c1c` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5d5c20` | **CALL** | `` | `(ram, 0x31d4f0, 8)` | Direct function call |
| 308 | `0x5d5c20` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5d5c20` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5d5c20` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5d5c20` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5d5c20` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5d5c20` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5d5c24` | **CALL** | `` | `(ram, 0x329eb0, 8)` | Direct function call |
| 315 | `0x5d5c24` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5d5c24` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5d5c24` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5d5c24` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5d5c24` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5d5c24` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5d5c24` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5d5c28` | **CALL** | `` | `(ram, 0x32b510, 8), (register, 0x4000, 8)` | Direct function call |
| 323 | `0x5d5c28` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5d5c28` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5d5c28` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5d5c28` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5d5c28` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5d5c28` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5d5c2c` | **CALL** | `` | `(ram, 0x323520, 8)` | Direct function call |
| 330 | `0x5d5c2c` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5d5c2c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5d5c2c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5d5c2c` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5d5c2c` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5d5c2c` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5d5c30` | **CALL** | `` | `(ram, 0x32f210, 8)` | Direct function call |
| 337 | `0x5d5c30` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5d5c30` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5d5c30` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5d5c30` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5d5c30` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5d5c30` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5d5c34` | **CALL** | `` | `(ram, 0x330b60, 8)` | Direct function call |
| 344 | `0x5d5c34` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5d5c34` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5d5c34` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5d5c34` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5d5c34` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5d5c34` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5d5c38` | **CALL** | `` | `(ram, 0x319be0, 8)` | Direct function call |
| 351 | `0x5d5c38` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5d5c38` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5d5c38` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5d5c38` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5d5c38` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5d5c38` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5d5c3c` | **CALL** | `` | `(ram, 0x324320, 8)` | Direct function call |
| 358 | `0x5d5c3c` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5d5c3c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5d5c3c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5d5c3c` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5d5c3c` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5d5c3c` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5d5c40` | **CALL** | `` | `(ram, 0x31c4f0, 8)` | Direct function call |
| 365 | `0x5d5c40` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5d5c40` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5d5c40` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5d5c40` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5d5c40` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5d5c40` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5d5c44` | **CALL** | `` | `(ram, 0x31ce50, 8)` | Direct function call |
| 372 | `0x5d5c44` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5d5c44` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5d5c44` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5d5c44` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5d5c44` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5d5c44` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5d5c48` | **CALL** | `` | `(ram, 0x330650, 8)` | Direct function call |
| 379 | `0x5d5c48` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5d5c48` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5d5c48` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5d5c48` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5d5c48` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5d5c48` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5d5c54` | **CALL** | `` | `(ram, 0x32e1d0, 8), (unique, 0x100002af, 8)` | Direct function call |
| 386 | `0x5d5c54` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5d5c54` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5d5c54` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x5d5c54` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5d5c54` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5d5c54` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5d5c54` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(const, 0x0, 8), (const, 0xd9c338, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x5d5c58` | **CALL** | `` | `(ram, 0x31fba0, 8)` | Direct function call |
| 394 | `0x5d5c58` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5d5c58` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5d5c58` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5d5c58` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5d5c58` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5d5c58` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5d5c5c` | **CALL** | `` | `(ram, 0x31fb70, 8)` | Direct function call |
| 401 | `0x5d5c5c` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5d5c5c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5d5c5c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5d5c5c` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5d5c5c` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5d5c5c` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5d5c60` | **CALL** | `` | `(ram, 0x32f710, 8)` | Direct function call |
| 408 | `0x5d5c60` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5d5c60` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5d5c60` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5d5c60` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5d5c60` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5d5c60` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5d5c64` | **CALL** | `` | `(ram, 0x31c630, 8)` | Direct function call |
| 415 | `0x5d5c64` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5d5c64` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5d5c64` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5d5c64` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5d5c64` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5d5c64` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5d5c68` | **CALL** | `` | `(ram, 0x31ba20, 8)` | Direct function call |
| 422 | `0x5d5c68` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5d5c68` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5d5c68` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5d5c68` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5d5c68` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5d5c68` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5d5c6c` | **CALL** | `` | `(ram, 0x32cbd0, 8)` | Direct function call |
| 429 | `0x5d5c6c` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5d5c6c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5d5c6c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5d5c6c` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5d5c6c` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5d5c6c` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5d5c70` | **CALL** | `` | `(ram, 0x31efd0, 8)` | Direct function call |
| 436 | `0x5d5c70` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5d5c70` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5d5c70` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5d5c70` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5d5c70` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5d5c70` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5d5c74` | **CALL** | `` | `(ram, 0x32c180, 8)` | Direct function call |
| 443 | `0x5d5c74` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5d5c74` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5d5c74` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5d5c74` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5d5c74` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5d5c74` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5d5c78` | **CALL** | `` | `(ram, 0x31e070, 8)` | Direct function call |
| 450 | `0x5d5c78` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5d5c78` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5d5c78` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5d5c78` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5d5c78` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5d5c78` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5d5c7c` | **CALL** | `` | `(ram, 0x32cbd0, 8)` | Direct function call |
| 457 | `0x5d5c7c` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5d5c7c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5d5c7c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5d5c7c` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5d5c7c` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5d5c7c` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5d5c80` | **CALL** | `` | `(ram, 0x330bc0, 8)` | Direct function call |
| 464 | `0x5d5c80` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5d5c80` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5d5c80` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5d5c80` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5d5c80` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5d5c80` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5d5c84` | **CALL** | `` | `(ram, 0x31b730, 8)` | Direct function call |
| 471 | `0x5d5c84` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5d5c84` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5d5c84` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5d5c84` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5d5c84` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5d5c84` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5d5c88` | **CALL** | `` | `(ram, 0x32c590, 8)` | Direct function call |
| 478 | `0x5d5c88` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5d5c88` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5d5c88` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5d5c88` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5d5c88` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5d5c88` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5d5c98` | **CALL** | `` | `(ram, 0x326f90, 8), (ram, 0xcc2450, 4)` | Direct function call |
| 485 | `0x5d5c98` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5d5c98` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5d5c98` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5d5c98` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5d5c98` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5d5c98` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5d5ca4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x1000025f, 8)` | Direct function call |
| 492 | `0x5d5ca4` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5d5ca4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5d5ca4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5d5ca4` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5d5ca4` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5d5ca4` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5d5ca4` | **COPY** | `(unique, 0x1000025f, 8)` | `(const, 0x845969, 8)` | Direct copy/assignment of a value |
| 499 | `0x5d5ca8` | **CALL** | `` | `(ram, 0x326f90, 8), (register, 0x4000, 4)` | Direct function call |
| 500 | `0x5d5ca8` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5d5ca8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5d5ca8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5d5ca8` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5d5ca8` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5d5ca8` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5d5cbc` | **COPY** | `(ram, 0xd9cae8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 507 | `0x5d5cc0` | **COPY** | `(ram, 0xd9cad8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 508 | `0x5d5cc4` | **CALL** | `` | `(ram, 0x32e450, 8)` | Direct function call |
| 509 | `0x5d5cc4` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5d5cc4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5d5cc4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5d5cc4` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5d5cc4` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5d5cc4` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5d5cd0` | **COPY** | `(ram, 0xd89bd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 516 | `0x5d5cd4` | **CALL** | `` | `(ram, 0x32bc20, 8)` | Direct function call |
| 517 | `0x5d5cd4` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5d5cd4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5d5cd4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5d5cd4` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5d5cd4` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5d5cd4` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5d5cd8` | **CALL** | `` | `(ram, 0x31e860, 8)` | Direct function call |
| 524 | `0x5d5cd8` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5d5cd8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5d5cd8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5d5cd8` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5d5cd8` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5d5cd8` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5d5cdc` | **CALL** | `` | `(ram, 0x3195e0, 8)` | Direct function call |
| 531 | `0x5d5cdc` | **INDIRECT** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5d5cdc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5d5cdc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5d5cdc` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5d5cdc` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5d5cdc` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5d5cec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 538 | `0x5d5cec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 539 | `0x5d5cec` | **COPY** | `(ram, 0xcc2450, 4)` | `(ram, 0xcc2450, 4)` | Direct copy/assignment of a value |
| 540 | `0x5d5cec` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 541 | `0x5d5cec` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 542 | `0x5d5cec` | **COPY** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4)` | Direct copy/assignment of a value |
| 543 | `0x5d5cec` | **COPY** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8)` | Direct copy/assignment of a value |
| 544 | `0x5d5cec` | **COPY** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 41 | 789 | 748 |
| this_00 | (register, 0x4000, 8) | ? | — | 158 | 820 | 662 |
| index | (register, 0x4000, 4) | ? | — | 223 | 225 | 2 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 1100 | Edges: 1099

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d5b00 | — |
| block_1 | BlockNode | B1 | 0x5d5b7c | — |
| block_2 | BlockNode | B2 | 0x5d5b88 | — |
| block_3 | BlockNode | B3 | 0x5d5b94 | — |
| block_4 | BlockNode | B4 | 0x5d5b98 | — |
| block_5 | BlockNode | B5 | 0x5d5ba8 | — |
| block_6 | BlockNode | B6 | 0x5d5bb4 | — |
| block_7 | BlockNode | B7 | 0x5d5bc0 | — |
| block_8 | BlockNode | B8 | 0x5d5bc4 | — |
| stmt_0 | StmtNode | call | 0x5d5b14 | 0 |
| expr_1 | ExprNode | None (ram, 0x31ab10, 8), (unique, 0x1000028f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d5b14 | 1 |
| expr_3 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x14, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d5b14 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x14, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d5b14 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x14, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d5b14 | 4 |
| expr_9 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x14, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d5b14 | 5 |
| expr_11 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (const, 0x14, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d5b14 | 6 |
| expr_13 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (const, 0x14, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d5b14 | 7 |
| expr_15 | ExprNode | (unique, 0x1000028f, 8) (const, 0x0, 8), (const, 0xd31cf0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x5d5b20 | 8 |
| expr_17 | ExprNode | None (ram, 0x327c80, 8), (unique, 0x10000287, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d5b20 | 9 |
| expr_19 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x19, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d5b20 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x19, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d5b20 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x19, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d5b20 | 12 |
| expr_25 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x19, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d5b20 | 13 |
| expr_27 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (const, 0x19, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d5b20 | 14 |
| expr_29 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (const, 0x19, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d5b20 | 15 |
| expr_31 | ExprNode | (unique, 0x10000287, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_32 | StmtNode | call | 0x5d5b2c | 16 |
| expr_33 | ExprNode | None (ram, 0x3216f0, 8), (unique, 0x10000297, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d5b2c | 17 |
| expr_35 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x1e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d5b2c | 18 |
| expr_37 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x1e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d5b2c | 19 |
| expr_39 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x1e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d5b2c | 20 |
| expr_41 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x1e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d5b2c | 21 |
| expr_43 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (const, 0x1e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d5b2c | 22 |
| expr_45 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (const, 0x1e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d5b2c | 23 |
| expr_47 | ExprNode | (unique, 0x10000297, 8) (const, 0x0, 8), (const, 0xd36618, 8) | — | — |
| stmt_48 | StmtNode | call | 0x5d5b38 | 24 |
| expr_49 | ExprNode | None (ram, 0x32d550, 8), (unique, 0x100002b7, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d5b38 | 25 |
| expr_51 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x23, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d5b38 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x23, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d5b38 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x23, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d5b38 | 28 |
| expr_57 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x23, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d5b38 | 29 |
| expr_59 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (const, 0x23, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d5b38 | 30 |
| expr_61 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (const, 0x23, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d5b38 | 31 |
| expr_63 | ExprNode | (unique, 0x100002b7, 8) (const, 0x0, 8), (const, 0xdb4540, 8) | — | — |
| stmt_64 | StmtNode | call | 0x5d5b3c | 32 |
| expr_65 | ExprNode | None (ram, 0x321df0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d5b3c | 33 |
| expr_67 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x25, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d5b3c | 34 |
| expr_69 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x25, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d5b3c | 35 |
| expr_71 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x25, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d5b3c | 36 |
| expr_73 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x25, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d5b3c | 37 |
| expr_75 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (const, 0x25, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d5b3c | 38 |
| expr_77 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (const, 0x25, 4) | — | — |
| stmt_78 | StmtNode | call | 0x5d5b40 | 39 |
| expr_79 | ExprNode | None (ram, 0x325fd0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d5b40 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x27, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d5b40 | 41 |
| expr_83 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x27, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d5b40 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x27, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d5b40 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x27, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d5b40 | 44 |
| expr_89 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x27, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d5b40 | 45 |
| expr_91 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (const, 0x27, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d5b40 | 46 |
| expr_93 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (const, 0x27, 4) | — | — |
| stmt_94 | StmtNode | call | 0x5d5b44 | 47 |
| expr_95 | ExprNode | None (ram, 0x330750, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d5b44 | 48 |
| expr_97 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x29, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d5b44 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x29, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d5b44 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x29, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d5b44 | 51 |
| expr_103 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x29, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d5b44 | 52 |
| expr_105 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (const, 0x29, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d5b44 | 53 |
| expr_107 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (const, 0x29, 4) | — | — |
| stmt_108 | StmtNode | call | 0x5d5b48 | 54 |
| expr_109 | ExprNode | None (ram, 0x319c10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d5b48 | 55 |
| expr_111 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x2b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d5b48 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x2b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d5b48 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x2b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d5b48 | 58 |
| expr_117 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x2b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d5b48 | 59 |
| expr_119 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (const, 0x2b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d5b48 | 60 |
| expr_121 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (const, 0x2b, 4) | — | — |
| stmt_122 | StmtNode | call | 0x5d5b4c | 61 |
| expr_123 | ExprNode | None (ram, 0x31ec20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d5b4c | 62 |
| expr_125 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x2d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d5b4c | 63 |
| expr_127 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x2d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d5b4c | 64 |
| expr_129 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x2d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d5b4c | 65 |
| expr_131 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x2d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d5b4c | 66 |
| expr_133 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (const, 0x2d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d5b4c | 67 |
| expr_135 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (const, 0x2d, 4) | — | — |
| stmt_136 | StmtNode | call | 0x5d5b50 | 68 |
| expr_137 | ExprNode | None (ram, 0x32f2f0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d5b50 | 69 |
| expr_139 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x2f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d5b50 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x2f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d5b50 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x2f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d5b50 | 72 |
| expr_145 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x2f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d5b50 | 73 |
| expr_147 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (const, 0x2f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d5b50 | 74 |
| expr_149 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (const, 0x2f, 4) | — | — |
| stmt_150 | StmtNode | call | 0x5d5b54 | 75 |
| expr_151 | ExprNode | None (ram, 0x321c00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d5b54 | 76 |
| expr_153 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x31, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d5b54 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x31, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d5b54 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x31, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d5b54 | 79 |
| expr_159 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x31, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d5b54 | 80 |
| expr_161 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (const, 0x31, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d5b54 | 81 |
| expr_163 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (const, 0x31, 4) | — | — |
| stmt_164 | StmtNode | call | 0x5d5b58 | 82 |
| expr_165 | ExprNode | None (ram, 0x318ec0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d5b58 | 83 |
| expr_167 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x33, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d5b58 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x33, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d5b58 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x33, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d5b58 | 86 |
| expr_173 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x33, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5d5b58 | 87 |
| expr_175 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (const, 0x33, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d5b58 | 88 |
| expr_177 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (const, 0x33, 4) | — | — |
| stmt_178 | StmtNode | call | 0x5d5b5c | 89 |
| expr_179 | ExprNode | None (ram, 0x32e210, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d5b5c | 90 |
| expr_181 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x35, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d5b5c | 91 |
| expr_183 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x35, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d5b5c | 92 |
| expr_185 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x35, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5d5b5c | 93 |
| expr_187 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x35, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d5b5c | 94 |
| expr_189 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (const, 0x35, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d5b5c | 95 |
| expr_191 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (const, 0x35, 4) | — | — |
| stmt_192 | StmtNode | call | 0x5d5b60 | 96 |
| expr_193 | ExprNode | None (ram, 0x32d860, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5d5b60 | 97 |
| expr_195 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x37, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5d5b60 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x37, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d5b60 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x37, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5d5b60 | 100 |
| expr_201 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x37, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5d5b60 | 101 |
| expr_203 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (const, 0x37, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5d5b60 | 102 |
| expr_205 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (const, 0x37, 4) | — | — |
| stmt_206 | StmtNode | call | 0x5d5b64 | 103 |
| expr_207 | ExprNode | None (ram, 0x330020, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5d5b64 | 104 |
| expr_209 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x39, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d5b64 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x39, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5d5b64 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x39, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5d5b64 | 107 |
| expr_215 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x39, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5d5b64 | 108 |
| expr_217 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (const, 0x39, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d5b64 | 109 |
| expr_219 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (const, 0x39, 4) | — | — |
| stmt_220 | StmtNode | call | 0x5d5b68 | 110 |
| expr_221 | ExprNode | None (ram, 0x3261e0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5d5b68 | 111 |
| expr_223 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x3b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5d5b68 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x3b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d5b68 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x3b, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5d5b68 | 114 |
| expr_229 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x3b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5d5b68 | 115 |
| expr_231 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (const, 0x3b, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5d5b68 | 116 |
| expr_233 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (const, 0x3b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d5b78 | 117 |
| expr_235 | ExprNode | (unique, 0x31600, 1) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x5d5b78 | 118 |
| expr_237 | ExprNode | None (ram, 0x5d5b98, 1), (unique, 0x31600, 1) | — | — |
| stmt_238 | StmtNode | call | 0x5d5b7c | 119 |
| expr_239 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x1000032f, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5d5b7c | 120 |
| expr_241 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x44, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5d5b7c | 121 |
| expr_243 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x44, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5d5b7c | 122 |
| expr_245 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x44, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5d5b7c | 123 |
| expr_247 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x44, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5d5b7c | 124 |
| expr_249 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (const, 0x44, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5d5b7c | 125 |
| expr_251 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (const, 0x44, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5d5b7c | 126 |
| expr_253 | ExprNode | (unique, 0x1000032f, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5d5b84 | 127 |
| expr_255 | ExprNode | (unique, 0x31600, 1) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x5d5b84 | 128 |
| expr_257 | ExprNode | None (ram, 0x5d5b94, 1), (unique, 0x31600, 1) | — | — |
| stmt_258 | StmtNode | load | 0x5d5b88 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000030f, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5d5b88 | 130 |
| expr_261 | ExprNode | (unique, 0x100002c7, 8) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5d5b88 | 131 |
| expr_263 | ExprNode | (unique, 0x100002df, 8) (unique, 0x100002c7, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5d5b88 | 132 |
| expr_265 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x100002df, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5d5b88 | 133 |
| expr_267 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x100002ef, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5d5b88 | 134 |
| expr_269 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x100002ff, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | load | 0x5d5b8c | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5d5b8c | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | call | 0x5d5b90 | 137 |
| expr_275 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5d5b90 | 138 |
| expr_277 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x4f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5d5b90 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x4f, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5d5b90 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x4f, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5d5b90 | 141 |
| expr_283 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x4f, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5d5b90 | 142 |
| expr_285 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (const, 0x4f, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5d5b90 | 143 |
| expr_287 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (const, 0x4f, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5d5b94 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc738, 8) (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5d5b94 | 145 |
| expr_291 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (ram, 0xcc2450, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5d5b94 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5d5b94 | 147 |
| expr_295 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5d5b94 | 148 |
| expr_297 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5d5b94 | 149 |
| expr_299 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5d5b98 | 150 |
| expr_301 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (ram, 0xcc2450, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5d5b98 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5d5b98 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5d5b98 | 153 |
| expr_307 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5d5b98 | 154 |
| expr_309 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5d5b98 | 155 |
| expr_311 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8) | — | — |
| stmt_312 | StmtNode | call | 0x5d5b9c | 156 |
| expr_313 | ExprNode | None (ram, 0x32d5f0, 8), (unique, 0x1000026f, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5d5b9c | 157 |
| expr_315 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x55, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5d5b9c | 158 |
| expr_317 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x55, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5d5b9c | 159 |
| expr_319 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x55, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5d5b9c | 160 |
| expr_321 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x55, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5d5b9c | 161 |
| expr_323 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (const, 0x55, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5d5b9c | 162 |
| expr_325 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (const, 0x55, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5d5b9c | 163 |
| expr_327 | ExprNode | (unique, 0x1000026f, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5d5ba4 | 164 |
| expr_329 | ExprNode | (unique, 0x31600, 1) (ram, 0xcdc910, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x5d5ba4 | 165 |
| expr_331 | ExprNode | None (ram, 0x5d5bc4, 1), (unique, 0x31600, 1) | — | — |
| stmt_332 | StmtNode | call | 0x5d5ba8 | 166 |
| expr_333 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x10000337, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5d5ba8 | 167 |
| expr_335 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x5b, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5d5ba8 | 168 |
| expr_337 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x5b, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5d5ba8 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x5b, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5d5ba8 | 170 |
| expr_341 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x5b, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5d5ba8 | 171 |
| expr_343 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (const, 0x5b, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5d5ba8 | 172 |
| expr_345 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (const, 0x5b, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5d5ba8 | 173 |
| expr_347 | ExprNode | (unique, 0x10000337, 8) (ram, 0xcdc910, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5d5bb0 | 174 |
| expr_349 | ExprNode | (unique, 0x31600, 1) (ram, 0xcdc910, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x5d5bb0 | 175 |
| expr_351 | ExprNode | None (ram, 0x5d5bc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_352 | StmtNode | load | 0x5d5bb4 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000317, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5d5bb4 | 177 |
| expr_355 | ExprNode | (unique, 0x100002cf, 8) (ram, 0xcdc910, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5d5bb4 | 178 |
| expr_357 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x100002cf, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5d5bb4 | 179 |
| expr_359 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x100002e7, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5d5bb4 | 180 |
| expr_361 | ExprNode | (unique, 0x10000307, 8) (unique, 0x100002f7, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5d5bb4 | 181 |
| expr_363 | ExprNode | (unique, 0x10000317, 8) (unique, 0x10000307, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | load | 0x5d5bb8 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5d5bb8 | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | call | 0x5d5bbc | 184 |
| expr_369 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5d5bbc | 185 |
| expr_371 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x66, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5d5bbc | 186 |
| expr_373 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x66, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5d5bbc | 187 |
| expr_375 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x66, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5d5bbc | 188 |
| expr_377 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x66, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5d5bbc | 189 |
| expr_379 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (const, 0x66, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5d5bbc | 190 |
| expr_381 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (const, 0x66, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5d5bc0 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc910, 8) (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5d5bc0 | 192 |
| expr_385 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (ram, 0xcc2450, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5d5bc0 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5d5bc0 | 194 |
| expr_389 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5d5bc0 | 195 |
| expr_391 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5d5bc0 | 196 |
| expr_393 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5d5bc4 | 197 |
| expr_395 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (ram, 0xcc2450, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5d5bc4 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5d5bc4 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5d5bc4 | 200 |
| expr_401 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5d5bc4 | 201 |
| expr_403 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5d5bc4 | 202 |
| expr_405 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8) | — | — |
| stmt_406 | StmtNode | call | 0x5d5bc8 | 203 |
| expr_407 | ExprNode | None (ram, 0x32d5f0, 8), (unique, 0x1000027f, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5d5bc8 | 204 |
| expr_409 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x72, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5d5bc8 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x72, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5d5bc8 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x72, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5d5bc8 | 207 |
| expr_415 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x72, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5d5bc8 | 208 |
| expr_417 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (const, 0x72, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5d5bc8 | 209 |
| expr_419 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (const, 0x72, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5d5bc8 | 210 |
| expr_421 | ExprNode | (unique, 0x10000277, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5d5bc8 | 211 |
| expr_423 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x10000277, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_424 | StmtNode | call | 0x5d5bcc | 212 |
| expr_425 | ExprNode | None (ram, 0x322540, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5d5bcc | 213 |
| expr_427 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x74, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5d5bcc | 214 |
| expr_429 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x74, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5d5bcc | 215 |
| expr_431 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x74, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5d5bcc | 216 |
| expr_433 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x74, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5d5bcc | 217 |
| expr_435 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (const, 0x74, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5d5bcc | 218 |
| expr_437 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (const, 0x74, 4) | — | — |
| stmt_438 | StmtNode | call | 0x5d5bd0 | 219 |
| expr_439 | ExprNode | None (ram, 0x31c2a0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x5d5bd0 | 220 |
| expr_441 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x76, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5d5bd0 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x76, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5d5bd0 | 222 |
| expr_445 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x76, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5d5bd0 | 223 |
| expr_447 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x76, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5d5bd0 | 224 |
| expr_449 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (const, 0x76, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5d5bd0 | 225 |
| expr_451 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (const, 0x76, 4) | — | — |
| stmt_452 | StmtNode | call | 0x5d5bd4 | 226 |
| expr_453 | ExprNode | None (ram, 0x3214e0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x5d5bd4 | 227 |
| expr_455 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x78, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5d5bd4 | 228 |
| expr_457 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x78, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5d5bd4 | 229 |
| expr_459 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x78, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5d5bd4 | 230 |
| expr_461 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x78, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5d5bd4 | 231 |
| expr_463 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (const, 0x78, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5d5bd4 | 232 |
| expr_465 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (const, 0x78, 4) | — | — |
| stmt_466 | StmtNode | call | 0x5d5be0 | 233 |
| expr_467 | ExprNode | None (ram, 0x31c430, 8), (unique, 0x10000267, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x5d5be0 | 234 |
| expr_469 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x7d, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x5d5be0 | 235 |
| expr_471 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x7d, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x5d5be0 | 236 |
| expr_473 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x7d, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x5d5be0 | 237 |
| expr_475 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x7d, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x5d5be0 | 238 |
| expr_477 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (const, 0x7d, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x5d5be0 | 239 |
| expr_479 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (const, 0x7d, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x5d5be0 | 240 |
| expr_481 | ExprNode | (unique, 0x10000267, 8) (const, 0x0, 8), (const, 0xb062a8, 8) | — | — |
| stmt_482 | StmtNode | call | 0x5d5bec | 241 |
| expr_483 | ExprNode | None (ram, 0x31f830, 8), (unique, 0x1000029f, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x5d5bec | 242 |
| expr_485 | ExprNode | (ram, 0xcc2450, 4) (ram, 0xcc2450, 4), (const, 0x82, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x5d5bec | 243 |
| expr_487 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x82, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x5d5bec | 244 |
| expr_489 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x82, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d5b14 | (ram, 0x31ab10, 8)((unique, 0x1000028f, 8)) |  | (ram, 0x31ab10, 8), (unique, 0x1000028f, 8) | inferred |
| 1 | 0x5d5b14 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x14, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x14, 4) | inferred |
| 2 | 0x5d5b14 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x14, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x14, 4) | inferred |
| 3 | 0x5d5b14 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x14, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x14, 4) | inferred |
| 4 | 0x5d5b14 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x14, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x14, 4) | inferred |
| 5 | 0x5d5b14 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x14, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x14, 4) | inferred |
| 6 | 0x5d5b14 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x14, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x14, 4) | inferred |
| 7 | 0x5d5b14 | (unique, 0x1000028f, 8) = ptrsub((const, 0x0, 8), (const, 0xd31cf0, 8)) | (unique, 0x1000028f, 8) | (const, 0x0, 8), (const, 0xd31cf0, 8) | inferred |
| 8 | 0x5d5b20 | (ram, 0x327c80, 8)((unique, 0x10000287, 8)) |  | (ram, 0x327c80, 8), (unique, 0x10000287, 8) | inferred |
| 9 | 0x5d5b20 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x19, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x19, 4) | inferred |
| 10 | 0x5d5b20 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x19, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x19, 4) | inferred |
| 11 | 0x5d5b20 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x19, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x19, 4) | inferred |
| 12 | 0x5d5b20 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x19, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x19, 4) | inferred |
| 13 | 0x5d5b20 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x19, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x19, 4) | inferred |
| 14 | 0x5d5b20 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x19, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x19, 4) | inferred |
| 15 | 0x5d5b20 | (unique, 0x10000287, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x10000287, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 16 | 0x5d5b2c | (ram, 0x3216f0, 8)((unique, 0x10000297, 8)) |  | (ram, 0x3216f0, 8), (unique, 0x10000297, 8) | inferred |
| 17 | 0x5d5b2c | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x1e, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x1e, 4) | inferred |
| 18 | 0x5d5b2c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x1e, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x1e, 4) | inferred |
| 19 | 0x5d5b2c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x1e, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x1e, 4) | inferred |
| 20 | 0x5d5b2c | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x1e, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x1e, 4) | inferred |
| 21 | 0x5d5b2c | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x1e, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x1e, 4) | inferred |
| 22 | 0x5d5b2c | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x1e, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x1e, 4) | inferred |
| 23 | 0x5d5b2c | (unique, 0x10000297, 8) = ptrsub((const, 0x0, 8), (const, 0xd36618, 8)) | (unique, 0x10000297, 8) | (const, 0x0, 8), (const, 0xd36618, 8) | inferred |
| 24 | 0x5d5b38 | (ram, 0x32d550, 8)((unique, 0x100002b7, 8)) |  | (ram, 0x32d550, 8), (unique, 0x100002b7, 8) | inferred |
| 25 | 0x5d5b38 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x23, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x23, 4) | inferred |
| 26 | 0x5d5b38 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x23, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x23, 4) | inferred |
| 27 | 0x5d5b38 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x23, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x23, 4) | inferred |
| 28 | 0x5d5b38 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x23, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x23, 4) | inferred |
| 29 | 0x5d5b38 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x23, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x23, 4) | inferred |
| 30 | 0x5d5b38 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x23, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x23, 4) | inferred |
| 31 | 0x5d5b38 | (unique, 0x100002b7, 8) = ptrsub((const, 0x0, 8), (const, 0xdb4540, 8)) | (unique, 0x100002b7, 8) | (const, 0x0, 8), (const, 0xdb4540, 8) | inferred |
| 32 | 0x5d5b3c | (ram, 0x321df0, 8)() |  | (ram, 0x321df0, 8) | inferred |
| 33 | 0x5d5b3c | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x25, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x25, 4) | inferred |
| 34 | 0x5d5b3c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x25, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x25, 4) | inferred |
| 35 | 0x5d5b3c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x25, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x25, 4) | inferred |
| 36 | 0x5d5b3c | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x25, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x25, 4) | inferred |
| 37 | 0x5d5b3c | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x25, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x25, 4) | inferred |
| 38 | 0x5d5b3c | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x25, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x25, 4) | inferred |
| 39 | 0x5d5b40 | (ram, 0x325fd0, 8)() |  | (ram, 0x325fd0, 8) | inferred |
| 40 | 0x5d5b40 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x27, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x27, 4) | inferred |
| 41 | 0x5d5b40 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x27, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x27, 4) | inferred |
| 42 | 0x5d5b40 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x27, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x27, 4) | inferred |
| 43 | 0x5d5b40 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x27, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x27, 4) | inferred |
| 44 | 0x5d5b40 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x27, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x27, 4) | inferred |
| 45 | 0x5d5b40 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x27, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x27, 4) | inferred |
| 46 | 0x5d5b40 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x27, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x27, 4) | inferred |
| 47 | 0x5d5b44 | (ram, 0x330750, 8)((register, 0x4000, 8)) |  | (ram, 0x330750, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x5d5b44 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x29, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x29, 4) | inferred |
| 49 | 0x5d5b44 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x29, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x29, 4) | inferred |
| 50 | 0x5d5b44 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x29, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x29, 4) | inferred |
| 51 | 0x5d5b44 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x29, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x29, 4) | inferred |
| 52 | 0x5d5b44 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x29, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x29, 4) | inferred |
| 53 | 0x5d5b44 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x29, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x29, 4) | inferred |
| 54 | 0x5d5b48 | (ram, 0x319c10, 8)() |  | (ram, 0x319c10, 8) | inferred |
| 55 | 0x5d5b48 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x2b, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x2b, 4) | inferred |
| 56 | 0x5d5b48 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x2b, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x2b, 4) | inferred |
| 57 | 0x5d5b48 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x2b, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x2b, 4) | inferred |
| 58 | 0x5d5b48 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x2b, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x2b, 4) | inferred |
| 59 | 0x5d5b48 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x2b, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x2b, 4) | inferred |
| 60 | 0x5d5b48 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x2b, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x2b, 4) | inferred |
| 61 | 0x5d5b4c | (ram, 0x31ec20, 8)() |  | (ram, 0x31ec20, 8) | inferred |
| 62 | 0x5d5b4c | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x2d, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x2d, 4) | inferred |
| 63 | 0x5d5b4c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x2d, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x2d, 4) | inferred |
| 64 | 0x5d5b4c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x2d, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x2d, 4) | inferred |
| 65 | 0x5d5b4c | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x2d, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x2d, 4) | inferred |
| 66 | 0x5d5b4c | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x2d, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x2d, 4) | inferred |
| 67 | 0x5d5b4c | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x2d, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x2d, 4) | inferred |
| 68 | 0x5d5b50 | (ram, 0x32f2f0, 8)() |  | (ram, 0x32f2f0, 8) | inferred |
| 69 | 0x5d5b50 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x2f, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x2f, 4) | inferred |
| 70 | 0x5d5b50 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x2f, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x2f, 4) | inferred |
| 71 | 0x5d5b50 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x2f, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x2f, 4) | inferred |
| 72 | 0x5d5b50 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x2f, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x2f, 4) | inferred |
| 73 | 0x5d5b50 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x2f, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x2f, 4) | inferred |
| 74 | 0x5d5b50 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x2f, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x2f, 4) | inferred |
| 75 | 0x5d5b54 | (ram, 0x321c00, 8)() |  | (ram, 0x321c00, 8) | inferred |
| 76 | 0x5d5b54 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x31, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x31, 4) | inferred |
| 77 | 0x5d5b54 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x31, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x31, 4) | inferred |
| 78 | 0x5d5b54 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x31, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x31, 4) | inferred |
| 79 | 0x5d5b54 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x31, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x31, 4) | inferred |
| 80 | 0x5d5b54 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x31, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x31, 4) | inferred |
| 81 | 0x5d5b54 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x31, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x31, 4) | inferred |
| 82 | 0x5d5b58 | (ram, 0x318ec0, 8)() |  | (ram, 0x318ec0, 8) | inferred |
| 83 | 0x5d5b58 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x33, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x33, 4) | inferred |
| 84 | 0x5d5b58 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x33, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x33, 4) | inferred |
| 85 | 0x5d5b58 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x33, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x33, 4) | inferred |
| 86 | 0x5d5b58 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x33, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x33, 4) | inferred |
| 87 | 0x5d5b58 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x33, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x33, 4) | inferred |
| 88 | 0x5d5b58 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x33, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x33, 4) | inferred |
| 89 | 0x5d5b5c | (ram, 0x32e210, 8)() |  | (ram, 0x32e210, 8) | inferred |
| 90 | 0x5d5b5c | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x35, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x35, 4) | inferred |
| 91 | 0x5d5b5c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x35, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x35, 4) | inferred |
| 92 | 0x5d5b5c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x35, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x35, 4) | inferred |
| 93 | 0x5d5b5c | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x35, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x35, 4) | inferred |
| 94 | 0x5d5b5c | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x35, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x35, 4) | inferred |
| 95 | 0x5d5b5c | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x35, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x35, 4) | inferred |
| 96 | 0x5d5b60 | (ram, 0x32d860, 8)() |  | (ram, 0x32d860, 8) | inferred |
| 97 | 0x5d5b60 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x37, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x37, 4) | inferred |
| 98 | 0x5d5b60 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x37, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x37, 4) | inferred |
| 99 | 0x5d5b60 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x37, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x37, 4) | inferred |
| 100 | 0x5d5b60 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x37, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x37, 4) | inferred |
| 101 | 0x5d5b60 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x37, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x37, 4) | inferred |
| 102 | 0x5d5b60 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x37, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x37, 4) | inferred |
| 103 | 0x5d5b64 | (ram, 0x330020, 8)() |  | (ram, 0x330020, 8) | inferred |
| 104 | 0x5d5b64 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x39, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x39, 4) | inferred |
| 105 | 0x5d5b64 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x39, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x39, 4) | inferred |
| 106 | 0x5d5b64 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x39, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x39, 4) | inferred |
| 107 | 0x5d5b64 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x39, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x39, 4) | inferred |
| 108 | 0x5d5b64 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x39, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x39, 4) | inferred |
| 109 | 0x5d5b64 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x39, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x39, 4) | inferred |
| 110 | 0x5d5b68 | (ram, 0x3261e0, 8)() |  | (ram, 0x3261e0, 8) | inferred |
| 111 | 0x5d5b68 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x3b, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x3b, 4) | inferred |
| 112 | 0x5d5b68 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x3b, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x3b, 4) | inferred |
| 113 | 0x5d5b68 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x3b, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x3b, 4) | inferred |
| 114 | 0x5d5b68 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x3b, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x3b, 4) | inferred |
| 115 | 0x5d5b68 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x3b, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x3b, 4) | inferred |
| 116 | 0x5d5b68 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x3b, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x3b, 4) | inferred |
| 117 | 0x5d5b78 | (unique, 0x31600, 1) = int_notequal((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 118 | 0x5d5b78 | if ((unique, 0x31600, 1)) goto (ram, 0x5d5b98, 1) |  | (ram, 0x5d5b98, 1), (unique, 0x31600, 1) | inferred |
| 119 | 0x5d5b7c | (ram, 0x32e6a0, 8)((unique, 0x1000032f, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x1000032f, 8) | inferred |
| 120 | 0x5d5b7c | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x44, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x44, 4) | inferred |
| 121 | 0x5d5b7c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x44, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x44, 4) | inferred |
| 122 | 0x5d5b7c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x44, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x44, 4) | inferred |
| 123 | 0x5d5b7c | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x44, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x44, 4) | inferred |
| 124 | 0x5d5b7c | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x44, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x44, 4) | inferred |
| 125 | 0x5d5b7c | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x44, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x44, 4) | inferred |
| 126 | 0x5d5b7c | (unique, 0x1000032f, 8) = cast((ram, 0xcdc738, 8)) | (unique, 0x1000032f, 8) | (ram, 0xcdc738, 8) | inferred |
| 127 | 0x5d5b84 | (unique, 0x31600, 1) = int_notequal((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 128 | 0x5d5b84 | if ((unique, 0x31600, 1)) goto (ram, 0x5d5b94, 1) |  | (ram, 0x5d5b94, 1), (unique, 0x31600, 1) | inferred |
| 129 | 0x5d5b88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000030f, 8) | exact |
| 130 | 0x5d5b88 | (unique, 0x100002c7, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 131 | 0x5d5b88 | (unique, 0x100002df, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x100002c7, 8), (const, 0x0, 8) | inferred |
| 132 | 0x5d5b88 | (unique, 0x100002ef, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x100002df, 8), (const, 0x0, 8) | inferred |
| 133 | 0x5d5b88 | (unique, 0x100002ff, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (unique, 0x100002ef, 8), (const, 0x0, 8) | inferred |
| 134 | 0x5d5b88 | (unique, 0x1000030f, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (unique, 0x100002ff, 8), (const, 0x0, 8) | inferred |
| 135 | 0x5d5b8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x5d5b8c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 137 | 0x5d5b90 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 138 | 0x5d5b90 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x4f, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x4f, 4) | inferred |
| 139 | 0x5d5b90 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x4f, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x4f, 4) | inferred |
| 140 | 0x5d5b90 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x4f, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x4f, 4) | inferred |
| 141 | 0x5d5b90 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x4f, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x4f, 4) | inferred |
| 142 | 0x5d5b90 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x4f, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x4f, 4) | inferred |
| 143 | 0x5d5b90 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x4f, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x4f, 4) | inferred |
| 144 | 0x5d5b94 | (ram, 0xcdc738, 8) = copy((const, 0x0, 8)) | (ram, 0xcdc738, 8) | (const, 0x0, 8) | inferred |
| 145 | 0x5d5b94 | (ram, 0xcc2450, 4) = phi((ram, 0xcc2450, 4), (ram, 0xcc2450, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (ram, 0xcc2450, 4) | inferred |
| 146 | 0x5d5b94 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 147 | 0x5d5b94 | (ram, 0xd89bd4, 4) = phi((ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4) | inferred |
| 148 | 0x5d5b94 | (ram, 0xd9cad8, 8) = phi((ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8) | inferred |
| 149 | 0x5d5b94 | (ram, 0xd9cae8, 8) = phi((ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8) | inferred |
| 150 | 0x5d5b98 | (ram, 0xcc2450, 4) = phi((ram, 0xcc2450, 4), (ram, 0xcc2450, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (ram, 0xcc2450, 4) | inferred |
| 151 | 0x5d5b98 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 152 | 0x5d5b98 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 153 | 0x5d5b98 | (ram, 0xd89bd4, 4) = phi((ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4) | inferred |
| 154 | 0x5d5b98 | (ram, 0xd9cad8, 8) = phi((ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8) | inferred |
| 155 | 0x5d5b98 | (ram, 0xd9cae8, 8) = phi((ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8) | inferred |
| 156 | 0x5d5b9c | (ram, 0x32d5f0, 8)((unique, 0x1000026f, 8)) |  | (ram, 0x32d5f0, 8), (unique, 0x1000026f, 8) | inferred |
| 157 | 0x5d5b9c | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x55, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x55, 4) | inferred |
| 158 | 0x5d5b9c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x55, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x55, 4) | inferred |
| 159 | 0x5d5b9c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x55, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x55, 4) | inferred |
| 160 | 0x5d5b9c | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x55, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x55, 4) | inferred |
| 161 | 0x5d5b9c | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x55, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x55, 4) | inferred |
| 162 | 0x5d5b9c | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x55, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x55, 4) | inferred |
| 163 | 0x5d5b9c | (unique, 0x1000026f, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000026f, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 164 | 0x5d5ba4 | (unique, 0x31600, 1) = int_notequal((ram, 0xcdc910, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcdc910, 8), (const, 0x0, 8) | inferred |
| 165 | 0x5d5ba4 | if ((unique, 0x31600, 1)) goto (ram, 0x5d5bc4, 1) |  | (ram, 0x5d5bc4, 1), (unique, 0x31600, 1) | inferred |
| 166 | 0x5d5ba8 | (ram, 0x32e6a0, 8)((unique, 0x10000337, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x10000337, 8) | inferred |
| 167 | 0x5d5ba8 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x5b, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x5b, 4) | inferred |
| 168 | 0x5d5ba8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x5b, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x5b, 4) | inferred |
| 169 | 0x5d5ba8 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x5b, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x5b, 4) | inferred |
| 170 | 0x5d5ba8 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x5b, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x5b, 4) | inferred |
| 171 | 0x5d5ba8 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x5b, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x5b, 4) | inferred |
| 172 | 0x5d5ba8 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x5b, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x5b, 4) | inferred |
| 173 | 0x5d5ba8 | (unique, 0x10000337, 8) = cast((ram, 0xcdc910, 8)) | (unique, 0x10000337, 8) | (ram, 0xcdc910, 8) | inferred |
| 174 | 0x5d5bb0 | (unique, 0x31600, 1) = int_notequal((ram, 0xcdc910, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcdc910, 8), (const, 0x0, 8) | inferred |
| 175 | 0x5d5bb0 | if ((unique, 0x31600, 1)) goto (ram, 0x5d5bc0, 1) |  | (ram, 0x5d5bc0, 1), (unique, 0x31600, 1) | inferred |
| 176 | 0x5d5bb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000317, 8) | exact |
| 177 | 0x5d5bb4 | (unique, 0x100002cf, 8) = ptrsub((ram, 0xcdc910, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (ram, 0xcdc910, 8), (const, 0x0, 8) | inferred |
| 178 | 0x5d5bb4 | (unique, 0x100002e7, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (unique, 0x100002cf, 8), (const, 0x0, 8) | inferred |
| 179 | 0x5d5bb4 | (unique, 0x100002f7, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (unique, 0x100002e7, 8), (const, 0x0, 8) | inferred |
| 180 | 0x5d5bb4 | (unique, 0x10000307, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (unique, 0x100002f7, 8), (const, 0x0, 8) | inferred |
| 181 | 0x5d5bb4 | (unique, 0x10000317, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (unique, 0x10000307, 8), (const, 0x0, 8) | inferred |
| 182 | 0x5d5bb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x5d5bb8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 184 | 0x5d5bbc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 185 | 0x5d5bbc | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x66, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x66, 4) | inferred |
| 186 | 0x5d5bbc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x66, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x66, 4) | inferred |
| 187 | 0x5d5bbc | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x66, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x66, 4) | inferred |
| 188 | 0x5d5bbc | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x66, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x66, 4) | inferred |
| 189 | 0x5d5bbc | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x66, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x66, 4) | inferred |
| 190 | 0x5d5bbc | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x66, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x66, 4) | inferred |
| 191 | 0x5d5bc0 | (ram, 0xcdc910, 8) = copy((const, 0x0, 8)) | (ram, 0xcdc910, 8) | (const, 0x0, 8) | inferred |
| 192 | 0x5d5bc0 | (ram, 0xcc2450, 4) = phi((ram, 0xcc2450, 4), (ram, 0xcc2450, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (ram, 0xcc2450, 4) | inferred |
| 193 | 0x5d5bc0 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 194 | 0x5d5bc0 | (ram, 0xd89bd4, 4) = phi((ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4) | inferred |
| 195 | 0x5d5bc0 | (ram, 0xd9cad8, 8) = phi((ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8) | inferred |
| 196 | 0x5d5bc0 | (ram, 0xd9cae8, 8) = phi((ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8) | inferred |
| 197 | 0x5d5bc4 | (ram, 0xcc2450, 4) = phi((ram, 0xcc2450, 4), (ram, 0xcc2450, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (ram, 0xcc2450, 4) | inferred |
| 198 | 0x5d5bc4 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 199 | 0x5d5bc4 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 200 | 0x5d5bc4 | (ram, 0xd89bd4, 4) = phi((ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4) | inferred |
| 201 | 0x5d5bc4 | (ram, 0xd9cad8, 8) = phi((ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8) | inferred |
| 202 | 0x5d5bc4 | (ram, 0xd9cae8, 8) = phi((ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8) | inferred |
| 203 | 0x5d5bc8 | (ram, 0x32d5f0, 8)((unique, 0x1000027f, 8)) |  | (ram, 0x32d5f0, 8), (unique, 0x1000027f, 8) | inferred |
| 204 | 0x5d5bc8 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x72, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x72, 4) | inferred |
| 205 | 0x5d5bc8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x72, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x72, 4) | inferred |
| 206 | 0x5d5bc8 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x72, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x72, 4) | inferred |
| 207 | 0x5d5bc8 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x72, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x72, 4) | inferred |
| 208 | 0x5d5bc8 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x72, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x72, 4) | inferred |
| 209 | 0x5d5bc8 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x72, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x72, 4) | inferred |
| 210 | 0x5d5bc8 | (unique, 0x10000277, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000277, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 211 | 0x5d5bc8 | (unique, 0x1000027f, 8) = ptradd((unique, 0x10000277, 8), (const, 0x1, 8), (const, 0x1d8, 8)) | (unique, 0x1000027f, 8) | (unique, 0x10000277, 8), (const, 0x1, 8), (const, 0x1d8, 8) | inferred |
| 212 | 0x5d5bcc | (ram, 0x322540, 8)() |  | (ram, 0x322540, 8) | inferred |
| 213 | 0x5d5bcc | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x74, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x74, 4) | inferred |
| 214 | 0x5d5bcc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x74, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x74, 4) | inferred |
| 215 | 0x5d5bcc | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x74, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x74, 4) | inferred |
| 216 | 0x5d5bcc | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x74, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x74, 4) | inferred |
| 217 | 0x5d5bcc | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x74, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x74, 4) | inferred |
| 218 | 0x5d5bcc | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x74, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x74, 4) | inferred |
| 219 | 0x5d5bd0 | (ram, 0x31c2a0, 8)() |  | (ram, 0x31c2a0, 8) | inferred |
| 220 | 0x5d5bd0 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x76, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x76, 4) | inferred |
| 221 | 0x5d5bd0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x76, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x76, 4) | inferred |
| 222 | 0x5d5bd0 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x76, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x76, 4) | inferred |
| 223 | 0x5d5bd0 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x76, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x76, 4) | inferred |
| 224 | 0x5d5bd0 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x76, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x76, 4) | inferred |
| 225 | 0x5d5bd0 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x76, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x76, 4) | inferred |
| 226 | 0x5d5bd4 | (ram, 0x3214e0, 8)() |  | (ram, 0x3214e0, 8) | inferred |
| 227 | 0x5d5bd4 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x78, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x78, 4) | inferred |
| 228 | 0x5d5bd4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x78, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x78, 4) | inferred |
| 229 | 0x5d5bd4 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x78, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x78, 4) | inferred |
| 230 | 0x5d5bd4 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x78, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x78, 4) | inferred |
| 231 | 0x5d5bd4 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x78, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x78, 4) | inferred |
| 232 | 0x5d5bd4 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x78, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x78, 4) | inferred |
| 233 | 0x5d5be0 | (ram, 0x31c430, 8)((unique, 0x10000267, 8)) |  | (ram, 0x31c430, 8), (unique, 0x10000267, 8) | inferred |
| 234 | 0x5d5be0 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x7d, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x7d, 4) | inferred |
| 235 | 0x5d5be0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x7d, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x7d, 4) | inferred |
| 236 | 0x5d5be0 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x7d, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x7d, 4) | inferred |
| 237 | 0x5d5be0 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x7d, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x7d, 4) | inferred |
| 238 | 0x5d5be0 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x7d, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x7d, 4) | inferred |
| 239 | 0x5d5be0 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x7d, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x7d, 4) | inferred |
| 240 | 0x5d5be0 | (unique, 0x10000267, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x10000267, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 241 | 0x5d5bec | (ram, 0x31f830, 8)((unique, 0x1000029f, 8)) |  | (ram, 0x31f830, 8), (unique, 0x1000029f, 8) | inferred |
| 242 | 0x5d5bec | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x82, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x82, 4) | inferred |
| 243 | 0x5d5bec | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x82, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x82, 4) | inferred |
| 244 | 0x5d5bec | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x82, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x82, 4) | inferred |
| 245 | 0x5d5bec | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x82, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x82, 4) | inferred |
| 246 | 0x5d5bec | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x82, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x82, 4) | inferred |
| 247 | 0x5d5bec | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x82, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x82, 4) | inferred |
| 248 | 0x5d5bec | (unique, 0x1000029f, 8) = ptrsub((const, 0x0, 8), (const, 0xd92328, 8)) | (unique, 0x1000029f, 8) | (const, 0x0, 8), (const, 0xd92328, 8) | inferred |
| 249 | 0x5d5bf8 | (ram, 0x32f140, 8)((unique, 0x100002a7, 8)) |  | (ram, 0x32f140, 8), (unique, 0x100002a7, 8) | inferred |
| 250 | 0x5d5bf8 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x87, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x87, 4) | inferred |
| 251 | 0x5d5bf8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x87, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x87, 4) | inferred |
| 252 | 0x5d5bf8 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x87, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x87, 4) | inferred |
| 253 | 0x5d5bf8 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x87, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x87, 4) | inferred |
| 254 | 0x5d5bf8 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x87, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x87, 4) | inferred |
| 255 | 0x5d5bf8 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x87, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x87, 4) | inferred |
| 256 | 0x5d5bf8 | (unique, 0x100002a7, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100002a7, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 257 | 0x5d5c04 | (ram, 0x3290d0, 8)((unique, 0x100002bf, 8)) |  | (ram, 0x3290d0, 8), (unique, 0x100002bf, 8) | inferred |
| 258 | 0x5d5c04 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x8c, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x8c, 4) | inferred |
| 259 | 0x5d5c04 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x8c, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x8c, 4) | inferred |
| 260 | 0x5d5c04 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x8c, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x8c, 4) | inferred |
| 261 | 0x5d5c04 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x8c, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x8c, 4) | inferred |
| 262 | 0x5d5c04 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x8c, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x8c, 4) | inferred |
| 263 | 0x5d5c04 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x8c, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x8c, 4) | inferred |
| 264 | 0x5d5c04 | (unique, 0x100002bf, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb040, 8)) | (unique, 0x100002bf, 8) | (const, 0x0, 8), (const, 0xdeb040, 8) | inferred |
| 265 | 0x5d5c08 | (ram, 0x31dcc0, 8)() |  | (ram, 0x31dcc0, 8) | inferred |
| 266 | 0x5d5c08 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x8e, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x8e, 4) | inferred |
| 267 | 0x5d5c08 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x8e, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x8e, 4) | inferred |
| 268 | 0x5d5c08 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x8e, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x8e, 4) | inferred |
| 269 | 0x5d5c08 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x8e, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x8e, 4) | inferred |
| 270 | 0x5d5c08 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x8e, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x8e, 4) | inferred |
| 271 | 0x5d5c08 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x8e, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x8e, 4) | inferred |
| 272 | 0x5d5c0c | (ram, 0x31c1d0, 8)() |  | (ram, 0x31c1d0, 8) | inferred |
| 273 | 0x5d5c0c | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x90, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x90, 4) | inferred |
| 274 | 0x5d5c0c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x90, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x90, 4) | inferred |
| 275 | 0x5d5c0c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x90, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x90, 4) | inferred |
| 276 | 0x5d5c0c | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x90, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x90, 4) | inferred |
| 277 | 0x5d5c0c | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x90, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x90, 4) | inferred |
| 278 | 0x5d5c0c | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x90, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x90, 4) | inferred |
| 279 | 0x5d5c10 | (ram, 0x32f630, 8)() |  | (ram, 0x32f630, 8) | inferred |
| 280 | 0x5d5c10 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x92, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x92, 4) | inferred |
| 281 | 0x5d5c10 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x92, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x92, 4) | inferred |
| 282 | 0x5d5c10 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x92, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x92, 4) | inferred |
| 283 | 0x5d5c10 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x92, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x92, 4) | inferred |
| 284 | 0x5d5c10 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x92, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x92, 4) | inferred |
| 285 | 0x5d5c10 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x92, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x92, 4) | inferred |
| 286 | 0x5d5c14 | (ram, 0x326a20, 8)() |  | (ram, 0x326a20, 8) | inferred |
| 287 | 0x5d5c14 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x94, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x94, 4) | inferred |
| 288 | 0x5d5c14 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x94, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x94, 4) | inferred |
| 289 | 0x5d5c14 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x94, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x94, 4) | inferred |
| 290 | 0x5d5c14 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x94, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x94, 4) | inferred |
| 291 | 0x5d5c14 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x94, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x94, 4) | inferred |
| 292 | 0x5d5c14 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x94, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x94, 4) | inferred |
| 293 | 0x5d5c18 | (ram, 0x322880, 8)() |  | (ram, 0x322880, 8) | inferred |
| 294 | 0x5d5c18 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x96, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x96, 4) | inferred |
| 295 | 0x5d5c18 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x96, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x96, 4) | inferred |
| 296 | 0x5d5c18 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x96, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x96, 4) | inferred |
| 297 | 0x5d5c18 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x96, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x96, 4) | inferred |
| 298 | 0x5d5c18 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x96, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x96, 4) | inferred |
| 299 | 0x5d5c18 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x96, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x96, 4) | inferred |
| 300 | 0x5d5c1c | (ram, 0x322470, 8)() |  | (ram, 0x322470, 8) | inferred |
| 301 | 0x5d5c1c | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x98, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x98, 4) | inferred |
| 302 | 0x5d5c1c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x98, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x98, 4) | inferred |
| 303 | 0x5d5c1c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x98, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x98, 4) | inferred |
| 304 | 0x5d5c1c | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x98, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x98, 4) | inferred |
| 305 | 0x5d5c1c | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x98, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x98, 4) | inferred |
| 306 | 0x5d5c1c | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x98, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x98, 4) | inferred |
| 307 | 0x5d5c20 | (ram, 0x31d4f0, 8)() |  | (ram, 0x31d4f0, 8) | inferred |
| 308 | 0x5d5c20 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x9a, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x9a, 4) | inferred |
| 309 | 0x5d5c20 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x9a, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x9a, 4) | inferred |
| 310 | 0x5d5c20 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x9a, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x9a, 4) | inferred |
| 311 | 0x5d5c20 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x9a, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x9a, 4) | inferred |
| 312 | 0x5d5c20 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x9a, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x9a, 4) | inferred |
| 313 | 0x5d5c20 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x9a, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x9a, 4) | inferred |
| 314 | 0x5d5c24 | (ram, 0x329eb0, 8)() |  | (ram, 0x329eb0, 8) | inferred |
| 315 | 0x5d5c24 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x9c, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x9c, 4) | inferred |
| 316 | 0x5d5c24 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x9c, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x9c, 4) | inferred |
| 317 | 0x5d5c24 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x9c, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x9c, 4) | inferred |
| 318 | 0x5d5c24 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x9c, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x9c, 4) | inferred |
| 319 | 0x5d5c24 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x9c, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x9c, 4) | inferred |
| 320 | 0x5d5c24 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x9c, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x9c, 4) | inferred |
| 321 | 0x5d5c24 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x9c, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x9c, 4) | inferred |
| 322 | 0x5d5c28 | (ram, 0x32b510, 8)((register, 0x4000, 8)) |  | (ram, 0x32b510, 8), (register, 0x4000, 8) | inferred |
| 323 | 0x5d5c28 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0x9e, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0x9e, 4) | inferred |
| 324 | 0x5d5c28 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x9e, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x9e, 4) | inferred |
| 325 | 0x5d5c28 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x9e, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x9e, 4) | inferred |
| 326 | 0x5d5c28 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x9e, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x9e, 4) | inferred |
| 327 | 0x5d5c28 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x9e, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x9e, 4) | inferred |
| 328 | 0x5d5c28 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x9e, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x9e, 4) | inferred |
| 329 | 0x5d5c2c | (ram, 0x323520, 8)() |  | (ram, 0x323520, 8) | inferred |
| 330 | 0x5d5c2c | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0xa0, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0xa0, 4) | inferred |
| 331 | 0x5d5c2c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xa0, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xa0, 4) | inferred |
| 332 | 0x5d5c2c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xa0, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xa0, 4) | inferred |
| 333 | 0x5d5c2c | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0xa0, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0xa0, 4) | inferred |
| 334 | 0x5d5c2c | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0xa0, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0xa0, 4) | inferred |
| 335 | 0x5d5c2c | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0xa0, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0xa0, 4) | inferred |
| 336 | 0x5d5c30 | (ram, 0x32f210, 8)() |  | (ram, 0x32f210, 8) | inferred |
| 337 | 0x5d5c30 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0xa2, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0xa2, 4) | inferred |
| 338 | 0x5d5c30 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xa2, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xa2, 4) | inferred |
| 339 | 0x5d5c30 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xa2, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xa2, 4) | inferred |
| 340 | 0x5d5c30 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0xa2, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0xa2, 4) | inferred |
| 341 | 0x5d5c30 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0xa2, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0xa2, 4) | inferred |
| 342 | 0x5d5c30 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0xa2, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0xa2, 4) | inferred |
| 343 | 0x5d5c34 | (ram, 0x330b60, 8)() |  | (ram, 0x330b60, 8) | inferred |
| 344 | 0x5d5c34 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0xa4, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0xa4, 4) | inferred |
| 345 | 0x5d5c34 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xa4, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xa4, 4) | inferred |
| 346 | 0x5d5c34 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xa4, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xa4, 4) | inferred |
| 347 | 0x5d5c34 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0xa4, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0xa4, 4) | inferred |
| 348 | 0x5d5c34 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0xa4, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0xa4, 4) | inferred |
| 349 | 0x5d5c34 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0xa4, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0xa4, 4) | inferred |
| 350 | 0x5d5c38 | (ram, 0x319be0, 8)() |  | (ram, 0x319be0, 8) | inferred |
| 351 | 0x5d5c38 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0xa6, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0xa6, 4) | inferred |
| 352 | 0x5d5c38 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xa6, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xa6, 4) | inferred |
| 353 | 0x5d5c38 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xa6, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xa6, 4) | inferred |
| 354 | 0x5d5c38 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0xa6, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0xa6, 4) | inferred |
| 355 | 0x5d5c38 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0xa6, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0xa6, 4) | inferred |
| 356 | 0x5d5c38 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0xa6, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0xa6, 4) | inferred |
| 357 | 0x5d5c3c | (ram, 0x324320, 8)() |  | (ram, 0x324320, 8) | inferred |
| 358 | 0x5d5c3c | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0xa8, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0xa8, 4) | inferred |
| 359 | 0x5d5c3c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xa8, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xa8, 4) | inferred |
| 360 | 0x5d5c3c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xa8, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xa8, 4) | inferred |
| 361 | 0x5d5c3c | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0xa8, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0xa8, 4) | inferred |
| 362 | 0x5d5c3c | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0xa8, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0xa8, 4) | inferred |
| 363 | 0x5d5c3c | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0xa8, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0xa8, 4) | inferred |
| 364 | 0x5d5c40 | (ram, 0x31c4f0, 8)() |  | (ram, 0x31c4f0, 8) | inferred |
| 365 | 0x5d5c40 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0xaa, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0xaa, 4) | inferred |
| 366 | 0x5d5c40 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xaa, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xaa, 4) | inferred |
| 367 | 0x5d5c40 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xaa, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xaa, 4) | inferred |
| 368 | 0x5d5c40 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0xaa, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0xaa, 4) | inferred |
| 369 | 0x5d5c40 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0xaa, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0xaa, 4) | inferred |
| 370 | 0x5d5c40 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0xaa, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0xaa, 4) | inferred |
| 371 | 0x5d5c44 | (ram, 0x31ce50, 8)() |  | (ram, 0x31ce50, 8) | inferred |
| 372 | 0x5d5c44 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0xac, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0xac, 4) | inferred |
| 373 | 0x5d5c44 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xac, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xac, 4) | inferred |
| 374 | 0x5d5c44 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xac, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xac, 4) | inferred |
| 375 | 0x5d5c44 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0xac, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0xac, 4) | inferred |
| 376 | 0x5d5c44 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0xac, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0xac, 4) | inferred |
| 377 | 0x5d5c44 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0xac, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0xac, 4) | inferred |
| 378 | 0x5d5c48 | (ram, 0x330650, 8)() |  | (ram, 0x330650, 8) | inferred |
| 379 | 0x5d5c48 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0xae, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0xae, 4) | inferred |
| 380 | 0x5d5c48 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xae, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xae, 4) | inferred |
| 381 | 0x5d5c48 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xae, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xae, 4) | inferred |
| 382 | 0x5d5c48 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0xae, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0xae, 4) | inferred |
| 383 | 0x5d5c48 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0xae, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0xae, 4) | inferred |
| 384 | 0x5d5c48 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0xae, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0xae, 4) | inferred |
| 385 | 0x5d5c54 | (ram, 0x32e1d0, 8)((unique, 0x100002af, 8)) |  | (ram, 0x32e1d0, 8), (unique, 0x100002af, 8) | inferred |
| 386 | 0x5d5c54 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0xb3, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0xb3, 4) | inferred |
| 387 | 0x5d5c54 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xb3, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xb3, 4) | inferred |
| 388 | 0x5d5c54 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xb3, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xb3, 4) | inferred |
| 389 | 0x5d5c54 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0xb3, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0xb3, 4) | inferred |
| 390 | 0x5d5c54 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0xb3, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0xb3, 4) | inferred |
| 391 | 0x5d5c54 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0xb3, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0xb3, 4) | inferred |
| 392 | 0x5d5c54 | (unique, 0x100002af, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c338, 8)) | (unique, 0x100002af, 8) | (const, 0x0, 8), (const, 0xd9c338, 8) | inferred |
| 393 | 0x5d5c58 | (ram, 0x31fba0, 8)() |  | (ram, 0x31fba0, 8) | inferred |
| 394 | 0x5d5c58 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0xb5, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0xb5, 4) | inferred |
| 395 | 0x5d5c58 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xb5, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xb5, 4) | inferred |
| 396 | 0x5d5c58 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xb5, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xb5, 4) | inferred |
| 397 | 0x5d5c58 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0xb5, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0xb5, 4) | inferred |
| 398 | 0x5d5c58 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0xb5, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0xb5, 4) | inferred |
| 399 | 0x5d5c58 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0xb5, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0xb5, 4) | inferred |
| 400 | 0x5d5c5c | (ram, 0x31fb70, 8)() |  | (ram, 0x31fb70, 8) | inferred |
| 401 | 0x5d5c5c | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0xb7, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0xb7, 4) | inferred |
| 402 | 0x5d5c5c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xb7, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xb7, 4) | inferred |
| 403 | 0x5d5c5c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xb7, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xb7, 4) | inferred |
| 404 | 0x5d5c5c | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0xb7, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0xb7, 4) | inferred |
| 405 | 0x5d5c5c | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0xb7, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0xb7, 4) | inferred |
| 406 | 0x5d5c5c | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0xb7, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0xb7, 4) | inferred |
| 407 | 0x5d5c60 | (ram, 0x32f710, 8)() |  | (ram, 0x32f710, 8) | inferred |
| 408 | 0x5d5c60 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0xb9, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0xb9, 4) | inferred |
| 409 | 0x5d5c60 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xb9, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xb9, 4) | inferred |
| 410 | 0x5d5c60 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xb9, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xb9, 4) | inferred |
| 411 | 0x5d5c60 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0xb9, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0xb9, 4) | inferred |
| 412 | 0x5d5c60 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0xb9, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0xb9, 4) | inferred |
| 413 | 0x5d5c60 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0xb9, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0xb9, 4) | inferred |
| 414 | 0x5d5c64 | (ram, 0x31c630, 8)() |  | (ram, 0x31c630, 8) | inferred |
| 415 | 0x5d5c64 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0xbb, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0xbb, 4) | inferred |
| 416 | 0x5d5c64 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xbb, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xbb, 4) | inferred |
| 417 | 0x5d5c64 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xbb, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xbb, 4) | inferred |
| 418 | 0x5d5c64 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0xbb, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0xbb, 4) | inferred |
| 419 | 0x5d5c64 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0xbb, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0xbb, 4) | inferred |
| 420 | 0x5d5c64 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0xbb, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0xbb, 4) | inferred |
| 421 | 0x5d5c68 | (ram, 0x31ba20, 8)() |  | (ram, 0x31ba20, 8) | inferred |
| 422 | 0x5d5c68 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0xbd, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0xbd, 4) | inferred |
| 423 | 0x5d5c68 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xbd, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xbd, 4) | inferred |
| 424 | 0x5d5c68 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xbd, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xbd, 4) | inferred |
| 425 | 0x5d5c68 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0xbd, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0xbd, 4) | inferred |
| 426 | 0x5d5c68 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0xbd, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0xbd, 4) | inferred |
| 427 | 0x5d5c68 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0xbd, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0xbd, 4) | inferred |
| 428 | 0x5d5c6c | (ram, 0x32cbd0, 8)() |  | (ram, 0x32cbd0, 8) | inferred |
| 429 | 0x5d5c6c | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0xbf, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0xbf, 4) | inferred |
| 430 | 0x5d5c6c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xbf, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xbf, 4) | inferred |
| 431 | 0x5d5c6c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xbf, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xbf, 4) | inferred |
| 432 | 0x5d5c6c | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0xbf, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0xbf, 4) | inferred |
| 433 | 0x5d5c6c | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0xbf, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0xbf, 4) | inferred |
| 434 | 0x5d5c6c | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0xbf, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0xbf, 4) | inferred |
| 435 | 0x5d5c70 | (ram, 0x31efd0, 8)() |  | (ram, 0x31efd0, 8) | inferred |
| 436 | 0x5d5c70 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0xc1, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0xc1, 4) | inferred |
| 437 | 0x5d5c70 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xc1, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xc1, 4) | inferred |
| 438 | 0x5d5c70 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xc1, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xc1, 4) | inferred |
| 439 | 0x5d5c70 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0xc1, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0xc1, 4) | inferred |
| 440 | 0x5d5c70 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0xc1, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0xc1, 4) | inferred |
| 441 | 0x5d5c70 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0xc1, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0xc1, 4) | inferred |
| 442 | 0x5d5c74 | (ram, 0x32c180, 8)() |  | (ram, 0x32c180, 8) | inferred |
| 443 | 0x5d5c74 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0xc3, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0xc3, 4) | inferred |
| 444 | 0x5d5c74 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xc3, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xc3, 4) | inferred |
| 445 | 0x5d5c74 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xc3, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xc3, 4) | inferred |
| 446 | 0x5d5c74 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0xc3, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0xc3, 4) | inferred |
| 447 | 0x5d5c74 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0xc3, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0xc3, 4) | inferred |
| 448 | 0x5d5c74 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0xc3, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0xc3, 4) | inferred |
| 449 | 0x5d5c78 | (ram, 0x31e070, 8)() |  | (ram, 0x31e070, 8) | inferred |
| 450 | 0x5d5c78 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0xc5, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0xc5, 4) | inferred |
| 451 | 0x5d5c78 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xc5, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xc5, 4) | inferred |
| 452 | 0x5d5c78 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xc5, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xc5, 4) | inferred |
| 453 | 0x5d5c78 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0xc5, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0xc5, 4) | inferred |
| 454 | 0x5d5c78 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0xc5, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0xc5, 4) | inferred |
| 455 | 0x5d5c78 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0xc5, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0xc5, 4) | inferred |
| 456 | 0x5d5c7c | (ram, 0x32cbd0, 8)() |  | (ram, 0x32cbd0, 8) | inferred |
| 457 | 0x5d5c7c | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0xc7, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0xc7, 4) | inferred |
| 458 | 0x5d5c7c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xc7, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xc7, 4) | inferred |
| 459 | 0x5d5c7c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xc7, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xc7, 4) | inferred |
| 460 | 0x5d5c7c | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0xc7, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0xc7, 4) | inferred |
| 461 | 0x5d5c7c | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0xc7, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0xc7, 4) | inferred |
| 462 | 0x5d5c7c | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0xc7, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0xc7, 4) | inferred |
| 463 | 0x5d5c80 | (ram, 0x330bc0, 8)() |  | (ram, 0x330bc0, 8) | inferred |
| 464 | 0x5d5c80 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0xc9, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0xc9, 4) | inferred |
| 465 | 0x5d5c80 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xc9, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xc9, 4) | inferred |
| 466 | 0x5d5c80 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xc9, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xc9, 4) | inferred |
| 467 | 0x5d5c80 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0xc9, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0xc9, 4) | inferred |
| 468 | 0x5d5c80 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0xc9, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0xc9, 4) | inferred |
| 469 | 0x5d5c80 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0xc9, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0xc9, 4) | inferred |
| 470 | 0x5d5c84 | (ram, 0x31b730, 8)() |  | (ram, 0x31b730, 8) | inferred |
| 471 | 0x5d5c84 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0xcb, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0xcb, 4) | inferred |
| 472 | 0x5d5c84 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xcb, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xcb, 4) | inferred |
| 473 | 0x5d5c84 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xcb, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xcb, 4) | inferred |
| 474 | 0x5d5c84 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0xcb, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0xcb, 4) | inferred |
| 475 | 0x5d5c84 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0xcb, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0xcb, 4) | inferred |
| 476 | 0x5d5c84 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0xcb, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0xcb, 4) | inferred |
| 477 | 0x5d5c88 | (ram, 0x32c590, 8)() |  | (ram, 0x32c590, 8) | inferred |
| 478 | 0x5d5c88 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0xcd, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0xcd, 4) | inferred |
| 479 | 0x5d5c88 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xcd, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xcd, 4) | inferred |
| 480 | 0x5d5c88 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xcd, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xcd, 4) | inferred |
| 481 | 0x5d5c88 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0xcd, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0xcd, 4) | inferred |
| 482 | 0x5d5c88 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0xcd, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0xcd, 4) | inferred |
| 483 | 0x5d5c88 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0xcd, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0xcd, 4) | inferred |
| 484 | 0x5d5c98 | (ram, 0x326f90, 8)((ram, 0xcc2450, 4)) |  | (ram, 0x326f90, 8), (ram, 0xcc2450, 4) | inferred |
| 485 | 0x5d5c98 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0xd5, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0xd5, 4) | inferred |
| 486 | 0x5d5c98 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xd5, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xd5, 4) | inferred |
| 487 | 0x5d5c98 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xd5, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xd5, 4) | inferred |
| 488 | 0x5d5c98 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0xd5, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0xd5, 4) | inferred |
| 489 | 0x5d5c98 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0xd5, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0xd5, 4) | inferred |
| 490 | 0x5d5c98 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0xd5, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0xd5, 4) | inferred |
| 491 | 0x5d5ca4 | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((unique, 0x1000025f, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (unique, 0x1000025f, 8) | inferred |
| 492 | 0x5d5ca4 | (ram, 0xcc2450, 4) = indirect((ram, 0xcc2450, 4), (const, 0xdf, 4)) | (ram, 0xcc2450, 4) | (ram, 0xcc2450, 4), (const, 0xdf, 4) | inferred |
| 493 | 0x5d5ca4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xdf, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xdf, 4) | inferred |
| 494 | 0x5d5ca4 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xdf, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xdf, 4) | inferred |
| 495 | 0x5d5ca4 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0xdf, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0xdf, 4) | inferred |
| 496 | 0x5d5ca4 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0xdf, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0xdf, 4) | inferred |
| 497 | 0x5d5ca4 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0xdf, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0xdf, 4) | inferred |
| 498 | 0x5d5ca4 | (unique, 0x1000025f, 8) = copy((const, 0x845969, 8)) | (unique, 0x1000025f, 8) | (const, 0x845969, 8) | inferred |
| 499 | 0x5d5ca8 | (ram, 0x326f90, 8)((register, 0x4000, 4)) |  | (ram, 0x326f90, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5d5b00\n0x5d5b78"]
    BB1["Block 1\n0x5d5b7c\n0x5d5b84"]
    BB2["Block 2\n0x5d5b88\n0x5d5b90"]
    BB3["Block 3\n0x5d5b94\n0x5d5b94"]
    BB4["Block 4\n0x5d5b98\n0x5d5ba4"]
    BB5["Block 5\n0x5d5ba8\n0x5d5bb0"]
    BB6["Block 6\n0x5d5bb4\n0x5d5bbc"]
    BB7["Block 7\n0x5d5bc0\n0x5d5bc0"]
    BB8["Block 8\n0x5d5bc4\n0x5d5cec"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d5b00 | 0x5d5b78 | 0 | 2 |
| 1 | 0x5d5b7c | 0x5d5b84 | 1 | 2 |
| 2 | 0x5d5b88 | 0x5d5b90 | 1 | 1 |
| 3 | 0x5d5b94 | 0x5d5b94 | 2 | 1 |
| 4 | 0x5d5b98 | 0x5d5ba4 | 2 | 2 |
| 5 | 0x5d5ba8 | 0x5d5bb0 | 1 | 2 |
| 6 | 0x5d5bb4 | 0x5d5bbc | 1 | 1 |
| 7 | 0x5d5bc0 | 0x5d5bc0 | 2 | 1 |
| 8 | 0x5d5bc4 | 0x5d5cec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5d5b00\n0x5d5b7b"]
    BB1["Block 1\n0x5d5b7c\n0x5d5b87"]
    BB2["Block 2\n0x5d5b88\n0x5d5b93"]
    BB3["Block 3\n0x5d5b94\n0x5d5b97"]
    BB4["Block 4\n0x5d5b98\n0x5d5ba7"]
    BB5["Block 5\n0x5d5ba8\n0x5d5bb3"]
    BB6["Block 6\n0x5d5bb4\n0x5d5bbf"]
    BB7["Block 7\n0x5d5bc0\n0x5d5bc3"]
    BB8["Block 8\n0x5d5bc4\n0x5d5cef"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d5b00 | 0x5d5b7b | 31 |
| 1 | 0x5d5b7c | 0x5d5b87 | 3 |
| 2 | 0x5d5b88 | 0x5d5b93 | 3 |
| 3 | 0x5d5b94 | 0x5d5b97 | 1 |
| 4 | 0x5d5b98 | 0x5d5ba7 | 4 |
| 5 | 0x5d5ba8 | 0x5d5bb3 | 3 |
| 6 | 0x5d5bb4 | 0x5d5bbf | 3 |
| 7 | 0x5d5bc0 | 0x5d5bc3 | 1 |
| 8 | 0x5d5bc4 | 0x5d5cef | 75 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ab10, 8) |
| call_arg | callee: (ram, 0x327c80, 8) |
| call_arg | callee: (ram, 0x3216f0, 8) |
| call_arg | callee: (ram, 0x32d550, 8) |
| call_arg | callee: (ram, 0x321df0, 8) |
| call_arg | callee: (ram, 0x325fd0, 8) |
| call_arg | callee: (ram, 0x330750, 8) |
| call_arg | callee: (ram, 0x319c10, 8) |
| call_arg | callee: (ram, 0x31ec20, 8) |
| call_arg | callee: (ram, 0x32f2f0, 8) |
| call_arg | callee: (ram, 0x321c00, 8) |
| call_arg | callee: (ram, 0x318ec0, 8) |
| call_arg | callee: (ram, 0x32e210, 8) |
| call_arg | callee: (ram, 0x32d860, 8) |
| call_arg | callee: (ram, 0x330020, 8) |
| call_arg | callee: (ram, 0x3261e0, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32d5f0, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32d5f0, 8) |
| call_arg | callee: (ram, 0x322540, 8) |
| call_arg | callee: (ram, 0x31c2a0, 8) |
| call_arg | callee: (ram, 0x3214e0, 8) |
| call_arg | callee: (ram, 0x31c430, 8) |
| call_arg | callee: (ram, 0x31f830, 8) |
| call_arg | callee: (ram, 0x32f140, 8) |
| call_arg | callee: (ram, 0x3290d0, 8) |
| call_arg | callee: (ram, 0x31dcc0, 8) |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    Exit_callee["Exit"]
    Shutdown -->|"call"| Exit_callee
    Exit_callee["Exit"]
    Shutdown -->|"call"| Exit_callee
    Exit_callee["Exit"]
    Shutdown -->|"call"| Exit_callee
    Exit_callee["Exit"]
    Shutdown -->|"call"| Exit_callee
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
    ShutDown_callee["ShutDown"]
    Shutdown -->|"call"| ShutDown_callee
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
    ShutdownWeapons_callee["ShutdownWeapons"]
    Shutdown -->|"call"| ShutdownWeapons_callee
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
    Remove_callee["Remove"]
    Shutdown -->|"call"| Remove_callee
    None_callee[""]
    Shutdown --->|"indirect"| None_callee
    Clear_callee["Clear"]
    Shutdown -->|"call"| Clear_callee
    Remove_callee["Remove"]
    Shutdown -->|"call"| Remove_callee
    None_callee[""]
    Shutdown --->|"indirect"| None_callee
    Clear_callee["Clear"]
    Shutdown -->|"call"| Clear_callee
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
    ShutDown_callee["ShutDown"]
    Shutdown -->|"call"| ShutDown_callee
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
    Exit_callee["Exit"]
    Shutdown -->|"call"| Exit_callee
    Exit_callee["Exit"]
    Shutdown -->|"call"| Exit_callee
    Exit_callee["Exit"]
    Shutdown -->|"call"| Exit_callee
    Exit_callee["Exit"]
    Shutdown -->|"call"| Exit_callee
    ShutDown_callee["ShutDown"]
    Shutdown -->|"call"| ShutDown_callee
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
    DeleteVehicleColourTextures_callee["DeleteVehicleColourTextures"]
    Shutdown -->|"call"| DeleteVehicleColourTextures_callee
    ShutdownEnvironmentMaps_callee["ShutdownEnvironmentMaps"]
    Shutdown -->|"call"| ShutdownEnvironmentMaps_callee
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
    DeleteAll_callee["DeleteAll"]
    Shutdown -->|"call"| DeleteAll_callee
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
    GameShutdown_callee["GameShutdown"]
    Shutdown -->|"call"| GameShutdown_callee
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
    Flush_callee["Flush"]
    Shutdown -->|"call"| Flush_callee
    CleanUpForShutDown_callee["CleanUpForShutDown"]
    Shutdown -->|"call"| CleanUpForShutDown_callee
    CleanUpForShutdown_callee["CleanUpForShutdown"]
    Shutdown -->|"call"| CleanUpForShutdown_callee
    Flush_callee["Flush"]
    Shutdown -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Shutdown -->|"call"| Flush_callee
    ShutDown_callee["ShutDown"]
    Shutdown -->|"call"| ShutDown_callee
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
    ShutdownLightTexture_callee["ShutdownLightTexture"]
    Shutdown -->|"call"| ShutdownLightTexture_callee
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
    ReInitialise_callee["ReInitialise"]
    Shutdown -->|"call"| ReInitialise_callee
    RemoveTxdSlot_callee["RemoveTxdSlot"]
    Shutdown -->|"call"| RemoveTxdSlot_callee
    FindTxdSlot_callee["FindTxdSlot"]
    Shutdown -->|"call"| FindTxdSlot_callee
    RemoveTxdSlot_callee["RemoveTxdSlot"]
    Shutdown -->|"call"| RemoveTxdSlot_callee
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
    RemoveScriptTextureDictionary_callee["RemoveScriptTextureDictionary"]
    Shutdown -->|"call"| RemoveScriptTextureDictionary_callee
    MotionBlurClose_callee["MotionBlurClose"]
    Shutdown -->|"call"| MotionBlurClose_callee
    CdStreamRemoveImages_callee["CdStreamRemoveImages"]
    Shutdown -->|"call"| CdStreamRemoveImages_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CGame` | `0x3269c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Exit` | `BreakManager_c` | `0x31ab10` | `0x5d5b14` | No | Yes | Exit |
| `Exit` | `InteriorManager_c` | `0x327c80` | `0x5d5b20` | No | Yes | Exit |
| `Exit` | `ProcObjectMan_c` | `0x3216f0` | `0x5d5b2c` | No | Yes | Exit |
| `Exit` | `WaterCreatureManager_c` | `0x32d550` | `0x5d5b38` | No | Yes | Exit |
| `Shutdown` | `CPlantMgr` | `0x321df0` | `0x5d5b3c` | No | Yes | Shutdown |
| `Shutdown` | `CGrassRenderer` | `0x325fd0` | `0x5d5b40` | No | Yes | Shutdown |
| `Shutdown` | `CRopes` | `0x330750` | `0x5d5b44` | No | Yes | Shutdown |
| `ShutDown` | `CVehicleRecording` | `0x319c10` | `0x5d5b48` | No | Yes | ShutDown |
| `Shutdown` | `CTrain` | `0x31ec20` | `0x5d5b4c` | No | Yes | Shutdown |
| `Shutdown` | `CBirds` | `0x32f2f0` | `0x5d5b50` | No | Yes | Shutdown |
| `Shutdown` | `CSpecialFX` | `0x321c00` | `0x5d5b54` | No | Yes | Shutdown |
| `Shutdown` | `CGarages` | `0x318ec0` | `0x5d5b58` | No | Yes | Shutdown |
| `Shutdown` | `CStuntJumpManager` | `0x32e210` | `0x5d5b5c` | No | Yes | Shutdown |
| `Shutdown` | `CMovingThings` | `0x32d860` | `0x5d5b60` | No | Yes | Shutdown |
| `ShutdownWeapons` | `CWeapon` | `0x330020` | `0x5d5b64` | No | Yes | ShutdownWeapons |
| `Shutdown` | `CPedType` | `0x3261e0` | `0x5d5b68` | No | Yes | Shutdown |
| `Remove` | `CWorld` | `0x32e6a0` | `0x5d5b7c` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5d5b90` | Yes | No |  |
| `Clear` | `CPlayerInfo` | `0x32d5f0` | `0x5d5b9c` | No | Yes | Clear |
| `Remove` | `CWorld` | `0x32e6a0` | `0x5d5ba8` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5d5bbc` | Yes | No |  |
| `Clear` | `CPlayerInfo` | `0x32d5f0` | `0x5d5bc8` | No | Yes | Clear |
| `Shutdown` | `CRenderer` | `0x322540` | `0x5d5bcc` | No | Yes | Shutdown |
| `ShutDown` | `CWorld` | `0x31c2a0` | `0x5d5bd0` | No | Yes | ShutDown |
| `Shutdown` | `CEntryExitManager` | `0x3214e0` | `0x5d5bd4` | No | Yes | Shutdown |
| `Exit` | `Fx_c` | `0x31c430` | `0x5d5be0` | No | Yes | Exit |
| `Exit` | `BoneNodeManager_c` | `0x31f830` | `0x5d5bec` | No | Yes | Exit |
| `Exit` | `IKChainManager_c` | `0x32f140` | `0x5d5bf8` | No | Yes | Exit |
| `Exit` | `CRealTimeShadowManager` | `0x3290d0` | `0x5d5c04` | No | Yes | Exit |
| `ShutDown` | `CModelInfo` | `0x31dcc0` | `0x5d5c08` | No | Yes | ShutDown |
| `Shutdown` | `CAnimManager` | `0x31c1d0` | `0x5d5c0c` | No | Yes | Shutdown |
| `Shutdown` | `CCutsceneMgr` | `0x32f630` | `0x5d5c10` | No | Yes | Shutdown |
| `DeleteVehicleColourTextures` | `CVehicleModelInfo` | `0x326a20` | `0x5d5c14` | No | Yes | DeleteVehicleColourTextures |
| `ShutdownEnvironmentMaps` | `CVehicleModelInfo` | `0x322880` | `0x5d5c18` | No | Yes | ShutdownEnvironmentMaps |
| `Shutdown` | `CRadar` | `0x322470` | `0x5d5c1c` | No | Yes | Shutdown |
| `DeleteAll` | `CTouchInterface` | `0x31d4f0` | `0x5d5c20` | No | Yes | DeleteAll |
| `Shutdown` | `CStreaming` | `0x329eb0` | `0x5d5c24` | No | Yes | Shutdown |
| `GameShutdown` | `CTxdStore` | `0x32b510` | `0x5d5c28` | No | Yes | GameShutdown |
| `Shutdown` | `CCollision` | `0x323520` | `0x5d5c2c` | No | Yes | Shutdown |
| `Shutdown` | `CWaterLevel` | `0x32f210` | `0x5d5c30` | No | Yes | Shutdown |
| `Shutdown` | `CClouds` | `0x330b60` | `0x5d5c34` | No | Yes | Shutdown |
| `Shutdown` | `CShadows` | `0x319be0` | `0x5d5c38` | No | Yes | Shutdown |
| `Shutdown` | `CCoronas` | `0x324320` | `0x5d5c3c` | No | Yes | Shutdown |
| `Shutdown` | `CSkidmarks` | `0x31c4f0` | `0x5d5c40` | No | Yes | Shutdown |
| `Shutdown` | `CWeaponEffects` | `0x31ce50` | `0x5d5c44` | No | Yes | Shutdown |
| `Shutdown` | `CTimeCycle` | `0x330650` | `0x5d5c48` | No | Yes | Shutdown |
| `Flush` | `CPtrListDoubleLink` | `0x32e1d0` | `0x5d5c54` | No | Yes | Flush |
| `CleanUpForShutDown` | `CPedGroups` | `0x31fba0` | `0x5d5c58` | No | Yes | CleanUpForShutDown |
| `CleanUpForShutdown` | `CTaskSequences` | `0x31fb70` | `0x5d5c5c` | No | Yes | CleanUpForShutdown |
| `Flush` | `CInformGroupEventQueue` | `0x32f710` | `0x5d5c60` | No | Yes | Flush |
| `Flush` | `CInformFriendsEventQueue` | `0x31c630` | `0x5d5c64` | No | Yes | Flush |
| `ShutDown` | `CPools` | `0x31ba20` | `0x5d5c68` | No | Yes | ShutDown |
| `Shutdown` | `CCarFXRenderer` | `0x32cbd0` | `0x5d5c6c` | No | Yes | Shutdown |
| `Shutdown` | `CCustomBuildingRenderer` | `0x31efd0` | `0x5d5c70` | No | Yes | Shutdown |
| `ShutdownLightTexture` | `CVehicleModelInfo` | `0x32c180` | `0x5d5c74` | No | Yes | ShutdownLightTexture |
| `Shutdown` | `CVehicle` | `0x31e070` | `0x5d5c78` | No | Yes | Shutdown |
| `Shutdown` | `CCarFXRenderer` | `0x32cbd0` | `0x5d5c7c` | No | Yes | Shutdown |
| `Shutdown` | `CCustomCarPlateMgr` | `0x330bc0` | `0x5d5c80` | No | Yes | Shutdown |
| `Shutdown` | `CCustomRoadsignMgr` | `0x31b730` | `0x5d5c84` | No | Yes | Shutdown |
| `ReInitialise` | `CHud` | `0x32c590` | `0x5d5c88` | No | Yes | ReInitialise |
| `RemoveTxdSlot` | `CTxdStore` | `0x326f90` | `0x5d5c98` | No | Yes | RemoveTxdSlot |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x5d5ca4` | No | Yes | FindTxdSlot |
| `RemoveTxdSlot` | `CTxdStore` | `0x326f90` | `0x5d5ca8` | No | Yes | RemoveTxdSlot |
| `Shutdown` | `CTaskSimpleClimb` | `0x32e450` | `0x5d5cc4` | No | Yes | Shutdown |
| `RemoveScriptTextureDictionary` | `CTheScripts` | `0x32bc20` | `0x5d5cd4` | No | Yes | RemoveScriptTextureDictionary |
| `MotionBlurClose` | `CMBlur` | `0x31e860` | `0x5d5cd8` | No | Yes | MotionBlurClose |
| `CdStreamRemoveImages` | `—` | `0x3195e0` | `0x5d5cdc` | No | Yes | CdStreamRemoveImages |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944590` | — | — | DATA | No | Yes |
| `0x3269cc` | CGame::Shutdown | CGame | COMPUTED_CALL | Yes | Yes |
| `0x8786c8` | — | — | INDIRECTION | No | Yes |
| `0x8cfc58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGame::Shutdown | CGame | WRITE | Yes | Yes |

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

