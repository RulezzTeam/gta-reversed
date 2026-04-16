# Function: `RestorePlayerStuffDuringResurrection`

> **Qualified Name:** `CGameLogic::RestorePlayerStuffDuringResurrection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cd21c` |
| **Signature** | `void RestorePlayerStuffDuringResurrection(CPlayerPed * pPlayerPed, CVector NewCoors, float NewHeading)` |
| **Return Type** | `void` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 229 |
| **Body Range** | `0x4cd21c` .. `0x4cd5af` |

## Function Metadata

**Comment:**

gamelogic.cpp:1092
DWARF DIE: 5593a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cd21c
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: void RestorePlayerStuffDuringResurrection(CPlayerPed * pPlayerPed, CVector NewCoors, float NewHeading)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFadeColour @ 0x329ce0 | CCamera
 * CALLEE: Fade @ 0x32ef70 | CCamera
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: UpdateStatsOnRespawn @ 0x32b760 | CStats
 * CALLEE: GetPlayerInfoForThisPlayerPed @ 0x31e830 | CPlayerPed
 * CALLEE: ClearDrunkBlur @ 0x32a8b0 | CMBlur
 * CALLEE: ClearAdrenaline @ 0x331600 | CPlayerPed
 * CALLEE: ResetSprintEnergy @ 0x326750 | CPlayerPed
 * CALLEE: Extinguish @ 0x32c010 | CFire
 * CALLEE: TurnOffJetPack @ 0x328560 | CAEPedAudioEntity
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: Reset @ 0x326c40 | CWanted
 * CALLEE: RestartNonPartialAnims @ 0x327f40 | CPed
 * CALLEE: MakePlayerSafe @ 0x320e80 | CPlayerInfo
 * CALLEE: ClearWeaponTarget @ 0x31a4c0 | CPlayerPed
 * CALLEE: SetInitialState @ 0x326950 | CPlayerPed
 * CALLEE: GetPedTypeAcquaintances @ 0x327ab0 | CPedType
 * CALLEE: ClearInterestingVehicleList @ 0x32ec40 | CCarCtrl
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * CALLEE: ClearSpaceForMissionEntity @ 0x32ff00 | CTheScripts
 * CALLEE: ClearExcitingStuffFromArea @ 0x31cf20 | CWorld
 * CALLEE: RestoreHeadingRate @ 0x328f50 | CPed
 * CALLEE: RemoveBuildingsNotInArea @ 0x319590 | CStreaming
 * CALLEE: SetCameraDirectlyBehindForFollowPed_CamOnAString @ 0x320e00 | CCamera
 * CALLEE: RestoreWithJumpCut @ 0x3263c0 | CCamera
 * CALLEE: RemoveReferencesToPlayer @ 0x32d750 | CReferences
 * CALLEE: PlayerArrestedOrDied @ 0x31a0b0 | CGarages
 * CALLEE: SetStatValue @ 0x3257a0 | CStats
 * CALLEE: RemoveLoadedShop @ 0x31a1c0 | CShopping
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * TYPE: byte | byte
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
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: undefined1 * | undefined1
 * TYPE: CVehicle * | CVehicle
 * TYPE: CWanted * | CWanted
 * TYPE: CPad * | CPad
 * TYPE: CPlayerInfo * | CPlayerInfo
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: float | float
 * TYPE: CPedClothesDesc * | CPedClothesDesc
 * TYPE: ulong | ulong
 * TYPE: CAcquaintance * | CAcquaintance
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: CFire * | CFire
 * TYPE: /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   " | /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   ""
   0   uint32:1(1)   1   bCollisionProcessed   ""
   0   uint32:1(2)   1   bIsStatic   ""
   0   uint32:1(3)   1   bHasContacted   ""
   0   uint32:1(4)   1   bIsStuck   ""
   0   uint32:1(5)   1   bIsInSafePosition   ""
   0   uint32:1(6)   1   bWasPostponed   ""
   0   uint32:1(7)   1   bIsVisible   ""
   1   uint32:1(0)   1   bIsBIGBuilding   ""
   1   uint32:1(1)   1   bRenderDamaged   ""
   1   uint32:1(2)   1   bStreamingDontDelete   ""
   1   uint32:1(3)   1   bRemoveFromWorld   ""
   1   uint32:1(4)   1   bHasHitWall   ""
   1   uint32:1(5)   1   bImBeingRendered   ""
   1   uint32:1(6)   1   bDrawLast   ""
   1   uint32:1(7)   1   bDistanceFade   ""
   2   uint32:1(0)   1   bDontCastShadowsOn   ""
   2   uint32:1(1)   1   bOffscreen   ""
   2   uint32:1(2)   1   bIsStaticWaitingForCollision   ""
   2   uint32:1(3)   1   bDontStream   ""
   2   uint32:1(4)   1   bUnderwater   ""
   2   uint32:1(5)   1   bHasPreRenderEffects   ""
   2   uint32:1(6)   1   bIsTempBuilding   ""
   2   uint32:1(7)   1   bDontUpdateHierarchy   ""
   3   uint32:1(0)   1   bHasRoadsignText   ""
   3   uint32:1(1)   1   bDisplayedSuperLowLOD   ""
   3   uint32:1(2)   1   bIsProcObject   ""
   3   uint32:1(3)   1   bBackfaceCulled   ""
   3   uint32:1(4)   1   bLightObject   ""
   3   uint32:1(5)   1   bUnimportantStream   ""
   3   uint32:1(6)   1   bTunnel   ""
   3   uint32:1(7)   1   bTunnelTransition   ""
   4   uint32   4   bdummy   ""
}
Length: 8 Alignment: 4
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* gamelogic.cpp:1092
   DWARF DIE: 5593a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGameLogic::RestorePlayerStuffDuringResurrection
               (CPlayerPed *pPlayerPed,CVector NewCoors,float NewHeading)

{
  CPedFlags *pCVar1;
  undefined1 *puVar2;
  byte bVar3;
  CVector TestCoors;
  CPad *pCVar4;
  CPlayerInfo *this;
  CVehicle *this_00;
  CWanted *this_01;
  CAcquaintance *pCVar5;
  CMatrix *this_02;
  CPedClothesDesc *this_03;
  ulong uVar6;
  CFire *pCVar7;
  CFlags CVar8;
  CPlayerPedData *pCVar9;
  float a;
  CVector local_40;
  
                    /* Unresolved local var: CPlayerInfo * pPlayer@[???]
                       Unresolved local var: bool bRebuildPlayer@[???]
                       Unresolved local var: CPedClothesDesc * pClothes@[???] */
  local_40.super_RwV3d.z = NewCoors.super_RwV3d.z;
  local_40.super_RwV3d.y = NewCoors.super_RwV3d.y;
  local_40.super_RwV3d.x = NewCoors.super_RwV3d.x;
                    /* Begin: inline void ClearSkip(bool bLeaveAfterMission) */
  if (SkipState == 2) {
    CCamera::SetFadeColour(&TheCamera,'\0','\0','\0');
    CCamera::Fade(&TheCamera,0.5,1);
  }
  SkipState = 0;
  pCVar4 = CPad::GetPad(0);
                    /* Begin: inline void EnableControlsShortCut(CPad * this) */
  pCVar4->DisablePlayerControls = pCVar4->DisablePlayerControls & 0xfeff;
  if ((pPlayerPed->super_CPed).m_nHealth <= 0.0) {
    CStats::UpdateStatsOnRespawn();
  }
  this = CPlayerPed::GetPlayerInfoForThisPlayerPed(pPlayerPed);
  bVar3 = this->MaxHealth;
  CVar8 = (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.m_nFlags;
  (pPlayerPed->super_CPed).m_nArmour = 0.0;
  (pPlayerPed->super_CPed).m_nTimeOfDeath = 0;
  pCVar1 = &(pPlayerPed->super_CPed).m_nPedFlags;
  (pPlayerPed->super_CPed).m_nHealth = (float)bVar3;
  (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.m_nFlags = (CFlags)((ulong)CVar8 | 0x80);
  puVar2 = &(pPlayerPed->super_CPed).m_nPedFlags.field_0x8;
  uVar6 = *(ulong *)pCVar1;
  *(undefined8 *)puVar2 = *(undefined8 *)puVar2;
  *(ulong *)pCVar1 = uVar6 & 0xffffffffefffffff;
  pCVar9 = (pPlayerPed->super_CPed).m_pPlayerData;
  (pPlayerPed->super_CPed).super_CPhysical.m_nPhysicalFlags =
       (CPhysicalFlags)
       ((uint)(pPlayerPed->super_CPed).super_CPhysical.m_nPhysicalFlags & 0xdfffffff);
  pCVar9->m_nDrunkenness = '\0';
  ((pPlayerPed->super_CPed).m_pPlayerData)->m_bFadeDrunkenness = '\0';
  CMBlur::ClearDrunkBlur();
  ((pPlayerPed->super_CPed).m_pPlayerData)->m_nDrugLevel = '\0';
  CPlayerPed::ClearAdrenaline(pPlayerPed);
  CPlayerPed::ResetSprintEnergy(pPlayerPed);
  pCVar7 = (pPlayerPed->super_CPed).m_pFire;
  if (pCVar7 != (CFire *)0x0) {
    *(byte *)pCVar7 = *(byte *)pCVar7 & 0xfd;
    CFire::Extinguish((pPlayerPed->super_CPed).m_pFire);
    (pPlayerPed->super_CPed).m_pFire = (CFire *)0x0;
  }
  CAEPedAudioEntity::TurnOffJetPack(&(pPlayerPed->super_CPed).m_PedAudioEntity);
  *(ulong *)pCVar1 = *(ulong *)pCVar1 & 0xfffffffffffffeff;
  this_00 = (pPlayerPed->super_CPed).m_pMyVehicle;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference
              ((CEntity *)this_00,(CEntity **)&(pPlayerPed->super_CPed).m_pMyVehicle);
  }
                    /* Begin: inline CWanted * GetPlayerWanted(CPed * this) */
  pCVar9 = (pPlayerPed->super_CPed).m_pPlayerData;
  (pPlayerPed->super_CPed).m_pMyVehicle = (CVehicle *)0x0;
  if (pCVar9 == (CPlayerPedData *)0x0) {
    this_01 = (CWanted *)0x0;
  }
  else {
    this_01 = pCVar9->m_Wanted;
  }
  CWanted::Reset(this_01);
  CPed::RestartNonPartialAnims(&pPlayerPed->super_CPed);
  CPlayerInfo::MakePlayerSafe(this,false,10000.0);
  (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.m_nFlags =
       (CFlags)((ulong)(pPlayerPed->super_CPed).super_CPhysical.super_CEntity.m_nFlags &
               0xfffffffffffff7ff);
  CPlayerPed::ClearWeaponTarget(pPlayerPed);
  CPlayerPed::SetInitialState(pPlayerPed,false);
  pCVar5 = CPedType::GetPedTypeAcquaintances((pPlayerPed->super_CPed).m_nPedType);
                    /* Begin: inline CAcquaintance * operator=(CAcquaintance * this, CAcquaintance *
                       src)
                       Begin: inline void From(CAcquaintance * this, CAcquaintance * src) */
  (pPlayerPed->super_CPed).m_acquaintances.m_nAcquaintances[0] = pCVar5->m_nAcquaintances[0];
  (pPlayerPed->super_CPed).m_acquaintances.m_nAcquaintances[1] = pCVar5->m_nAcquaintances[1];
  (pPlayerPed->super_CPed).m_acquaintances.m_nAcquaintances[2] = pCVar5->m_nAcquaintances[2];
  (pPlayerPed->super_CPed).m_acquaintances.m_nAcquaintances[3] = pCVar5->m_nAcquaintances[3];
  (pPlayerPed->super_CPed).m_acquaintances.m_nAcquaintances[4] = pCVar5->m_nAcquaintances[4];
  CCarCtrl::ClearInterestingVehicleList();
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  (*(pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0xf])
            (local_40.super_RwV3d.x + 0.0,local_40.super_RwV3d.y + 0.0,local_40.super_RwV3d.z + 1.0,
             pPlayerPed,0);
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
  this_02 = (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, float x, float y, float z)
                        */
  (pPlayerPed->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x = 0.0;
  a = (NewHeading * 3.1415927) / 180.0;
  (pPlayerPed->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y = 0.0;
  (pPlayerPed->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = 0.0;
  (pPlayerPed->super_CPed).m_fCurrentHeading = a;
  (pPlayerPed->super_CPed).m_fDesiredHeading = a;
  if (this_02 == (CMatrix *)0x0) {
    (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_heading =
         a;
  }
  else {
    CMatrix::SetRotateZOnly(this_02,a);
  }
  CTheScripts::ClearSpaceForMissionEntity(&local_40,(CEntity *)pPlayerPed);
  CWorld::ClearExcitingStuffFromArea(&local_40,4000.0,'\x01');
  CPed::RestoreHeadingRate(&pPlayerPed->super_CPed);
  (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.m_areaCode = '\0';
  (pPlayerPed->super_CPed).m_pLastEntryExit = (CEntryExit *)0x0;
                    /* Begin: inline void ClearEntryExitStack(void) */
  CEntryExitManager::ms_entryExitStackPosn = 0;
  CGame::currArea = AREA_MAIN_MAP;
  CPopulation::bInPoliceStation = false;
  CStreaming::RemoveBuildingsNotInArea(0);
  CCamera::SetCameraDirectlyBehindForFollowPed_CamOnAString(&TheCamera);
  CCamera::RestoreWithJumpCut(&TheCamera);
  CReferences::RemoveReferencesToPlayer();
  CGarages::PlayerArrestedOrDied();
  CStats::SetStatValue(0xb0,0.0);
  CShopping::RemoveLoadedShop();
  CWorld::Remove((CEntity *)pPlayerPed);
  CWorld::Add((CEntity *)pPlayerPed);
  CHud::ResetWastedText();
  CStreaming::StreamZoneModels(&local_40);
  CPostEffects::m_waterEnable = false;
  CTimeCycle::StopExtraColour(false);
  CPostEffects::ScriptResetForEffects();
  this_03 = ((pPlayerPed->super_CPed).m_pPlayerData)->m_pClothes;
  if (this_03->modelsKeyArray[9] == 0) {
    CClothes::RebuildPlayerIfNeeded(pPlayerPed);
  }
  else {
    CPedClothesDesc::SetTextureAndModel(this_03,0,0,0x11);
    CClothes::RebuildPlayer(pPlayerPed,false);
  }
  TestCoors.super_RwV3d.y = local_40.super_RwV3d.y;
  TestCoors.super_RwV3d.x = local_40.super_RwV3d.x;
  TestCoors.super_RwV3d.z = local_40.super_RwV3d.z;
  CAudioZones::Update(true,TestCoors);
  CAudioEngine::StopPoliceScanner(&AudioEngine,'\x01');
  CWaterLevel::FindNearestWaterAndItsFlow();
  TheCamera.DistanceToWater = 99999.9;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cd21c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4cd21c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4cd21c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4cd21c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4cd21c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4cd21c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4cd250` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa8212c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 7 | `0x4cd254` | **CBRANCH** | `` | `(ram, 0x4cd284, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4cd270` | **CALL** | `` | `(ram, 0x329ce0, 8), (unique, 0x100001e5, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 9 | `0x4cd270` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4cd270` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4cd270` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4cd270` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4cd270` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4cd270` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4cd270` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4cd270` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4cd270` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4cd270` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4cd280` | **CALL** | `` | `(ram, 0x32ef70, 8), (unique, 0x100001ed, 8), (const, 0x3f000000, 4), ...` | Direct function call |
| 20 | `0x4cd280` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4cd280` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4cd280` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4cd280` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4cd280` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4cd280` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4cd280` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4cd280` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4cd280` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4cd280` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4cd284` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4cd284` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4cd284` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4cd284` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4cd284` | **MULTIEQUAL** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4cd284` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4cd284` | **MULTIEQUAL** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (ram, 0xd90add, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4cd284` | **MULTIEQUAL** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (ram, 0xdea6fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4cd288` | **COPY** | `(ram, 0xa8212c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x4cd28c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 40 | `0x4cd28c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4cd28c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4cd28c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4cd28c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4cd28c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4cd28c` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4cd28c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4cd28c` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4cd28c` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4cd290` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 50 | `0x4cd290` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4cd298` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfeff, 2)` | Bitwise AND |
| 52 | `0x4cd29c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 53 | `0x4cd29c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4cd29c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4cd29c` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4cd29c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4cd29c` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4cd29c` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4cd29c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4cd2a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x4cd2a0` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4cd2a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022d, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4cd2a8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 64 | `0x4cd2a8` | **CBRANCH** | `` | `(ram, 0x4cd2b0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 65 | `0x4cd2ac` | **CALL** | `` | `(ram, 0x32b760, 8)` | Direct function call |
| 66 | `0x4cd2ac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4cd2ac` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4cd2ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4cd2ac` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4cd2ac` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4cd2ac` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4cd2ac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4cd2ac` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4cd2ac` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4cd2b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x4cd2b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x4cd2b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x4cd2b0` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4cd2b0` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x4cd2b0` | **MULTIEQUAL** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x4cd2b0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x4cd2b0` | **MULTIEQUAL** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (ram, 0xd90add, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4cd2b0` | **MULTIEQUAL** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (ram, 0xdea6fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x4cd2b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e830, 8), (register, 0x4000, 8)` | Direct function call |
| 85 | `0x4cd2b4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4cd2b4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4cd2b4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4cd2b4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4cd2b4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4cd2b4` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4cd2b4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4cd2b4` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4cd2b4` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4cd2bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x4cd2bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18b, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4cd2c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x4cd2c0` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4cd2c0` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x1000024d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4cd2c0` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0x1000025d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4cd2c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4cd2c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 102 | `0x4cd2c4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4cd2c4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4cd2c4` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4cd2c4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4cd2c4` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4cd2c4` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4cd2c4` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4cd2c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000285, 8), (const, 0x6b4, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4cd2c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 111 | `0x4cd2c8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4cd2c8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4cd2c8` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4cd2c8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4cd2c8` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4cd2c8` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4cd2c8` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4cd2c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029d, 8), (const, 0x92c, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4cd2cc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100001d7, 4)` | P-code operation |
| 120 | `0x4cd2cc` | **INT_ZEXT** | `(unique, 0x100001d7, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 121 | `0x4cd2d0` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100008f5, 8), (const, 0x80, 8)` | Bitwise OR |
| 122 | `0x4cd2d0` | **CAST** | `(unique, 0x100008f5, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 123 | `0x4cd2d4` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4cd2d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002b5, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4cd2d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 126 | `0x4cd2d8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4cd2d8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4cd2d8` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4cd2d8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4cd2d8` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4cd2d8` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4cd2d8` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4cd2d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002cd, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4cd2dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008fd, 8)` | Store value to memory address |
| 135 | `0x4cd2dc` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4cd2dc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4cd2dc` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4cd2dc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4cd2dc` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4cd2dc` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4cd2dc` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4cd2dc` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x100002e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4cd2dc` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0x100002f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4cd2dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000305, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4cd2dc` | **CAST** | `(unique, 0x100008fd, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 146 | `0x4cd2e0` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4cd2e0` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x1000031d, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4cd2e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000032d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4cd2e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000905, 8)` | Load value from memory address |
| 150 | `0x4cd2e4` | **CAST** | `(unique, 0x10000905, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 151 | `0x4cd2e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000090d, 8)` | Load value from memory address |
| 152 | `0x4cd2e8` | **CAST** | `(unique, 0x1000090d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 153 | `0x4cd2ec` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffefffffff, 8)` | Bitwise AND |
| 154 | `0x4cd2f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000915, 8), (register, 0x4048, 8)` | Store value to memory address |
| 155 | `0x4cd2f0` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4cd2f0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4cd2f0` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4cd2f0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4cd2f0` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4cd2f0` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4cd2f0` | **CAST** | `(unique, 0x10000915, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 162 | `0x4cd2f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000091d, 8), (register, 0x4040, 8)` | Store value to memory address |
| 163 | `0x4cd2f4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4cd2f4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4cd2f4` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4cd2f4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4cd2f4` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4cd2f4` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4cd2f4` | **CAST** | `(unique, 0x1000091d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 170 | `0x4cd2f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 171 | `0x4cd2f8` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4cd2f8` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(unique, 0x10000345, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4cd2f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000355, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4cd2fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 175 | `0x4cd2fc` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4cd2fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036d, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4cd300` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000925, 4), (const, 0xdfffffff, 4)` | Bitwise AND |
| 178 | `0x4cd300` | **CAST** | `(unique, 0x10000925, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 179 | `0x4cd304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000929, 4)` | Store value to memory address |
| 180 | `0x4cd304` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4cd304` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4cd304` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4cd304` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4cd304` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4cd304` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4cd304` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4cd304` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x10000385, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4cd304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000395, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4cd304` | **CAST** | `(unique, 0x10000929, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 190 | `0x4cd308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 191 | `0x4cd308` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4cd308` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4cd308` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4cd308` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4cd308` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4cd308` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4cd308` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4cd30c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 199 | `0x4cd30c` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x4cd30c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b5, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x4cd310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 202 | `0x4cd310` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4cd310` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4cd310` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4cd310` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4cd310` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4cd310` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4cd310` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4cd314` | **CALL** | `` | `(ram, 0x32a8b0, 8)` | Direct function call |
| 210 | `0x4cd314` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4cd314` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4cd314` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4cd314` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4cd314` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4cd314` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4cd314` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4cd314` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4cd314` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4cd318` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 220 | `0x4cd318` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x4cd318` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003d5, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x4cd320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 223 | `0x4cd320` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4cd320` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4cd320` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4cd320` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4cd320` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4cd320` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4cd320` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x56, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x4cd324` | **CALL** | `` | `(ram, 0x331600, 8), (register, 0x4000, 8)` | Direct function call |
| 231 | `0x4cd324` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4cd324` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4cd324` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4cd324` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4cd324` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4cd324` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4cd324` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4cd324` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4cd324` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4cd32c` | **CALL** | `` | `(ram, 0x326750, 8), (register, 0x4000, 8)` | Direct function call |
| 241 | `0x4cd32c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4cd32c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4cd32c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4cd32c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4cd32c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4cd32c` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4cd32c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4cd32c` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4cd32c` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4cd330` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 251 | `0x4cd330` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x4cd330` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003f5, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x4cd334` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 254 | `0x4cd334` | **CBRANCH** | `` | `(ram, 0x4cd354, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 255 | `0x4cd338` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000092d, 8)` | Load value from memory address |
| 256 | `0x4cd338` | **CAST** | `(unique, 0x1000092d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 257 | `0x4cd340` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 258 | `0x4cd344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000935, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 259 | `0x4cd344` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4cd344` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4cd344` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4cd344` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4cd344` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4cd344` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4cd344` | **CAST** | `(unique, 0x10000935, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 266 | `0x4cd348` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 267 | `0x4cd348` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x4cd348` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000040d, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x4cd34c` | **CALL** | `` | `(ram, 0x32c010, 8), (register, 0x4000, 8)` | Direct function call |
| 270 | `0x4cd34c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4cd34c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4cd34c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4cd34c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4cd34c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4cd34c` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4cd34c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4cd34c` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4cd34c` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4cd350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 280 | `0x4cd350` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4cd350` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4cd350` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4cd350` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4cd350` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4cd350` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4cd350` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x4cd350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000425, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x4cd354` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x4cd354` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x4cd354` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x4cd354` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x4cd354` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x4cd354` | **MULTIEQUAL** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x4cd354` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x4cd354` | **MULTIEQUAL** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (ram, 0xd90add, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x4cd354` | **MULTIEQUAL** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (ram, 0xdea6fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x4cd354` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x4cd354` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000043d, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x4cd358` | **CALL** | `` | `(ram, 0x328560, 8), (unique, 0x23700, 8)` | Direct function call |
| 300 | `0x4cd358` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4cd358` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4cd358` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4cd358` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4cd358` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4cd358` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4cd358` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4cd358` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4cd358` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4cd35c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000093d, 8)` | Load value from memory address |
| 310 | `0x4cd35c` | **CAST** | `(unique, 0x1000093d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 311 | `0x4cd360` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffeff, 8)` | Bitwise AND |
| 312 | `0x4cd364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000945, 8), (register, 0x4040, 8)` | Store value to memory address |
| 313 | `0x4cd364` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4cd364` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4cd364` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4cd364` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4cd364` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4cd364` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4cd364` | **CAST** | `(unique, 0x10000945, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 320 | `0x4cd368` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 321 | `0x4cd368` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x4cd368` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000455, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x4cd36c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 324 | `0x4cd36c` | **CBRANCH** | `` | `(ram, 0x4cd378, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 325 | `0x4cd370` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x4cd370` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000046d, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x4cd374` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000094d, 8), (unique, 0x10000955, 8)` | Direct function call |
| 328 | `0x4cd374` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4cd374` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4cd374` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4cd374` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4cd374` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4cd374` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4cd374` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4cd374` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4cd374` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4cd374` | **CAST** | `(unique, 0x1000094d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 338 | `0x4cd374` | **CAST** | `(unique, 0x10000955, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 339 | `0x4cd378` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 340 | `0x4cd378` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x4cd378` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x4cd378` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x4cd378` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x4cd378` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x4cd378` | **MULTIEQUAL** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x4cd378` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x4cd378` | **MULTIEQUAL** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (ram, 0xd90add, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x4cd378` | **MULTIEQUAL** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (ram, 0xdea6fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x4cd378` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x4cd378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000485, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x4cd37c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 352 | `0x4cd37c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4cd37c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4cd37c` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4cd37c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4cd37c` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4cd37c` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4cd37c` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x4cd37c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000049d, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x4cd380` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 361 | `0x4cd380` | **CBRANCH** | `` | `(ram, 0x4cd38c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 362 | `0x4cd384` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100004b5, 8)` | Load value from memory address |
| 363 | `0x4cd384` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x4cd388` | **BRANCH** | `` | `(ram, 0x4cd390, 1)` | Unconditional jump to target address |
| 365 | `0x4cd38c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 366 | `0x4cd390` | **CALL** | `` | `(ram, 0x326c40, 8), (register, 0x4000, 8)` | Direct function call |
| 367 | `0x4cd390` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x4cd390` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4cd390` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4cd390` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4cd390` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4cd390` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4cd390` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4cd390` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4cd390` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4cd390` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4cd398` | **CALL** | `` | `(ram, 0x327f40, 8), (unique, 0x1000095d, 8)` | Direct function call |
| 378 | `0x4cd398` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4cd398` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4cd398` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4cd398` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4cd398` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4cd398` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4cd398` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4cd398` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4cd398` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4cd398` | **PTRSUB** | `(unique, 0x1000095d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 388 | `0x4cd3ac` | **CALL** | `` | `(ram, 0x320e80, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 389 | `0x4cd3ac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4cd3ac` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4cd3ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4cd3ac` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4cd3ac` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4cd3ac` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4cd3ac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4cd3ac` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4cd3ac` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4cd3b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 399 | `0x4cd3b0` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x4cd3b0` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(unique, 0x100004bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x4cd3b0` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(unique, 0x100004cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x4cd3b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004dd, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x4cd3b8` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000965, 8), (const, 0xfffffffffffff7ff, 8)` | Bitwise AND |
| 404 | `0x4cd3b8` | **CAST** | `(unique, 0x10000965, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 405 | `0x4cd3bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000096d, 8)` | Store value to memory address |
| 406 | `0x4cd3bc` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4cd3bc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4cd3bc` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4cd3bc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4cd3bc` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4cd3bc` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4cd3bc` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x4cd3bc` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(unique, 0x100004f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x4cd3bc` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(unique, 0x10000505, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x4cd3bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000515, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x4cd3bc` | **CAST** | `(unique, 0x1000096d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 417 | `0x4cd3c0` | **CALL** | `` | `(ram, 0x31a4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 418 | `0x4cd3c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4cd3c0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4cd3c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4cd3c0` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4cd3c0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4cd3c0` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4cd3c0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4cd3c0` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4cd3c0` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x4cd3cc` | **CALL** | `` | `(ram, 0x326950, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 428 | `0x4cd3cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4cd3cc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4cd3cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4cd3cc` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4cd3cc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4cd3cc` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4cd3cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x4cd3cc` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x4cd3cc` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4cd3d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 438 | `0x4cd3d0` | **PTRSUB** | `(unique, 0x1000052d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x4cd3d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000052d, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x4cd3d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327ab0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 441 | `0x4cd3d4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x4cd3d4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x4cd3d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4cd3d4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4cd3d4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4cd3d4` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4cd3d4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x4cd3d4` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4cd3d4` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x4cd3d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000545, 8)` | Load value from memory address |
| 451 | `0x4cd3d8` | **PTRSUB** | `(unique, 0x10000545, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x4cd3dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000055d, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 453 | `0x4cd3dc` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x4cd3dc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x4cd3dc` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x4cd3dc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4cd3dc` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x4cd3dc` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4cd3dc` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x4cd3dc` | **PTRSUB** | `(unique, 0x1000055d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x4cd3dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000054d, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x4cd3e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 463 | `0x4cd3e0` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x4cd3e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000056d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 465 | `0x4cd3e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 466 | `0x4cd3e4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x4cd3e4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4cd3e4` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4cd3e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4cd3e4` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4cd3e4` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4cd3e4` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x4cd3e4` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(unique, 0x10000585, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x4cd3e4` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(unique, 0x10000595, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x4cd3e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005a5, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 476 | `0x4cd3e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 477 | `0x4cd3e8` | **PTRSUB** | `(unique, 0x100005bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x4cd3e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005bd, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x4cd3ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 480 | `0x4cd3ec` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4cd3ec` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4cd3ec` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4cd3ec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4cd3ec` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4cd3ec` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4cd3ec` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x4cd3ec` | **PTRSUB** | `(unique, 0x100005e5, 8)` | `(unique, 0x100005d5, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x4cd3ec` | **PTRSUB** | `(unique, 0x100005f5, 8)` | `(unique, 0x100005e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x4cd3ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005f5, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x4cd3f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 491 | `0x4cd3f0` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x4cd3f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000060d, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 493 | `0x4cd3f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 494 | `0x4cd3f4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4cd3f4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x4cd3f4` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x4cd3f4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x4cd3f4` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x4cd3f4` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x4cd3f4` | **PTRSUB** | `(unique, 0x10000625, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x4cd3f4` | **PTRSUB** | `(unique, 0x10000635, 8)` | `(unique, 0x10000625, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x4cd3f4` | **PTRSUB** | `(unique, 0x10000645, 8)` | `(unique, 0x10000635, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x4cd3f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000645, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 504 | `0x4cd3f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 505 | `0x4cd3f8` | **PTRSUB** | `(unique, 0x1000065d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x4cd3f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000065d, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x4cd3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 508 | `0x4cd3fc` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x4cd3fc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x4cd3fc` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x4cd3fc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x4cd3fc` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x4cd3fc` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x4cd3fc` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x4cd3fc` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(unique, 0x10000675, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x4cd3fc` | **PTRSUB** | `(unique, 0x10000695, 8)` | `(unique, 0x10000685, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x4cd3fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000695, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 518 | `0x4cd400` | **CALL** | `` | `(ram, 0x32ec40, 8)` | Direct function call |
| 519 | `0x4cd400` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x4cd400` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x4cd400` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x4cd400` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x4cd400` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x4cd400` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x4cd400` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x4cd400` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x4cd400` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x4cd404` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008a5, 8)` | Load value from memory address |
| 529 | `0x4cd404` | **PTRSUB** | `(unique, 0x100006ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x4cd404` | **PTRSUB** | `(unique, 0x10000885, 8)` | `(unique, 0x100006ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x4cd404` | **PTRSUB** | `(unique, 0x10000895, 8)` | `(unique, 0x10000885, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x4cd404` | **PTRSUB** | `(unique, 0x1000089d, 8)` | `(unique, 0x10000895, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x4cd404` | **PTRSUB** | `(unique, 0x100008a5, 8)` | `(unique, 0x1000089d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x4cd414` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 535 | `0x4cd414` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 536 | `0x4cd418` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)` | Floating-point addition |
| 537 | `0x4cd41c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x0, 4)` | Floating-point addition |
| 538 | `0x4cd424` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 539 | `0x4cd430` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5000, 4), (register, 0x5020, 4), ...` | Indirect (virtual/computed) function call |
| 540 | `0x4cd430` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4cd430` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4cd430` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4cd430` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4cd430` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4cd430` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4cd430` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4cd430` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4cd430` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4cd444` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 550 | `0x4cd444` | **PTRSUB** | `(unique, 0x100006b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x4cd444` | **PTRSUB** | `(unique, 0x100006c5, 8)` | `(unique, 0x100006b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x4cd444` | **PTRSUB** | `(unique, 0x100006d5, 8)` | `(unique, 0x100006c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x4cd444` | **PTRSUB** | `(unique, 0x100006e5, 8)` | `(unique, 0x100006d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x4cd444` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006e5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x4cd448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000088d, 8), (const, 0x0, 4)` | Store value to memory address |
| 556 | `0x4cd448` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x4cd448` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4cd448` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4cd448` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x4cd448` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4cd448` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x4cd448` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x4cd448` | **PTRSUB** | `(unique, 0x1000070d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x4cd448` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(unique, 0x100006fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x4cd448` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000715, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x4cd448` | **PTRSUB** | `(unique, 0x1000088d, 8)` | `(unique, 0x1000070d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x4cd44c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 568 | `0x4cd450` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 569 | `0x4cd454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008cd, 8), (const, 0x0, 4)` | Store value to memory address |
| 570 | `0x4cd454` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x4cd454` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x4cd454` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x4cd454` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x4cd454` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x4cd454` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x4cd454` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x4cd454` | **PTRSUB** | `(unique, 0x100008b5, 8)` | `(unique, 0x1000072d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x4cd454` | **PTRSUB** | `(unique, 0x100008bd, 8)` | `(unique, 0x100008b5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x4cd454` | **PTRSUB** | `(unique, 0x100008c5, 8)` | `(unique, 0x100008bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x4cd454` | **PTRSUB** | `(unique, 0x100008cd, 8)` | `(unique, 0x100008c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x4cd454` | **PTRSUB** | `(unique, 0x100008d5, 8)` | `(unique, 0x1000072d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x4cd454` | **PTRSUB** | `(unique, 0x100008dd, 8)` | `(unique, 0x100008d5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x4cd454` | **PTRSUB** | `(unique, 0x100008e5, 8)` | `(unique, 0x100008dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x4cd454` | **PTRSUB** | `(unique, 0x100008ed, 8)` | `(unique, 0x100008e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x4cd454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008ed, 8), (const, 0x0, 4)` | Store value to memory address |
| 586 | `0x4cd458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 587 | `0x4cd458` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x4cd458` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4cd458` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4cd458` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4cd458` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x4cd458` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4cd458` | **PTRSUB** | `(unique, 0x10000775, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x4cd458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000775, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x4cd45c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 596 | `0x4cd45c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x4cd45c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x4cd45c` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4cd45c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4cd45c` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4cd45c` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4cd45c` | **PTRSUB** | `(unique, 0x1000078d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x4cd45c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000078d, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x4cd460` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 605 | `0x4cd460` | **CBRANCH** | `` | `(ram, 0x4cd46c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 606 | `0x4cd464` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 607 | `0x4cd464` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x4cd464` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x4cd464` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x4cd464` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4cd464` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x4cd464` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x4cd464` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x4cd464` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x4cd464` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x4cd468` | **BRANCH** | `` | `(ram, 0x4cd470, 1)` | Unconditional jump to target address |
| 617 | `0x4cd46c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 618 | `0x4cd46c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x4cd46c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x4cd46c` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x4cd46c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x4cd46c` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x4cd46c` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x4cd46c` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x4cd46c` | **PTRSUB** | `(unique, 0x100007b5, 8)` | `(unique, 0x100007a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x4cd46c` | **PTRSUB** | `(unique, 0x100007c5, 8)` | `(unique, 0x100007b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x4cd46c` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(unique, 0x100007c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x4cd46c` | **PTRSUB** | `(unique, 0x100007e5, 8)` | `(unique, 0x100007d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x4cd46c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007e5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x4cd470` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x4cd470` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x4cd470` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x4cd470` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x4cd470` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x4cd470` | **MULTIEQUAL** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x4cd470` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x4cd470` | **MULTIEQUAL** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (ram, 0xd90add, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x4cd470` | **MULTIEQUAL** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (ram, 0xdea6fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x4cd478` | **CALL** | `` | `(ram, 0x32ff00, 8), (register, 0x8, 8), (unique, 0x10000975, 8)` | Direct function call |
| 640 | `0x4cd478` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x4cd478` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x4cd478` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x4cd478` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x4cd478` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x4cd478` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x4cd478` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x4cd478` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x4cd478` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x4cd478` | **CAST** | `(unique, 0x10000975, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 650 | `0x4cd48c` | **CALL** | `` | `(ram, 0x31cf20, 8), (register, 0x8, 8), (const, 0x457a0000, 4), (cons...` | Direct function call |
| 651 | `0x4cd48c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x4cd48c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x4cd48c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x4cd48c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x4cd48c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x4cd48c` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x4cd48c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x4cd48c` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x4cd48c` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x4cd494` | **CALL** | `` | `(ram, 0x328f50, 8), (unique, 0x1000097d, 8)` | Direct function call |
| 661 | `0x4cd494` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x4cd494` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x4cd494` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x4cd494` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x4cd494` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x4cd494` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x4cd494` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x4cd494` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x4cd494` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x4cd494` | **PTRSUB** | `(unique, 0x1000097d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 671 | `0x4cd498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 672 | `0x4cd498` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x4cd498` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x4cd498` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x4cd498` | **PTRSUB** | `(unique, 0x100007fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x4cd498` | **PTRSUB** | `(unique, 0x1000080d, 8)` | `(unique, 0x100007fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x4cd498` | **PTRSUB** | `(unique, 0x1000081d, 8)` | `(unique, 0x1000080d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x4cd498` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000081d, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x4cd49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 680 | `0x4cd49c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x4cd49c` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x4cd49c` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x4cd49c` | **PTRSUB** | `(unique, 0x10000835, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x4cd49c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000835, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x4cd4bc` | **COPY** | `(ram, 0xa820b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 686 | `0x4cd4c0` | **COPY** | `(ram, 0xcc2418, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 687 | `0x4cd4c4` | **COPY** | `(ram, 0xd90add, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 688 | `0x4cd4c8` | **CALL** | `` | `(ram, 0x319590, 8), (const, 0x0, 4)` | Direct function call |
| 689 | `0x4cd4c8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x4cd4c8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x4cd4c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x4cd4c8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x4cd4c8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x4cd4c8` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4cd4c8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x4cd4c8` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x4cd4c8` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x4cd4d8` | **CALL** | `` | `(ram, 0x320e00, 8), (unique, 0x100001f5, 8)` | Direct function call |
| 699 | `0x4cd4d8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4cd4d8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x4cd4d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x4cd4d8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4cd4d8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x4cd4d8` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4cd4d8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x4cd4d8` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4cd4d8` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x4cd4d8` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x4cd4e0` | **CALL** | `` | `(ram, 0x3263c0, 8), (unique, 0x100001fd, 8)` | Direct function call |
| 710 | `0x4cd4e0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x4cd4e0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x4cd4e0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x4cd4e0` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x4cd4e0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x4cd4e0` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x4cd4e0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x4cd4e0` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x4cd4e0` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x4cd4e0` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x4cd4e4` | **CALL** | `` | `(ram, 0x32d750, 8)` | Direct function call |
| 721 | `0x4cd4e4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x4cd4e4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x4cd4e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x4cd4e4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x4cd4e4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x4cd4e4` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4cd4e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x4cd4e4` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x4cd4e4` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x4cd4e8` | **CALL** | `` | `(ram, 0x31a0b0, 8)` | Direct function call |
| 731 | `0x4cd4e8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x4cd4e8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4cd4e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x4cd4e8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x4cd4e8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x4cd4e8` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x4cd4e8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x4cd4e8` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x4cd4e8` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x4cd4f4` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0xb0, 2), (const, 0x0, 4)` | Direct function call |
| 741 | `0x4cd4f4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x4cd4f4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x4cd4f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x4cd4f4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x4cd4f4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x4cd4f4` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x4cd4f4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x4cd4f4` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x4cd4f4` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x4cd4f8` | **CALL** | `` | `(ram, 0x31a1c0, 8)` | Direct function call |
| 751 | `0x4cd4f8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x4cd4f8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x4cd4f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x4cd4f8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x4cd4f8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x4cd4f8` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x4cd4f8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x4cd4f8` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x4cd4f8` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x4cd500` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x10000985, 8)` | Direct function call |
| 761 | `0x4cd500` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x4cd500` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4cd500` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x4cd500` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x4cd500` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x4cd500` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4cd500` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x4cd500` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x4cd500` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x4cd500` | **CAST** | `(unique, 0x10000985, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 771 | `0x4cd508` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x1000098d, 8)` | Direct function call |
| 772 | `0x4cd508` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x4cd508` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x4cd508` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x4cd508` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x4cd508` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4cd508` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x4cd508` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x4cd508` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x4cd508` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x4cd508` | **CAST** | `(unique, 0x1000098d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 782 | `0x4cd50c` | **CALL** | `` | `(ram, 0x31ab40, 8)` | Direct function call |
| 783 | `0x4cd50c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x4cd50c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x4cd50c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x4cd50c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x4cd50c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x4cd50c` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x4cd50c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x4cd50c` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x4cd50c` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x4cd514` | **CALL** | `` | `(ram, 0x32cd90, 8), (register, 0x8, 8)` | Direct function call |
| 793 | `0x4cd514` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x4cd514` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x4cd514` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x4cd514` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x4cd514` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x4cd514` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x4cd514` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x4cd514` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x4cd514` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x4cd524` | **COPY** | `(ram, 0xdea6fe, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 803 | `0x4cd528` | **CALL** | `` | `(ram, 0x32e700, 8), (const, 0x0, 1)` | Direct function call |
| 804 | `0x4cd528` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x4cd528` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x4cd528` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x4cd528` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x4cd528` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x4cd528` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x4cd528` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x4cd528` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x4cd528` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x4cd52c` | **CALL** | `` | `(ram, 0x31ed60, 8)` | Direct function call |
| 814 | `0x4cd52c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x4cd52c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x4cd52c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x4cd52c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x4cd52c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x4cd52c` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x4cd52c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x4cd52c` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x4cd52c` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x4cd530` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 824 | `0x4cd530` | **PTRSUB** | `(unique, 0x1000084d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x4cd530` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000084d, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x4cd534` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 827 | `0x4cd534` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x4cd538` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 829 | `0x4cd538` | **PTRSUB** | `(unique, 0x1000086d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x4cd538` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000086d, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 831 | `0x4cd53c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 832 | `0x4cd53c` | **CBRANCH** | `` | `(ram, 0x4cd560, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 833 | `0x4cd54c` | **CALL** | `` | `(ram, 0x331450, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 834 | `0x4cd54c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x4cd54c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x4cd54c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x4cd54c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x4cd54c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x4cd54c` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x4cd54c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x4cd54c` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x4cd54c` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x4cd558` | **CALL** | `` | `(ram, 0x32da60, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 844 | `0x4cd558` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x4cd558` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x4cd558` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x4cd558` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x4cd558` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x4cd558` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x4cd558` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x4cd558` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x4cd558` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x4cd55c` | **BRANCH** | `` | `(ram, 0x4cd568, 1)` | Unconditional jump to target address |
| 854 | `0x4cd564` | **CALL** | `` | `(ram, 0x32c5d0, 8), (register, 0x4000, 8)` | Direct function call |
| 855 | `0x4cd564` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x4cd564` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x4cd564` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x4cd564` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x4cd564` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x4cd564` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x4cd564` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x4cd564` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x4cd564` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x4cd568` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x4cd568` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x4cd568` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x4cd568` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x4cd568` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x4cd568` | **MULTIEQUAL** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x4cd568` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x4cd568` | **MULTIEQUAL** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (ram, 0xd90add, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x4cd568` | **MULTIEQUAL** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (ram, 0xdea6fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x4cd56c` | **PIECE** | `(unique, 0x100001c0, 8)` | `(unique, 0x100001c4, 4), (unique, 0x100001c0, 4)` | Concatenate two values into a larger one |
| 874 | `0x4cd56c` | **PIECE** | `(unique, 0x100001c0, 12)` | `(unique, 0x100001c8, 4), (unique, 0x100001c0, 8)` | Concatenate two values into a larger one |
| 875 | `0x4cd56c` | **COPY** | `(unique, 0x100001c8, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 876 | `0x4cd56c` | **COPY** | `(unique, 0x100001c4, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| 877 | `0x4cd56c` | **COPY** | `(unique, 0x100001c0, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| 878 | `0x4cd574` | **CALL** | `` | `(ram, 0x31ebb0, 8), (const, 0x1, 1), (unique, 0x100001c0, 12)` | Direct function call |
| 879 | `0x4cd574` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x4cd574` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x4cd574` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x4cd574` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x4cd574` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x4cd574` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x4cd574` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x4cd574` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x4cd574` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x4cd584` | **CALL** | `` | `(ram, 0x31f0f0, 8), (unique, 0x100001dd, 8), (const, 0x1, 1)` | Direct function call |
| 889 | `0x4cd584` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x4cd584` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x4cd584` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x4cd584` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x4cd584` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x4cd584` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x4cd584` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x4cd584` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x4cd584` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x4cd584` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x4cd588` | **CALL** | `` | `(ram, 0x3195a0, 8)` | Direct function call |
| 900 | `0x4cd588` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x4cd588` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x4cd588` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x4cd588` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x4cd588` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x4cd588` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x4cd588` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x4cd588` | **INDIRECT** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x4cd588` | **INDIRECT** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x4cd594` | **COPY** | `(ram, 0xcba9b8, 4)` | `(const, 0x47c34ff3, 4)` | Direct copy/assignment of a value |
| 910 | `0x4cd5ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 911 | `0x4cd5ac` | **COPY** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4)` | Direct copy/assignment of a value |
| 912 | `0x4cd5ac` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 913 | `0x4cd5ac` | **COPY** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4)` | Direct copy/assignment of a value |
| 914 | `0x4cd5ac` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 915 | `0x4cd5ac` | **COPY** | `(ram, 0xd90add, 1)` | `(ram, 0xd90add, 1)` | Direct copy/assignment of a value |
| 916 | `0x4cd5ac` | **COPY** | `(ram, 0xdea6fe, 1)` | `(ram, 0xdea6fe, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 119 | 3133 | 3014 |
| TestCoors | (unique, 0x100001c0, 12) | ? | — | 549 | 2693 | 2144 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 3627 | 3840 | 213 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 3642 | 3833 | 191 |
| this_00 | (register, 0x4000, 8) | ? | — | 231 | 3841 | 3610 |
| this_01 | (register, 0x4000, 8) | ? | — | 254 | 1202 | 948 |
| this_01 | (register, 0x4000, 8) | ? | — | 251 | 1202 | 951 |
| this_01 | (register, 0x4000, 8) | ? | — | 597 | 1202 | 605 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 79 | 3607 | 3528 |
| this | (register, 0x4000, 8) | ? | — | 116 | 3611 | 3495 |
| NewCoors | (VARIABLE, 0x0, 12) | ? | — | 683 | 686 | 3 |
| pPlayerPed | (register, 0x4000, 8) | ? | — | 116 | 3849 | 3733 |
| NewHeading | (register, 0x5060, 4) | ? | — | 388 | 388 | 0 |
| local_40 | (register, 0x5000, 4) | ? | — | 686 | 2741 | 2055 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2694 | 2695 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2695 | 2741 | 46 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2696 | 2741 | 45 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2696 | 2740 | 44 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2697 | 2740 | 43 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2698 | 2740 | 42 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2698 | 2699 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2699 | 2700 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2700 | 2701 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2701 | 2739 | 38 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2702 | 2739 | 37 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2703 | 2739 | 36 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2703 | 2738 | 35 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2704 | 2738 | 34 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2705 | 2738 | 33 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2705 | 2706 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2706 | 2707 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2707 | 2708 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2708 | 2709 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2709 | 2710 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2710 | 2711 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 343 | 2712 | 2369 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2712 | 2737 | 25 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2713 | 2737 | 24 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2714 | 2737 | 23 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2714 | 2715 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2715 | 2716 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2716 | 2717 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2717 | 2718 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2718 | 2719 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2719 | 2720 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2720 | 2721 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2721 | 2722 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2722 | 2723 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2723 | 2724 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2724 | 2725 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2725 | 2726 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2726 | 2727 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2727 | 2728 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2728 | 2729 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2729 | 2731 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2731 | 2732 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2732 | 2736 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2730 | 2736 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2733 | 3828 | 1095 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2733 | 2734 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2734 | 2735 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2735 | 2735 | 0 |
| this_03 | (register, 0x4000, 8) | ? | — | 510 | 3808 | 3298 |
| uVar6 | (register, 0x4040, 8) | ? | — | 155 | 158 | 3 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 287 | 3742 | 3455 |
| this_02 | (register, 0x4000, 8) | ? | — | 384 | 409 | 25 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 244 | 3689 | 3445 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 167 | 3656 | 3489 |
| a | (register, 0x5000, 4) | ? | — | 393 | 596 | 203 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 197 | 3838 | 3641 |
| CVar8 | (register, 0x4048, 8) | ? | — | 122 | 3829 | 3707 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pPlayerPed | CPlayerPed * | 1 |
| NewHeading | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_01 | (register, 0x4000, 8) | 0x4cd390 | CALL@0x4cd390 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x4cd284 | INDIRECT@0x4cd28c |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x4cd2b0 | INDIRECT@0x4cd2b4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x4cd354 | INDIRECT@0x4cd358 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x4cd378 | INDIRECT@0x4cd390 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x4cd470 | INDIRECT@0x4cd478 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x4cd568 | COPY@0x4cd56c, INDIRECT@0x4cd574 |

### SSA Def-Use Graph

Nodes: 71 | Edges: 218

## Decompiler AST

Nodes: 1853 | Edges: 1852

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cd21c | — |
| block_1 | BlockNode | B1 | 0x4cd258 | — |
| block_2 | BlockNode | B2 | 0x4cd284 | — |
| block_3 | BlockNode | B3 | 0x4cd2ac | — |
| block_4 | BlockNode | B4 | 0x4cd2b0 | — |
| block_5 | BlockNode | B5 | 0x4cd338 | — |
| block_6 | BlockNode | B6 | 0x4cd354 | — |
| block_7 | BlockNode | B7 | 0x4cd370 | — |
| block_8 | BlockNode | B8 | 0x4cd378 | — |
| block_9 | BlockNode | B9 | 0x4cd38c | — |
| block_10 | BlockNode | B10 | 0x4cd384 | — |
| block_11 | BlockNode | B11 | 0x4cd390 | — |
| block_12 | BlockNode | B12 | 0x4cd46c | — |
| block_13 | BlockNode | B13 | 0x4cd464 | — |
| block_14 | BlockNode | B14 | 0x4cd470 | — |
| block_15 | BlockNode | B15 | 0x4cd560 | — |
| block_16 | BlockNode | B16 | 0x4cd540 | — |
| block_17 | BlockNode | B17 | 0x4cd568 | — |
| stmt_0 | StmtNode | assignment | 0x4cd21c | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4cd21c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cd21c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cd21c | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4cd21c | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4cd21c | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4cd250 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0xa8212c, 4), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x4cd254 | 7 |
| expr_15 | ExprNode | None (ram, 0x4cd284, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | call | 0x4cd270 | 8 |
| expr_17 | ExprNode | None (ram, 0x329ce0, 8), (unique, 0x100001e5, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_18 | StmtNode | assignment | 0x4cd270 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0x3f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4cd270 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (const, 0x3f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4cd270 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5040, 4), (const, 0x3f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4cd270 | 12 |
| expr_25 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x3f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4cd270 | 13 |
| expr_27 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x3f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4cd270 | 14 |
| expr_29 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0x3f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4cd270 | 15 |
| expr_31 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x3f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4cd270 | 16 |
| expr_33 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0x3f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4cd270 | 17 |
| expr_35 | ExprNode | (ram, 0xdea6fe, 1) (ram, 0xdea6fe, 1), (const, 0x3f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4cd270 | 18 |
| expr_37 | ExprNode | (unique, 0x100001e5, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x4cd280 | 19 |
| expr_39 | ExprNode | None (ram, 0x32ef70, 8), (unique, 0x100001ed, 8), (const, 0x3f000000, 4), (co... | — | — |
| stmt_40 | StmtNode | assignment | 0x4cd280 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x48, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4cd280 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x48, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4cd280 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x48, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4cd280 | 23 |
| expr_47 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x48, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4cd280 | 24 |
| expr_49 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x48, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4cd280 | 25 |
| expr_51 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0x48, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4cd280 | 26 |
| expr_53 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x48, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4cd280 | 27 |
| expr_55 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0x48, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4cd280 | 28 |
| expr_57 | ExprNode | (ram, 0xdea6fe, 1) (ram, 0xdea6fe, 1), (const, 0x48, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4cd280 | 29 |
| expr_59 | ExprNode | (unique, 0x100001ed, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4cd284 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x4cd284 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x4cd284 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5040, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x4cd284 | 33 |
| expr_67 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4cd284 | 34 |
| expr_69 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4cd284 | 35 |
| expr_71 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4cd284 | 36 |
| expr_73 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (ram, 0xd90add, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4cd284 | 37 |
| expr_75 | ExprNode | (ram, 0xdea6fe, 1) (ram, 0xdea6fe, 1), (ram, 0xdea6fe, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4cd288 | 38 |
| expr_77 | ExprNode | (ram, 0xa8212c, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | call | 0x4cd28c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4cd28c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x4f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4cd28c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x4f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4cd28c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x4f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4cd28c | 43 |
| expr_87 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x4f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4cd28c | 44 |
| expr_89 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x4f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4cd28c | 45 |
| expr_91 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0x4f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4cd28c | 46 |
| expr_93 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x4f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4cd28c | 47 |
| expr_95 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0x4f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4cd28c | 48 |
| expr_97 | ExprNode | (ram, 0xdea6fe, 1) (ram, 0xdea6fe, 1), (const, 0x4f, 4) | — | — |
| stmt_98 | StmtNode | load | 0x4cd290 | 49 |
| expr_99 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4cd290 | 50 |
| expr_101 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4cd298 | 51 |
| expr_103 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfeff, 2) | — | — |
| stmt_104 | StmtNode | store | 0x4cd29c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x4cd29c | 53 |
| expr_107 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x58, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4cd29c | 54 |
| expr_109 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x58, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4cd29c | 55 |
| expr_111 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0x58, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4cd29c | 56 |
| expr_113 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x58, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4cd29c | 57 |
| expr_115 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0x58, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4cd29c | 58 |
| expr_117 | ExprNode | (ram, 0xdea6fe, 1) (ram, 0xdea6fe, 1), (const, 0x58, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4cd29c | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_120 | StmtNode | load | 0x4cd2a0 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4cd2a0 | 61 |
| expr_123 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4cd2a0 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022d, 8), (const, 0x6ac, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4cd2a8 | 63 |
| expr_127 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x4cd2a8 | 64 |
| expr_129 | ExprNode | None (ram, 0x4cd2b0, 1), (unique, 0x2800, 1) | — | — |
| stmt_130 | StmtNode | call | 0x4cd2ac | 65 |
| expr_131 | ExprNode | None (ram, 0x32b760, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4cd2ac | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x71, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4cd2ac | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x71, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4cd2ac | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x71, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4cd2ac | 69 |
| expr_139 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x71, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4cd2ac | 70 |
| expr_141 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x71, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4cd2ac | 71 |
| expr_143 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0x71, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4cd2ac | 72 |
| expr_145 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x71, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4cd2ac | 73 |
| expr_147 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0x71, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4cd2ac | 74 |
| expr_149 | ExprNode | (ram, 0xdea6fe, 1) (ram, 0xdea6fe, 1), (const, 0x71, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4cd2b0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x4cd2b0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x4cd2b0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x4cd2b0 | 78 |
| expr_157 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4cd2b0 | 79 |
| expr_159 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4cd2b0 | 80 |
| expr_161 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4cd2b0 | 81 |
| expr_163 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4cd2b0 | 82 |
| expr_165 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (ram, 0xd90add, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x4cd2b0 | 83 |
| expr_167 | ExprNode | (ram, 0xdea6fe, 1) (ram, 0xdea6fe, 1), (ram, 0xdea6fe, 1) | — | — |
| stmt_168 | StmtNode | call | 0x4cd2b4 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x31e830, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4cd2b4 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x74, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4cd2b4 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x74, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4cd2b4 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x74, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4cd2b4 | 88 |
| expr_177 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x74, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4cd2b4 | 89 |
| expr_179 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x74, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4cd2b4 | 90 |
| expr_181 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0x74, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4cd2b4 | 91 |
| expr_183 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x74, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4cd2b4 | 92 |
| expr_185 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0x74, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4cd2b4 | 93 |
| expr_187 | ExprNode | (ram, 0xdea6fe, 1) (ram, 0xdea6fe, 1), (const, 0x74, 4) | — | — |
| stmt_188 | StmtNode | load | 0x4cd2bc | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4cd2bc | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18b, 8) | — | — |
| stmt_192 | StmtNode | load | 0x4cd2c0 | 96 |
| expr_193 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4cd2c0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4cd2c0 | 98 |
| expr_197 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x1000024d, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4cd2c0 | 99 |
| expr_199 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x1000025d, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4cd2c0 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026d, 8), (const, 0x28, 8) | — | — |
| stmt_202 | StmtNode | store | 0x4cd2c4 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4cd2c4 | 102 |
| expr_205 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x7d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4cd2c4 | 103 |
| expr_207 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x7d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4cd2c4 | 104 |
| expr_209 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0x7d, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4cd2c4 | 105 |
| expr_211 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x7d, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4cd2c4 | 106 |
| expr_213 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0x7d, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4cd2c4 | 107 |
| expr_215 | ExprNode | (ram, 0xdea6fe, 1) (ram, 0xdea6fe, 1), (const, 0x7d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4cd2c4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000285, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4cd2c4 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000285, 8), (const, 0x6b4, 8) | — | — |
| stmt_220 | StmtNode | store | 0x4cd2c8 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4cd2c8 | 111 |
| expr_223 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x80, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4cd2c8 | 112 |
| expr_225 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x80, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4cd2c8 | 113 |
| expr_227 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0x80, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4cd2c8 | 114 |
| expr_229 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x80, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4cd2c8 | 115 |
| expr_231 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0x80, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4cd2c8 | 116 |
| expr_233 | ExprNode | (ram, 0xdea6fe, 1) (ram, 0xdea6fe, 1), (const, 0x80, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4cd2c8 | 117 |
| expr_235 | ExprNode | (unique, 0x1000029d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4cd2c8 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029d, 8), (const, 0x92c, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4cd2cc | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (unique, 0x100001d7, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4cd2cc | 120 |
| expr_241 | ExprNode | (unique, 0x100001d7, 4) (unique, 0x4a100, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x4cd2d0 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (unique, 0x100008f5, 8), (const, 0x80, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4cd2d0 | 122 |
| expr_245 | ExprNode | (unique, 0x100008f5, 8) (register, 0x4048, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4cd2d4 | 123 |
| expr_247 | ExprNode | (unique, 0x100002b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4cd2d4 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002b5, 8), (const, 0x584, 8) | — | — |
| stmt_250 | StmtNode | store | 0x4cd2d8 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4cd2d8 | 126 |
| expr_253 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x90, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4cd2d8 | 127 |
| expr_255 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x90, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4cd2d8 | 128 |
| expr_257 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0x90, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4cd2d8 | 129 |
| expr_259 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x90, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4cd2d8 | 130 |
| expr_261 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0x90, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4cd2d8 | 131 |
| expr_263 | ExprNode | (ram, 0xdea6fe, 1) (ram, 0xdea6fe, 1), (const, 0x90, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4cd2d8 | 132 |
| expr_265 | ExprNode | (unique, 0x100002cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4cd2d8 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002cd, 8), (const, 0x6ac, 8) | — | — |
| stmt_268 | StmtNode | store | 0x4cd2dc | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008fd, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4cd2dc | 135 |
| expr_271 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x92, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4cd2dc | 136 |
| expr_273 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x92, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4cd2dc | 137 |
| expr_275 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0x92, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4cd2dc | 138 |
| expr_277 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x92, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4cd2dc | 139 |
| expr_279 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0x92, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4cd2dc | 140 |
| expr_281 | ExprNode | (ram, 0xdea6fe, 1) (ram, 0xdea6fe, 1), (const, 0x92, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4cd2dc | 141 |
| expr_283 | ExprNode | (unique, 0x100002e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4cd2dc | 142 |
| expr_285 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x100002e5, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4cd2dc | 143 |
| expr_287 | ExprNode | (unique, 0x10000305, 8) (unique, 0x100002f5, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4cd2dc | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000305, 8), (const, 0x28, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4cd2dc | 145 |
| expr_291 | ExprNode | (unique, 0x100008fd, 8) (register, 0x4040, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4cd2e0 | 146 |
| expr_293 | ExprNode | (unique, 0x1000031d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4cd2e0 | 147 |
| expr_295 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x1000031d, 8), (const, 0x584, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4cd2e0 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000032d, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | load | 0x4cd2e4 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000905, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4cd2e4 | 150 |
| expr_301 | ExprNode | (unique, 0x10000905, 8) (unique, 0x23700, 8) | — | — |
| stmt_302 | StmtNode | load | 0x4cd2e8 | 151 |
| expr_303 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000090d, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4cd2e8 | 152 |
| expr_305 | ExprNode | (unique, 0x1000090d, 8) (unique, 0x23700, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4cd2ec | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffefffffff, 8) | — | — |
| stmt_308 | StmtNode | store | 0x4cd2f0 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000915, 8), (register, 0x4048, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4cd2f0 | 155 |
| expr_311 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0xa0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4cd2f0 | 156 |
| expr_313 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0xa0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4cd2f0 | 157 |
| expr_315 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0xa0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4cd2f0 | 158 |
| expr_317 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xa0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4cd2f0 | 159 |
| expr_319 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0xa0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4cd2f0 | 160 |
| expr_321 | ExprNode | (ram, 0xdea6fe, 1) (ram, 0xdea6fe, 1), (const, 0xa0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4cd2f0 | 161 |
| expr_323 | ExprNode | (unique, 0x10000915, 8) (unique, 0x23700, 8) | — | — |
| stmt_324 | StmtNode | store | 0x4cd2f4 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000091d, 8), (register, 0x4040, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4cd2f4 | 163 |
| expr_327 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0xa2, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4cd2f4 | 164 |
| expr_329 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0xa2, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4cd2f4 | 165 |
| expr_331 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0xa2, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4cd2f4 | 166 |
| expr_333 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xa2, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4cd2f4 | 167 |
| expr_335 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0xa2, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4cd2f4 | 168 |
| expr_337 | ExprNode | (ram, 0xdea6fe, 1) (ram, 0xdea6fe, 1), (const, 0xa2, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4cd2f4 | 169 |
| expr_339 | ExprNode | (unique, 0x1000091d, 8) (unique, 0x23700, 8) | — | — |
| stmt_340 | StmtNode | load | 0x4cd2f8 | 170 |
| expr_341 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4cd2f8 | 171 |
| expr_343 | ExprNode | (unique, 0x10000345, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4cd2f8 | 172 |
| expr_345 | ExprNode | (unique, 0x10000355, 8) (unique, 0x10000345, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4cd2f8 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000355, 8), (const, 0x64, 8) | — | — |
| stmt_348 | StmtNode | load | 0x4cd2fc | 174 |
| expr_349 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4cd2fc | 175 |
| expr_351 | ExprNode | (unique, 0x1000036d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4cd2fc | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000036d, 8), (const, 0x540, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4cd300 | 177 |
| expr_355 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000925, 4), (const, 0xdfffffff, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4cd300 | 178 |
| expr_357 | ExprNode | (unique, 0x10000925, 4) (unique, 0x48f00, 4) | — | — |
| stmt_358 | StmtNode | store | 0x4cd304 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000929, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4cd304 | 180 |
| expr_361 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0xab, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4cd304 | 181 |
| expr_363 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0xab, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4cd304 | 182 |
| expr_365 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0xab, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4cd304 | 183 |
| expr_367 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xab, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4cd304 | 184 |
| expr_369 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0xab, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4cd304 | 185 |
| expr_371 | ExprNode | (ram, 0xdea6fe, 1) (ram, 0xdea6fe, 1), (const, 0xab, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4cd304 | 186 |
| expr_373 | ExprNode | (unique, 0x10000385, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4cd304 | 187 |
| expr_375 | ExprNode | (unique, 0x10000395, 8) (unique, 0x10000385, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4cd304 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000395, 8), (const, 0x64, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4cd304 | 189 |
| expr_379 | ExprNode | (unique, 0x10000929, 4) (unique, 0x24300, 4) | — | — |
| stmt_380 | StmtNode | store | 0x4cd308 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x4cd308 | 191 |
| expr_383 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0xaf, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4cd308 | 192 |
| expr_385 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0xaf, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4cd308 | 193 |
| expr_387 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0xaf, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4cd308 | 194 |
| expr_389 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xaf, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4cd308 | 195 |
| expr_391 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0xaf, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4cd308 | 196 |
| expr_393 | ExprNode | (ram, 0xdea6fe, 1) (ram, 0xdea6fe, 1), (const, 0xaf, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4cd308 | 197 |
| expr_395 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x54, 8) | — | — |
| stmt_396 | StmtNode | load | 0x4cd30c | 198 |
| expr_397 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4cd30c | 199 |
| expr_399 | ExprNode | (unique, 0x100003b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4cd30c | 200 |
| expr_401 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b5, 8), (const, 0x540, 8) | — | — |
| stmt_402 | StmtNode | store | 0x4cd310 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x4cd310 | 202 |
| expr_405 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0xb5, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4cd310 | 203 |
| expr_407 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0xb5, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4cd310 | 204 |
| expr_409 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0xb5, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4cd310 | 205 |
| expr_411 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xb5, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4cd310 | 206 |
| expr_413 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0xb5, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4cd310 | 207 |
| expr_415 | ExprNode | (ram, 0xdea6fe, 1) (ram, 0xdea6fe, 1), (const, 0xb5, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4cd310 | 208 |
| expr_417 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x55, 8) | — | — |
| stmt_418 | StmtNode | call | 0x4cd314 | 209 |
| expr_419 | ExprNode | None (ram, 0x32a8b0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4cd314 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xb7, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4cd314 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xb7, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4cd314 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb7, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4cd314 | 213 |
| expr_427 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0xb7, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4cd314 | 214 |
| expr_429 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0xb7, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4cd314 | 215 |
| expr_431 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0xb7, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4cd314 | 216 |
| expr_433 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xb7, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4cd314 | 217 |
| expr_435 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0xb7, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4cd314 | 218 |
| expr_437 | ExprNode | (ram, 0xdea6fe, 1) (ram, 0xdea6fe, 1), (const, 0xb7, 4) | — | — |
| stmt_438 | StmtNode | load | 0x4cd318 | 219 |
| expr_439 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4cd318 | 220 |
| expr_441 | ExprNode | (unique, 0x100003d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4cd318 | 221 |
| expr_443 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003d5, 8), (const, 0x540, 8) | — | — |
| stmt_444 | StmtNode | store | 0x4cd320 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x4cd320 | 223 |
| expr_447 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0xbe, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4cd320 | 224 |
| expr_449 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0xbe, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4cd320 | 225 |
| expr_451 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0xbe, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4cd320 | 226 |
| expr_453 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xbe, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4cd320 | 227 |
| expr_455 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0xbe, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4cd320 | 228 |
| expr_457 | ExprNode | (ram, 0xdea6fe, 1) (ram, 0xdea6fe, 1), (const, 0xbe, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4cd320 | 229 |
| expr_459 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x56, 8) | — | — |
| stmt_460 | StmtNode | call | 0x4cd324 | 230 |
| expr_461 | ExprNode | None (ram, 0x331600, 8), (register, 0x4000, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x4cd324 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xc0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4cd324 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xc0, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x4cd324 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc0, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x4cd324 | 234 |
| expr_469 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0xc0, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x4cd324 | 235 |
| expr_471 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0xc0, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x4cd324 | 236 |
| expr_473 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0xc0, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x4cd324 | 237 |
| expr_475 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xc0, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x4cd324 | 238 |
| expr_477 | ExprNode | (ram, 0xd90add, 1) (ram, 0xd90add, 1), (const, 0xc0, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x4cd324 | 239 |
| expr_479 | ExprNode | (ram, 0xdea6fe, 1) (ram, 0xdea6fe, 1), (const, 0xc0, 4) | — | — |
| stmt_480 | StmtNode | call | 0x4cd32c | 240 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cd21c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x4cd21c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x4cd21c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x4cd21c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 4 | 0x4cd21c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 5 | 0x4cd21c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 6 | 0x4cd250 | (register, 0x108, 1) = int_equal((ram, 0xa8212c, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0xa8212c, 4), (const, 0x2, 4) | inferred |
| 7 | 0x4cd254 | if ((register, 0x108, 1)) goto (ram, 0x4cd284, 1) |  | (ram, 0x4cd284, 1), (register, 0x108, 1) | inferred |
| 8 | 0x4cd270 | (ram, 0x329ce0, 8)((unique, 0x100001e5, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x329ce0, 8), (unique, 0x100001e5, 8), (const, 0x0, 1), (cons... | inferred |
| 9 | 0x4cd270 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0x3f, 4) | inferred |
| 10 | 0x4cd270 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0x3f, 4) | inferred |
| 11 | 0x4cd270 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5040, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (const, 0x3f, 4) | inferred |
| 12 | 0x4cd270 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x3f, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x3f, 4) | inferred |
| 13 | 0x4cd270 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x3f, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x3f, 4) | inferred |
| 14 | 0x4cd270 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x3f, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x3f, 4) | inferred |
| 15 | 0x4cd270 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3f, 4) | inferred |
| 16 | 0x4cd270 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x3f, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x3f, 4) | inferred |
| 17 | 0x4cd270 | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0x3f, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0x3f, 4) | inferred |
| 18 | 0x4cd270 | (unique, 0x100001e5, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001e5, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 19 | 0x4cd280 | (ram, 0x32ef70, 8)((unique, 0x100001ed, 8), (const, 0x3f000000, 4), (const, 0x1, 2)) |  | (ram, 0x32ef70, 8), (unique, 0x100001ed, 8), (const, 0x3f000000, 4)... | inferred |
| 20 | 0x4cd280 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x48, 4) | inferred |
| 21 | 0x4cd280 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x48, 4) | inferred |
| 22 | 0x4cd280 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x48, 4) | inferred |
| 23 | 0x4cd280 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x48, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x48, 4) | inferred |
| 24 | 0x4cd280 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x48, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x48, 4) | inferred |
| 25 | 0x4cd280 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x48, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x48, 4) | inferred |
| 26 | 0x4cd280 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x48, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x48, 4) | inferred |
| 27 | 0x4cd280 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x48, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x48, 4) | inferred |
| 28 | 0x4cd280 | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0x48, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0x48, 4) | inferred |
| 29 | 0x4cd280 | (unique, 0x100001ed, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001ed, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 30 | 0x4cd284 | (stack, 0xffffffffffffffc0, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 31 | 0x4cd284 | (stack, 0xffffffffffffffc4, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 32 | 0x4cd284 | (stack, 0xffffffffffffffc8, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 33 | 0x4cd284 | (ram, 0xa820b8, 4) = phi((ram, 0xa820b8, 4), (ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | inferred |
| 34 | 0x4cd284 | (ram, 0xcba9b8, 4) = phi((ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4) | inferred |
| 35 | 0x4cd284 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 36 | 0x4cd284 | (ram, 0xd90add, 1) = phi((ram, 0xd90add, 1), (ram, 0xd90add, 1)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (ram, 0xd90add, 1) | inferred |
| 37 | 0x4cd284 | (ram, 0xdea6fe, 1) = phi((ram, 0xdea6fe, 1), (ram, 0xdea6fe, 1)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (ram, 0xdea6fe, 1) | inferred |
| 38 | 0x4cd288 | (ram, 0xa8212c, 4) = copy((const, 0x0, 4)) | (ram, 0xa8212c, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x4cd28c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 40 | 0x4cd28c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x4f, 4) | inferred |
| 41 | 0x4cd28c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x4f, 4) | inferred |
| 42 | 0x4cd28c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x4f, 4) | inferred |
| 43 | 0x4cd28c | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x4f, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x4f, 4) | inferred |
| 44 | 0x4cd28c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x4f, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x4f, 4) | inferred |
| 45 | 0x4cd28c | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x4f, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x4f, 4) | inferred |
| 46 | 0x4cd28c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x4f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x4f, 4) | inferred |
| 47 | 0x4cd28c | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x4f, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x4f, 4) | inferred |
| 48 | 0x4cd28c | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0x4f, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0x4f, 4) | inferred |
| 49 | 0x4cd290 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 50 | 0x4cd290 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 51 | 0x4cd298 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfeff, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfeff, 2) | inferred |
| 52 | 0x4cd29c | *((unique, 0xbe00, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | exact |
| 53 | 0x4cd29c | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x58, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x58, 4) | inferred |
| 54 | 0x4cd29c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x58, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x58, 4) | inferred |
| 55 | 0x4cd29c | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x58, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x58, 4) | inferred |
| 56 | 0x4cd29c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x58, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x58, 4) | inferred |
| 57 | 0x4cd29c | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x58, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x58, 4) | inferred |
| 58 | 0x4cd29c | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0x58, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0x58, 4) | inferred |
| 59 | 0x4cd29c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 60 | 0x4cd2a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x4cd2a0 | (unique, 0x1000022d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4cd2a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022d, 8), (const, 0x6ac, 8) | inferred |
| 63 | 0x4cd2a8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 64 | 0x4cd2a8 | if ((unique, 0x2800, 1)) goto (ram, 0x4cd2b0, 1) |  | (ram, 0x4cd2b0, 1), (unique, 0x2800, 1) | inferred |
| 65 | 0x4cd2ac | (ram, 0x32b760, 8)() |  | (ram, 0x32b760, 8) | inferred |
| 66 | 0x4cd2ac | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x71, 4) | inferred |
| 67 | 0x4cd2ac | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x71, 4) | inferred |
| 68 | 0x4cd2ac | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x71, 4) | inferred |
| 69 | 0x4cd2ac | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x71, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x71, 4) | inferred |
| 70 | 0x4cd2ac | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x71, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x71, 4) | inferred |
| 71 | 0x4cd2ac | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x71, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x71, 4) | inferred |
| 72 | 0x4cd2ac | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x71, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x71, 4) | inferred |
| 73 | 0x4cd2ac | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x71, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x71, 4) | inferred |
| 74 | 0x4cd2ac | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0x71, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0x71, 4) | inferred |
| 75 | 0x4cd2b0 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 76 | 0x4cd2b0 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 77 | 0x4cd2b0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 78 | 0x4cd2b0 | (ram, 0xa820b8, 4) = phi((ram, 0xa820b8, 4), (ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | inferred |
| 79 | 0x4cd2b0 | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | inferred |
| 80 | 0x4cd2b0 | (ram, 0xcba9b8, 4) = phi((ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4) | inferred |
| 81 | 0x4cd2b0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 82 | 0x4cd2b0 | (ram, 0xd90add, 1) = phi((ram, 0xd90add, 1), (ram, 0xd90add, 1)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (ram, 0xd90add, 1) | inferred |
| 83 | 0x4cd2b0 | (ram, 0xdea6fe, 1) = phi((ram, 0xdea6fe, 1), (ram, 0xdea6fe, 1)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (ram, 0xdea6fe, 1) | inferred |
| 84 | 0x4cd2b4 | (register, 0x4000, 8) = (ram, 0x31e830, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31e830, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x4cd2b4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x74, 4) | inferred |
| 86 | 0x4cd2b4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x74, 4) | inferred |
| 87 | 0x4cd2b4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x74, 4) | inferred |
| 88 | 0x4cd2b4 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x74, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x74, 4) | inferred |
| 89 | 0x4cd2b4 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x74, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x74, 4) | inferred |
| 90 | 0x4cd2b4 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x74, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x74, 4) | inferred |
| 91 | 0x4cd2b4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x74, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x74, 4) | inferred |
| 92 | 0x4cd2b4 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x74, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x74, 4) | inferred |
| 93 | 0x4cd2b4 | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0x74, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0x74, 4) | inferred |
| 94 | 0x4cd2bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x4cd2bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18b, 8) | inferred |
| 96 | 0x4cd2c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x4cd2c0 | (unique, 0x1000024d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4cd2c0 | (unique, 0x1000025d, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (unique, 0x1000024d, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4cd2c0 | (unique, 0x1000026d, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (unique, 0x1000025d, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4cd2c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026d, 8), (const, 0x28, 8) | inferred |
| 101 | 0x4cd2c4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 102 | 0x4cd2c4 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x7d, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x7d, 4) | inferred |
| 103 | 0x4cd2c4 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x7d, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x7d, 4) | inferred |
| 104 | 0x4cd2c4 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x7d, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x7d, 4) | inferred |
| 105 | 0x4cd2c4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x7d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x7d, 4) | inferred |
| 106 | 0x4cd2c4 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x7d, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x7d, 4) | inferred |
| 107 | 0x4cd2c4 | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0x7d, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0x7d, 4) | inferred |
| 108 | 0x4cd2c4 | (unique, 0x10000285, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x4cd2c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x6b4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000285, 8), (const, 0x6b4, 8) | inferred |
| 110 | 0x4cd2c8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 111 | 0x4cd2c8 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x80, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x80, 4) | inferred |
| 112 | 0x4cd2c8 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x80, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x80, 4) | inferred |
| 113 | 0x4cd2c8 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x80, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x80, 4) | inferred |
| 114 | 0x4cd2c8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x80, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x80, 4) | inferred |
| 115 | 0x4cd2c8 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x80, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x80, 4) | inferred |
| 116 | 0x4cd2c8 | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0x80, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0x80, 4) | inferred |
| 117 | 0x4cd2c8 | (unique, 0x1000029d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x4cd2c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x92c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029d, 8), (const, 0x92c, 8) | inferred |
| 119 | 0x4cd2cc | (register, 0x5000, 4) = int2float((unique, 0x100001d7, 4)) | (register, 0x5000, 4) | (unique, 0x100001d7, 4) | inferred |
| 120 | 0x4cd2cc | (unique, 0x100001d7, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100001d7, 4) | (unique, 0x4a100, 1) | inferred |
| 121 | 0x4cd2d0 | (register, 0x4040, 8) = int_or((unique, 0x100008f5, 8), (const, 0x80, 8)) | (register, 0x4040, 8) | (unique, 0x100008f5, 8), (const, 0x80, 8) | inferred |
| 122 | 0x4cd2d0 | (unique, 0x100008f5, 8) = cast((register, 0x4048, 8)) | (unique, 0x100008f5, 8) | (register, 0x4048, 8) | inferred |
| 123 | 0x4cd2d4 | (unique, 0x100002b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x4cd2d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (unique, 0x100002b5, 8), (const, 0x584, 8) | inferred |
| 125 | 0x4cd2d8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 126 | 0x4cd2d8 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x90, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x90, 4) | inferred |
| 127 | 0x4cd2d8 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x90, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x90, 4) | inferred |
| 128 | 0x4cd2d8 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x90, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x90, 4) | inferred |
| 129 | 0x4cd2d8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x90, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x90, 4) | inferred |
| 130 | 0x4cd2d8 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x90, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x90, 4) | inferred |
| 131 | 0x4cd2d8 | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0x90, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0x90, 4) | inferred |
| 132 | 0x4cd2d8 | (unique, 0x100002cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x4cd2d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (unique, 0x100002cd, 8), (const, 0x6ac, 8) | inferred |
| 134 | 0x4cd2dc | *((unique, 0xc200, 8)) = (unique, 0x100008fd, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008fd, 8) | exact |
| 135 | 0x4cd2dc | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x92, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x92, 4) | inferred |
| 136 | 0x4cd2dc | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x92, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x92, 4) | inferred |
| 137 | 0x4cd2dc | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x92, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x92, 4) | inferred |
| 138 | 0x4cd2dc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x92, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x92, 4) | inferred |
| 139 | 0x4cd2dc | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x92, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x92, 4) | inferred |
| 140 | 0x4cd2dc | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0x92, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0x92, 4) | inferred |
| 141 | 0x4cd2dc | (unique, 0x100002e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x4cd2dc | (unique, 0x100002f5, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (unique, 0x100002e5, 8), (const, 0x0, 8) | inferred |
| 143 | 0x4cd2dc | (unique, 0x10000305, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (unique, 0x100002f5, 8), (const, 0x0, 8) | inferred |
| 144 | 0x4cd2dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000305, 8), (const, 0x28, 8) | inferred |
| 145 | 0x4cd2dc | (unique, 0x100008fd, 8) = cast((register, 0x4040, 8)) | (unique, 0x100008fd, 8) | (register, 0x4040, 8) | inferred |
| 146 | 0x4cd2e0 | (unique, 0x1000031d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x4cd2e0 | (unique, 0x1000032d, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x584, 8)) | (unique, 0x1000032d, 8) | (unique, 0x1000031d, 8), (const, 0x584, 8) | inferred |
| 148 | 0x4cd2e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000032d, 8), (const, 0x8, 8) | inferred |
| 149 | 0x4cd2e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000905, 8) | exact |
| 150 | 0x4cd2e4 | (unique, 0x10000905, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000905, 8) | (unique, 0x23700, 8) | inferred |
| 151 | 0x4cd2e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000090d, 8) | exact |
| 152 | 0x4cd2e8 | (unique, 0x1000090d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000090d, 8) | (unique, 0x23700, 8) | inferred |
| 153 | 0x4cd2ec | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xffffffffefffffff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffefffffff, 8) | inferred |
| 154 | 0x4cd2f0 | *((unique, 0x10000915, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000915, 8), (register, 0x4048, 8) | exact |
| 155 | 0x4cd2f0 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xa0, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xa0, 4) | inferred |
| 156 | 0x4cd2f0 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xa0, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xa0, 4) | inferred |
| 157 | 0x4cd2f0 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0xa0, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0xa0, 4) | inferred |
| 158 | 0x4cd2f0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa0, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa0, 4) | inferred |
| 159 | 0x4cd2f0 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0xa0, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0xa0, 4) | inferred |
| 160 | 0x4cd2f0 | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0xa0, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0xa0, 4) | inferred |
| 161 | 0x4cd2f0 | (unique, 0x10000915, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000915, 8) | (unique, 0x23700, 8) | inferred |
| 162 | 0x4cd2f4 | *((unique, 0x1000091d, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000091d, 8), (register, 0x4040, 8) | exact |
| 163 | 0x4cd2f4 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xa2, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xa2, 4) | inferred |
| 164 | 0x4cd2f4 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xa2, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xa2, 4) | inferred |
| 165 | 0x4cd2f4 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0xa2, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0xa2, 4) | inferred |
| 166 | 0x4cd2f4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa2, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa2, 4) | inferred |
| 167 | 0x4cd2f4 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0xa2, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0xa2, 4) | inferred |
| 168 | 0x4cd2f4 | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0xa2, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0xa2, 4) | inferred |
| 169 | 0x4cd2f4 | (unique, 0x1000091d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000091d, 8) | (unique, 0x23700, 8) | inferred |
| 170 | 0x4cd2f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 171 | 0x4cd2f8 | (unique, 0x10000345, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 172 | 0x4cd2f8 | (unique, 0x10000355, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (unique, 0x10000345, 8), (const, 0x0, 8) | inferred |
| 173 | 0x4cd2f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000355, 8), (const, 0x64, 8) | inferred |
| 174 | 0x4cd2fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 175 | 0x4cd2fc | (unique, 0x1000036d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x4cd2fc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036d, 8), (const, 0x540, 8) | inferred |
| 177 | 0x4cd300 | (unique, 0x24300, 4) = int_and((unique, 0x10000925, 4), (const, 0xdfffffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000925, 4), (const, 0xdfffffff, 4) | inferred |
| 178 | 0x4cd300 | (unique, 0x10000925, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000925, 4) | (unique, 0x48f00, 4) | inferred |
| 179 | 0x4cd304 | *((unique, 0xc000, 8)) = (unique, 0x10000929, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000929, 4) | exact |
| 180 | 0x4cd304 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xab, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xab, 4) | inferred |
| 181 | 0x4cd304 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xab, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xab, 4) | inferred |
| 182 | 0x4cd304 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0xab, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0xab, 4) | inferred |
| 183 | 0x4cd304 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xab, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xab, 4) | inferred |
| 184 | 0x4cd304 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0xab, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0xab, 4) | inferred |
| 185 | 0x4cd304 | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0xab, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0xab, 4) | inferred |
| 186 | 0x4cd304 | (unique, 0x10000385, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 187 | 0x4cd304 | (unique, 0x10000395, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (unique, 0x10000385, 8), (const, 0x0, 8) | inferred |
| 188 | 0x4cd304 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000395, 8), (const, 0x64, 8) | inferred |
| 189 | 0x4cd304 | (unique, 0x10000929, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000929, 4) | (unique, 0x24300, 4) | inferred |
| 190 | 0x4cd308 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 191 | 0x4cd308 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xaf, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xaf, 4) | inferred |
| 192 | 0x4cd308 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xaf, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xaf, 4) | inferred |
| 193 | 0x4cd308 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0xaf, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0xaf, 4) | inferred |
| 194 | 0x4cd308 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xaf, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xaf, 4) | inferred |
| 195 | 0x4cd308 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0xaf, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0xaf, 4) | inferred |
| 196 | 0x4cd308 | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0xaf, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0xaf, 4) | inferred |
| 197 | 0x4cd308 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x54, 8) | inferred |
| 198 | 0x4cd30c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 199 | 0x4cd30c | (unique, 0x100003b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 200 | 0x4cd30c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b5, 8), (const, 0x540, 8) | inferred |
| 201 | 0x4cd310 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 202 | 0x4cd310 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xb5, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xb5, 4) | inferred |
| 203 | 0x4cd310 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xb5, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xb5, 4) | inferred |
| 204 | 0x4cd310 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0xb5, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0xb5, 4) | inferred |
| 205 | 0x4cd310 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xb5, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xb5, 4) | inferred |
| 206 | 0x4cd310 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0xb5, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0xb5, 4) | inferred |
| 207 | 0x4cd310 | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0xb5, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0xb5, 4) | inferred |
| 208 | 0x4cd310 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x55, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x55, 8) | inferred |
| 209 | 0x4cd314 | (ram, 0x32a8b0, 8)() |  | (ram, 0x32a8b0, 8) | inferred |
| 210 | 0x4cd314 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xb7, 4) | inferred |
| 211 | 0x4cd314 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xb7, 4) | inferred |
| 212 | 0x4cd314 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb7, 4) | inferred |
| 213 | 0x4cd314 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xb7, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xb7, 4) | inferred |
| 214 | 0x4cd314 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xb7, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xb7, 4) | inferred |
| 215 | 0x4cd314 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0xb7, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0xb7, 4) | inferred |
| 216 | 0x4cd314 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xb7, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xb7, 4) | inferred |
| 217 | 0x4cd314 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0xb7, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0xb7, 4) | inferred |
| 218 | 0x4cd314 | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0xb7, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0xb7, 4) | inferred |
| 219 | 0x4cd318 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 220 | 0x4cd318 | (unique, 0x100003d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 221 | 0x4cd318 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d5, 8), (const, 0x540, 8) | inferred |
| 222 | 0x4cd320 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 223 | 0x4cd320 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xbe, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xbe, 4) | inferred |
| 224 | 0x4cd320 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xbe, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xbe, 4) | inferred |
| 225 | 0x4cd320 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0xbe, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0xbe, 4) | inferred |
| 226 | 0x4cd320 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xbe, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xbe, 4) | inferred |
| 227 | 0x4cd320 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0xbe, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0xbe, 4) | inferred |
| 228 | 0x4cd320 | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0xbe, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0xbe, 4) | inferred |
| 229 | 0x4cd320 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x56, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x56, 8) | inferred |
| 230 | 0x4cd324 | (ram, 0x331600, 8)((register, 0x4000, 8)) |  | (ram, 0x331600, 8), (register, 0x4000, 8) | inferred |
| 231 | 0x4cd324 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xc0, 4) | inferred |
| 232 | 0x4cd324 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xc0, 4) | inferred |
| 233 | 0x4cd324 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc0, 4) | inferred |
| 234 | 0x4cd324 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xc0, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xc0, 4) | inferred |
| 235 | 0x4cd324 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xc0, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xc0, 4) | inferred |
| 236 | 0x4cd324 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0xc0, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0xc0, 4) | inferred |
| 237 | 0x4cd324 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xc0, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xc0, 4) | inferred |
| 238 | 0x4cd324 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0xc0, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0xc0, 4) | inferred |
| 239 | 0x4cd324 | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0xc0, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0xc0, 4) | inferred |
| 240 | 0x4cd32c | (ram, 0x326750, 8)((register, 0x4000, 8)) |  | (ram, 0x326750, 8), (register, 0x4000, 8) | inferred |
| 241 | 0x4cd32c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xc3, 4) | inferred |
| 242 | 0x4cd32c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xc3, 4) | inferred |
| 243 | 0x4cd32c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc3, 4) | inferred |
| 244 | 0x4cd32c | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xc3, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xc3, 4) | inferred |
| 245 | 0x4cd32c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xc3, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xc3, 4) | inferred |
| 246 | 0x4cd32c | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0xc3, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0xc3, 4) | inferred |
| 247 | 0x4cd32c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xc3, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xc3, 4) | inferred |
| 248 | 0x4cd32c | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0xc3, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0xc3, 4) | inferred |
| 249 | 0x4cd32c | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0xc3, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0xc3, 4) | inferred |
| 250 | 0x4cd330 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 251 | 0x4cd330 | (unique, 0x100003f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 252 | 0x4cd330 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003f5, 8), (const, 0x900, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f5, 8), (const, 0x900, 8) | inferred |
| 253 | 0x4cd334 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 254 | 0x4cd334 | if ((unique, 0x31600, 1)) goto (ram, 0x4cd354, 1) |  | (ram, 0x4cd354, 1), (unique, 0x31600, 1) | inferred |
| 255 | 0x4cd338 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000092d, 8) | exact |
| 256 | 0x4cd338 | (unique, 0x1000092d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000092d, 8) | (register, 0x4040, 8) | inferred |
| 257 | 0x4cd340 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xfd, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xfd, 1) | inferred |
| 258 | 0x4cd344 | *((unique, 0x10000935, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0x10000935, 8), (unique, 0x24900, 1) | exact |
| 259 | 0x4cd344 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xd0, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xd0, 4) | inferred |
| 260 | 0x4cd344 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xd0, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xd0, 4) | inferred |
| 261 | 0x4cd344 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0xd0, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0xd0, 4) | inferred |
| 262 | 0x4cd344 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xd0, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xd0, 4) | inferred |
| 263 | 0x4cd344 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0xd0, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0xd0, 4) | inferred |
| 264 | 0x4cd344 | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0xd0, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0xd0, 4) | inferred |
| 265 | 0x4cd344 | (unique, 0x10000935, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000935, 8) | (register, 0x4040, 8) | inferred |
| 266 | 0x4cd348 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 267 | 0x4cd348 | (unique, 0x1000040d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 268 | 0x4cd348 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x900, 8)) | (unique, 0xc200, 8) | (unique, 0x1000040d, 8), (const, 0x900, 8) | inferred |
| 269 | 0x4cd34c | (ram, 0x32c010, 8)((register, 0x4000, 8)) |  | (ram, 0x32c010, 8), (register, 0x4000, 8) | inferred |
| 270 | 0x4cd34c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xd4, 4) | inferred |
| 271 | 0x4cd34c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xd4, 4) | inferred |
| 272 | 0x4cd34c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd4, 4) | inferred |
| 273 | 0x4cd34c | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xd4, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xd4, 4) | inferred |
| 274 | 0x4cd34c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xd4, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xd4, 4) | inferred |
| 275 | 0x4cd34c | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0xd4, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0xd4, 4) | inferred |
| 276 | 0x4cd34c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xd4, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xd4, 4) | inferred |
| 277 | 0x4cd34c | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0xd4, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0xd4, 4) | inferred |
| 278 | 0x4cd34c | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0xd4, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0xd4, 4) | inferred |
| 279 | 0x4cd350 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 280 | 0x4cd350 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xd7, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xd7, 4) | inferred |
| 281 | 0x4cd350 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xd7, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xd7, 4) | inferred |
| 282 | 0x4cd350 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0xd7, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0xd7, 4) | inferred |
| 283 | 0x4cd350 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xd7, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xd7, 4) | inferred |
| 284 | 0x4cd350 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0xd7, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0xd7, 4) | inferred |
| 285 | 0x4cd350 | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0xd7, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0xd7, 4) | inferred |
| 286 | 0x4cd350 | (unique, 0x10000425, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000425, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 287 | 0x4cd350 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000425, 8), (const, 0x900, 8)) | (unique, 0xc200, 8) | (unique, 0x10000425, 8), (const, 0x900, 8) | inferred |
| 288 | 0x4cd354 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 289 | 0x4cd354 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 290 | 0x4cd354 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 291 | 0x4cd354 | (ram, 0xa820b8, 4) = phi((ram, 0xa820b8, 4), (ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | inferred |
| 292 | 0x4cd354 | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | inferred |
| 293 | 0x4cd354 | (ram, 0xcba9b8, 4) = phi((ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4) | inferred |
| 294 | 0x4cd354 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 295 | 0x4cd354 | (ram, 0xd90add, 1) = phi((ram, 0xd90add, 1), (ram, 0xd90add, 1)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (ram, 0xd90add, 1) | inferred |
| 296 | 0x4cd354 | (ram, 0xdea6fe, 1) = phi((ram, 0xdea6fe, 1), (ram, 0xdea6fe, 1)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (ram, 0xdea6fe, 1) | inferred |
| 297 | 0x4cd354 | (unique, 0x1000043d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 298 | 0x4cd354 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000043d, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (unique, 0x1000043d, 8), (const, 0x198, 8) | inferred |
| 299 | 0x4cd358 | (ram, 0x328560, 8)((unique, 0x23700, 8)) |  | (ram, 0x328560, 8), (unique, 0x23700, 8) | inferred |
| 300 | 0x4cd358 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xe0, 4) | inferred |
| 301 | 0x4cd358 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xe0, 4) | inferred |
| 302 | 0x4cd358 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xe0, 4) | inferred |
| 303 | 0x4cd358 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xe0, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xe0, 4) | inferred |
| 304 | 0x4cd358 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xe0, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xe0, 4) | inferred |
| 305 | 0x4cd358 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0xe0, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0xe0, 4) | inferred |
| 306 | 0x4cd358 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xe0, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xe0, 4) | inferred |
| 307 | 0x4cd358 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0xe0, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0xe0, 4) | inferred |
| 308 | 0x4cd358 | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0xe0, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0xe0, 4) | inferred |
| 309 | 0x4cd35c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000093d, 8) | exact |
| 310 | 0x4cd35c | (unique, 0x1000093d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000093d, 8) | (unique, 0x23700, 8) | inferred |
| 311 | 0x4cd360 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffffffffeff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffeff, 8) | inferred |
| 312 | 0x4cd364 | *((unique, 0x10000945, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000945, 8), (register, 0x4040, 8) | exact |
| 313 | 0x4cd364 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xe5, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xe5, 4) | inferred |
| 314 | 0x4cd364 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xe5, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xe5, 4) | inferred |
| 315 | 0x4cd364 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0xe5, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0xe5, 4) | inferred |
| 316 | 0x4cd364 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xe5, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xe5, 4) | inferred |
| 317 | 0x4cd364 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0xe5, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0xe5, 4) | inferred |
| 318 | 0x4cd364 | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0xe5, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0xe5, 4) | inferred |
| 319 | 0x4cd364 | (unique, 0x10000945, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000945, 8) | (unique, 0x23700, 8) | inferred |
| 320 | 0x4cd368 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 321 | 0x4cd368 | (unique, 0x10000455, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000455, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 322 | 0x4cd368 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000455, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000455, 8), (const, 0x708, 8) | inferred |
| 323 | 0x4cd36c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 324 | 0x4cd36c | if ((unique, 0x31600, 1)) goto (ram, 0x4cd378, 1) |  | (ram, 0x4cd378, 1), (unique, 0x31600, 1) | inferred |
| 325 | 0x4cd370 | (unique, 0x1000046d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000046d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 326 | 0x4cd370 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000046d, 8), (const, 0x708, 8)) | (unique, 0x23700, 8) | (unique, 0x1000046d, 8), (const, 0x708, 8) | inferred |
| 327 | 0x4cd374 | (ram, 0x32e120, 8)((unique, 0x1000094d, 8), (unique, 0x10000955, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000094d, 8), (unique, 0x10000955, 8) | inferred |
| 328 | 0x4cd374 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xf2, 4) | inferred |
| 329 | 0x4cd374 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xf2, 4) | inferred |
| 330 | 0x4cd374 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xf2, 4) | inferred |
| 331 | 0x4cd374 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xf2, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xf2, 4) | inferred |
| 332 | 0x4cd374 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xf2, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xf2, 4) | inferred |
| 333 | 0x4cd374 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0xf2, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0xf2, 4) | inferred |
| 334 | 0x4cd374 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xf2, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xf2, 4) | inferred |
| 335 | 0x4cd374 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0xf2, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0xf2, 4) | inferred |
| 336 | 0x4cd374 | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0xf2, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0xf2, 4) | inferred |
| 337 | 0x4cd374 | (unique, 0x1000094d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000094d, 8) | (register, 0x4000, 8) | inferred |
| 338 | 0x4cd374 | (unique, 0x10000955, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000955, 8) | (unique, 0x23700, 8) | inferred |
| 339 | 0x4cd378 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 340 | 0x4cd378 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 341 | 0x4cd378 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 342 | 0x4cd378 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 343 | 0x4cd378 | (ram, 0xa820b8, 4) = phi((ram, 0xa820b8, 4), (ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | inferred |
| 344 | 0x4cd378 | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | inferred |
| 345 | 0x4cd378 | (ram, 0xcba9b8, 4) = phi((ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4) | inferred |
| 346 | 0x4cd378 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 347 | 0x4cd378 | (ram, 0xd90add, 1) = phi((ram, 0xd90add, 1), (ram, 0xd90add, 1)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (ram, 0xd90add, 1) | inferred |
| 348 | 0x4cd378 | (ram, 0xdea6fe, 1) = phi((ram, 0xdea6fe, 1), (ram, 0xdea6fe, 1)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (ram, 0xdea6fe, 1) | inferred |
| 349 | 0x4cd378 | (unique, 0x10000485, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000485, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 350 | 0x4cd378 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000485, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000485, 8), (const, 0x540, 8) | inferred |
| 351 | 0x4cd37c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 352 | 0x4cd37c | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xf7, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xf7, 4) | inferred |
| 353 | 0x4cd37c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xf7, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xf7, 4) | inferred |
| 354 | 0x4cd37c | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0xf7, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0xf7, 4) | inferred |
| 355 | 0x4cd37c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xf7, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xf7, 4) | inferred |
| 356 | 0x4cd37c | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0xf7, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0xf7, 4) | inferred |
| 357 | 0x4cd37c | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0xf7, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0xf7, 4) | inferred |
| 358 | 0x4cd37c | (unique, 0x1000049d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000049d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 359 | 0x4cd37c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000049d, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x1000049d, 8), (const, 0x708, 8) | inferred |
| 360 | 0x4cd380 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 361 | 0x4cd380 | if ((unique, 0x31600, 1)) goto (ram, 0x4cd38c, 1) |  | (ram, 0x4cd38c, 1), (unique, 0x31600, 1) | inferred |
| 362 | 0x4cd384 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100004b5, 8) | exact |
| 363 | 0x4cd384 | (unique, 0x100004b5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004b5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 364 | 0x4cd388 | branch((ram, 0x4cd390, 1)) |  | (ram, 0x4cd390, 1) | inferred |
| 365 | 0x4cd38c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 366 | 0x4cd390 | (ram, 0x326c40, 8)((register, 0x4000, 8)) |  | (ram, 0x326c40, 8), (register, 0x4000, 8) | inferred |
| 367 | 0x4cd390 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 368 | 0x4cd390 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xfe, 4) | inferred |
| 369 | 0x4cd390 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xfe, 4) | inferred |
| 370 | 0x4cd390 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xfe, 4) | inferred |
| 371 | 0x4cd390 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xfe, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xfe, 4) | inferred |
| 372 | 0x4cd390 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xfe, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xfe, 4) | inferred |
| 373 | 0x4cd390 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0xfe, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0xfe, 4) | inferred |
| 374 | 0x4cd390 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xfe, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xfe, 4) | inferred |
| 375 | 0x4cd390 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0xfe, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0xfe, 4) | inferred |
| 376 | 0x4cd390 | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0xfe, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0xfe, 4) | inferred |
| 377 | 0x4cd398 | (ram, 0x327f40, 8)((unique, 0x1000095d, 8)) |  | (ram, 0x327f40, 8), (unique, 0x1000095d, 8) | inferred |
| 378 | 0x4cd398 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x101, 4) | inferred |
| 379 | 0x4cd398 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x101, 4) | inferred |
| 380 | 0x4cd398 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x101, 4) | inferred |
| 381 | 0x4cd398 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x101, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x101, 4) | inferred |
| 382 | 0x4cd398 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x101, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x101, 4) | inferred |
| 383 | 0x4cd398 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x101, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x101, 4) | inferred |
| 384 | 0x4cd398 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x101, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x101, 4) | inferred |
| 385 | 0x4cd398 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x101, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x101, 4) | inferred |
| 386 | 0x4cd398 | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0x101, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0x101, 4) | inferred |
| 387 | 0x4cd398 | (unique, 0x1000095d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000095d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 388 | 0x4cd3ac | (ram, 0x320e80, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x461c4000, 4)) |  | (ram, 0x320e80, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 389 | 0x4cd3ac | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x10d, 4) | inferred |
| 390 | 0x4cd3ac | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x10d, 4) | inferred |
| 391 | 0x4cd3ac | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x10d, 4) | inferred |
| 392 | 0x4cd3ac | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x10d, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x10d, 4) | inferred |
| 393 | 0x4cd3ac | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x10d, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x10d, 4) | inferred |
| 394 | 0x4cd3ac | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x10d, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x10d, 4) | inferred |
| 395 | 0x4cd3ac | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x10d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x10d, 4) | inferred |
| 396 | 0x4cd3ac | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x10d, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x10d, 4) | inferred |
| 397 | 0x4cd3ac | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0x10d, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0x10d, 4) | inferred |
| 398 | 0x4cd3b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 399 | 0x4cd3b0 | (unique, 0x100004bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 400 | 0x4cd3b0 | (unique, 0x100004cd, 8) = ptrsub((unique, 0x100004bd, 8), (const, 0x0, 8)) | (unique, 0x100004cd, 8) | (unique, 0x100004bd, 8), (const, 0x0, 8) | inferred |
| 401 | 0x4cd3b0 | (unique, 0x100004dd, 8) = ptrsub((unique, 0x100004cd, 8), (const, 0x0, 8)) | (unique, 0x100004dd, 8) | (unique, 0x100004cd, 8), (const, 0x0, 8) | inferred |
| 402 | 0x4cd3b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004dd, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100004dd, 8), (const, 0x28, 8) | inferred |
| 403 | 0x4cd3b8 | (register, 0x4040, 8) = int_and((unique, 0x10000965, 8), (const, 0xfffffffffffff7ff, 8)) | (register, 0x4040, 8) | (unique, 0x10000965, 8), (const, 0xfffffffffffff7ff, 8) | inferred |
| 404 | 0x4cd3b8 | (unique, 0x10000965, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000965, 8) | (register, 0x4040, 8) | inferred |
| 405 | 0x4cd3bc | *((unique, 0xc200, 8)) = (unique, 0x1000096d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000096d, 8) | exact |
| 406 | 0x4cd3bc | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x113, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x113, 4) | inferred |
| 407 | 0x4cd3bc | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x113, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x113, 4) | inferred |
| 408 | 0x4cd3bc | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x113, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x113, 4) | inferred |
| 409 | 0x4cd3bc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x113, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x113, 4) | inferred |
| 410 | 0x4cd3bc | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x113, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x113, 4) | inferred |
| 411 | 0x4cd3bc | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0x113, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0x113, 4) | inferred |
| 412 | 0x4cd3bc | (unique, 0x100004f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 413 | 0x4cd3bc | (unique, 0x10000505, 8) = ptrsub((unique, 0x100004f5, 8), (const, 0x0, 8)) | (unique, 0x10000505, 8) | (unique, 0x100004f5, 8), (const, 0x0, 8) | inferred |
| 414 | 0x4cd3bc | (unique, 0x10000515, 8) = ptrsub((unique, 0x10000505, 8), (const, 0x0, 8)) | (unique, 0x10000515, 8) | (unique, 0x10000505, 8), (const, 0x0, 8) | inferred |
| 415 | 0x4cd3bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000515, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000515, 8), (const, 0x28, 8) | inferred |
| 416 | 0x4cd3bc | (unique, 0x1000096d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000096d, 8) | (register, 0x4040, 8) | inferred |
| 417 | 0x4cd3c0 | (ram, 0x31a4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31a4c0, 8), (register, 0x4000, 8) | inferred |
| 418 | 0x4cd3c0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x115, 4) | inferred |
| 419 | 0x4cd3c0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x115, 4) | inferred |
| 420 | 0x4cd3c0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x115, 4) | inferred |
| 421 | 0x4cd3c0 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x115, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x115, 4) | inferred |
| 422 | 0x4cd3c0 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x115, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x115, 4) | inferred |
| 423 | 0x4cd3c0 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x115, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x115, 4) | inferred |
| 424 | 0x4cd3c0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x115, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x115, 4) | inferred |
| 425 | 0x4cd3c0 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x115, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x115, 4) | inferred |
| 426 | 0x4cd3c0 | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0x115, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0x115, 4) | inferred |
| 427 | 0x4cd3cc | (ram, 0x326950, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x326950, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 428 | 0x4cd3cc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x11a, 4) | inferred |
| 429 | 0x4cd3cc | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x11a, 4) | inferred |
| 430 | 0x4cd3cc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x11a, 4) | inferred |
| 431 | 0x4cd3cc | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x11a, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x11a, 4) | inferred |
| 432 | 0x4cd3cc | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x11a, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x11a, 4) | inferred |
| 433 | 0x4cd3cc | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x11a, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x11a, 4) | inferred |
| 434 | 0x4cd3cc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x11a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x11a, 4) | inferred |
| 435 | 0x4cd3cc | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x11a, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x11a, 4) | inferred |
| 436 | 0x4cd3cc | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0x11a, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0x11a, 4) | inferred |
| 437 | 0x4cd3d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 438 | 0x4cd3d0 | (unique, 0x1000052d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000052d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 439 | 0x4cd3d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000052d, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (unique, 0x1000052d, 8), (const, 0x720, 8) | inferred |
| 440 | 0x4cd3d4 | (register, 0x4000, 8) = (ram, 0x327ab0, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x327ab0, 8), (unique, 0x48f00, 4) | inferred |
| 441 | 0x4cd3d4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x11f, 4) | inferred |
| 442 | 0x4cd3d4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x11f, 4) | inferred |
| 443 | 0x4cd3d4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x11f, 4) | inferred |
| 444 | 0x4cd3d4 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x11f, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x11f, 4) | inferred |
| 445 | 0x4cd3d4 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x11f, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x11f, 4) | inferred |
| 446 | 0x4cd3d4 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x11f, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x11f, 4) | inferred |
| 447 | 0x4cd3d4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x11f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x11f, 4) | inferred |
| 448 | 0x4cd3d4 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x11f, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x11f, 4) | inferred |
| 449 | 0x4cd3d4 | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0x11f, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0x11f, 4) | inferred |
| 450 | 0x4cd3d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000545, 8) | exact |
| 451 | 0x4cd3d8 | (unique, 0x10000545, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000545, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 452 | 0x4cd3dc | *((unique, 0x1000055d, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000055d, 8), (unique, 0x48f00, 4) | exact |
| 453 | 0x4cd3dc | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x124, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x124, 4) | inferred |
| 454 | 0x4cd3dc | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x124, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x124, 4) | inferred |
| 455 | 0x4cd3dc | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x124, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x124, 4) | inferred |
| 456 | 0x4cd3dc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x124, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x124, 4) | inferred |
| 457 | 0x4cd3dc | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x124, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x124, 4) | inferred |
| 458 | 0x4cd3dc | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0x124, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0x124, 4) | inferred |
| 459 | 0x4cd3dc | (unique, 0x1000054d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000054d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 460 | 0x4cd3dc | (unique, 0x1000055d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000055d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 461 | 0x4cd3dc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000054d, 8), (const, 0x63c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000054d, 8), (const, 0x63c, 8) | inferred |
| 462 | 0x4cd3e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 463 | 0x4cd3e0 | (unique, 0x1000056d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000056d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 464 | 0x4cd3e0 | (unique, 0xc000, 8) = ptradd((unique, 0x1000056d, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000056d, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 465 | 0x4cd3e4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 466 | 0x4cd3e4 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x129, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x129, 4) | inferred |
| 467 | 0x4cd3e4 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x129, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x129, 4) | inferred |
| 468 | 0x4cd3e4 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x129, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x129, 4) | inferred |
| 469 | 0x4cd3e4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x129, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x129, 4) | inferred |
| 470 | 0x4cd3e4 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x129, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x129, 4) | inferred |
| 471 | 0x4cd3e4 | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0x129, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0x129, 4) | inferred |
| 472 | 0x4cd3e4 | (unique, 0x10000585, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000585, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 473 | 0x4cd3e4 | (unique, 0x10000595, 8) = ptrsub((unique, 0x10000585, 8), (const, 0x63c, 8)) | (unique, 0x10000595, 8) | (unique, 0x10000585, 8), (const, 0x63c, 8) | inferred |
| 474 | 0x4cd3e4 | (unique, 0x100005a5, 8) = ptrsub((unique, 0x10000595, 8), (const, 0x0, 8)) | (unique, 0x100005a5, 8) | (unique, 0x10000595, 8), (const, 0x0, 8) | inferred |
| 475 | 0x4cd3e4 | (unique, 0xc000, 8) = ptradd((unique, 0x100005a5, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a5, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 476 | 0x4cd3e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 477 | 0x4cd3e8 | (unique, 0x100005bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 478 | 0x4cd3e8 | (unique, 0xc000, 8) = ptradd((unique, 0x100005bd, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005bd, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 479 | 0x4cd3ec | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 480 | 0x4cd3ec | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x12e, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x12e, 4) | inferred |
| 481 | 0x4cd3ec | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x12e, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x12e, 4) | inferred |
| 482 | 0x4cd3ec | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x12e, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x12e, 4) | inferred |
| 483 | 0x4cd3ec | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x12e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x12e, 4) | inferred |
| 484 | 0x4cd3ec | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x12e, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x12e, 4) | inferred |
| 485 | 0x4cd3ec | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0x12e, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0x12e, 4) | inferred |
| 486 | 0x4cd3ec | (unique, 0x100005d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 487 | 0x4cd3ec | (unique, 0x100005e5, 8) = ptrsub((unique, 0x100005d5, 8), (const, 0x63c, 8)) | (unique, 0x100005e5, 8) | (unique, 0x100005d5, 8), (const, 0x63c, 8) | inferred |
| 488 | 0x4cd3ec | (unique, 0x100005f5, 8) = ptrsub((unique, 0x100005e5, 8), (const, 0x0, 8)) | (unique, 0x100005f5, 8) | (unique, 0x100005e5, 8), (const, 0x0, 8) | inferred |
| 489 | 0x4cd3ec | (unique, 0xc000, 8) = ptradd((unique, 0x100005f5, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f5, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 490 | 0x4cd3f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 491 | 0x4cd3f0 | (unique, 0x1000060d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000060d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 492 | 0x4cd3f0 | (unique, 0xc000, 8) = ptradd((unique, 0x1000060d, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000060d, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 493 | 0x4cd3f4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 494 | 0x4cd3f4 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x133, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x133, 4) | inferred |
| 495 | 0x4cd3f4 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x133, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x133, 4) | inferred |
| 496 | 0x4cd3f4 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x133, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x133, 4) | inferred |
| 497 | 0x4cd3f4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x133, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x133, 4) | inferred |
| 498 | 0x4cd3f4 | (ram, 0xd90add, 1) = indirect((ram, 0xd90add, 1), (const, 0x133, 4)) | (ram, 0xd90add, 1) | (ram, 0xd90add, 1), (const, 0x133, 4) | inferred |
| 499 | 0x4cd3f4 | (ram, 0xdea6fe, 1) = indirect((ram, 0xdea6fe, 1), (const, 0x133, 4)) | (ram, 0xdea6fe, 1) | (ram, 0xdea6fe, 1), (const, 0x133, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4cd21c\n0x4cd254"]
    BB1["Block 1\n0x4cd258\n0x4cd280"]
    BB2["Block 2\n0x4cd284\n0x4cd2a8"]
    BB3["Block 3\n0x4cd2ac\n0x4cd2ac"]
    BB4["Block 4\n0x4cd2b0\n0x4cd334"]
    BB5["Block 5\n0x4cd338\n0x4cd350"]
    BB6["Block 6\n0x4cd354\n0x4cd36c"]
    BB7["Block 7\n0x4cd370\n0x4cd374"]
    BB8["Block 8\n0x4cd378\n0x4cd380"]
    BB9["Block 9\n0x4cd38c\n0x4cd38c"]
    BB10["Block 10\n0x4cd384\n0x4cd388"]
    BB11["Block 11\n0x4cd390\n0x4cd460"]
    BB12["Block 12\n0x4cd46c\n0x4cd46c"]
    BB13["Block 13\n0x4cd464\n0x4cd468"]
    BB14["Block 14\n0x4cd470\n0x4cd53c"]
    BB15["Block 15\n0x4cd560\n0x4cd564"]
    BB16["Block 16\n0x4cd540\n0x4cd55c"]
    BB17["Block 17\n0x4cd568\n0x4cd5ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cd21c | 0x4cd254 | 0 | 2 |
| 1 | 0x4cd258 | 0x4cd280 | 1 | 1 |
| 2 | 0x4cd284 | 0x4cd2a8 | 2 | 2 |
| 3 | 0x4cd2ac | 0x4cd2ac | 1 | 1 |
| 4 | 0x4cd2b0 | 0x4cd334 | 2 | 2 |
| 5 | 0x4cd338 | 0x4cd350 | 1 | 1 |
| 6 | 0x4cd354 | 0x4cd36c | 2 | 2 |
| 7 | 0x4cd370 | 0x4cd374 | 1 | 1 |
| 8 | 0x4cd378 | 0x4cd380 | 2 | 2 |
| 9 | 0x4cd38c | 0x4cd38c | 1 | 1 |
| 10 | 0x4cd384 | 0x4cd388 | 1 | 1 |
| 11 | 0x4cd390 | 0x4cd460 | 2 | 2 |
| 12 | 0x4cd46c | 0x4cd46c | 1 | 1 |
| 13 | 0x4cd464 | 0x4cd468 | 1 | 1 |
| 14 | 0x4cd470 | 0x4cd53c | 2 | 2 |
| 15 | 0x4cd560 | 0x4cd564 | 1 | 1 |
| 16 | 0x4cd540 | 0x4cd55c | 1 | 1 |
| 17 | 0x4cd568 | 0x4cd5ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4cd21c\n0x4cd257"]
    BB1["Block 1\n0x4cd258\n0x4cd283"]
    BB2["Block 2\n0x4cd284\n0x4cd2ab"]
    BB3["Block 3\n0x4cd2ac\n0x4cd2af"]
    BB4["Block 4\n0x4cd2b0\n0x4cd337"]
    BB5["Block 5\n0x4cd338\n0x4cd353"]
    BB6["Block 6\n0x4cd354\n0x4cd36f"]
    BB7["Block 7\n0x4cd370\n0x4cd377"]
    BB8["Block 8\n0x4cd378\n0x4cd383"]
    BB9["Block 9\n0x4cd384\n0x4cd38b"]
    BB10["Block 10\n0x4cd38c\n0x4cd38f"]
    BB11["Block 11\n0x4cd390\n0x4cd463"]
    BB12["Block 12\n0x4cd464\n0x4cd46b"]
    BB13["Block 13\n0x4cd46c\n0x4cd46f"]
    BB14["Block 14\n0x4cd470\n0x4cd53f"]
    BB15["Block 15\n0x4cd540\n0x4cd55f"]
    BB16["Block 16\n0x4cd560\n0x4cd567"]
    BB17["Block 17\n0x4cd568\n0x4cd5af"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cd21c | 0x4cd257 | 15 |
| 1 | 0x4cd258 | 0x4cd283 | 11 |
| 2 | 0x4cd284 | 0x4cd2ab | 10 |
| 3 | 0x4cd2ac | 0x4cd2af | 1 |
| 4 | 0x4cd2b0 | 0x4cd337 | 34 |
| 5 | 0x4cd338 | 0x4cd353 | 7 |
| 6 | 0x4cd354 | 0x4cd36f | 7 |
| 7 | 0x4cd370 | 0x4cd377 | 2 |
| 8 | 0x4cd378 | 0x4cd383 | 3 |
| 9 | 0x4cd384 | 0x4cd38b | 2 |
| 10 | 0x4cd38c | 0x4cd38f | 1 |
| 11 | 0x4cd390 | 0x4cd463 | 53 |
| 12 | 0x4cd464 | 0x4cd46b | 2 |
| 13 | 0x4cd46c | 0x4cd46f | 1 |
| 14 | 0x4cd470 | 0x4cd53f | 52 |
| 15 | 0x4cd540 | 0x4cd55f | 8 |
| 16 | 0x4cd560 | 0x4cd567 | 2 |
| 17 | 0x4cd568 | 0x4cd5af | 18 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 14 | 15 |
| 14 | 16 |
| 14 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pPlayerPed | CPlayerPed * |
| parameter | NewHeading | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ce0, 8) |
| call_arg | callee: (ram, 0x32ef70, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32b760, 8) |
| call_arg | callee: (ram, 0x31e830, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000915, 8) |
| global_write | addr: (unique, 0x1000091d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32a8b0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x331600, 8) |
| call_arg | callee: (ram, 0x326750, 8) |
| global_write | addr: (unique, 0x10000935, 8) |
| call_arg | callee: (ram, 0x32c010, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328560, 8) |
| global_write | addr: (unique, 0x10000945, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x326c40, 8) |
| call_arg | callee: (ram, 0x327f40, 8) |
| call_arg | callee: (ram, 0x320e80, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    RestorePlayerStuffDuringResurrection["RestorePlayerStuffDuringResurrection"]
    Update_caller["Update"]
    Update_caller --> RestorePlayerStuffDuringResurrection
    ResetStuffUponResurrection_caller["ResetStuffUponResurrection"]
    ResetStuffUponResurrection_caller --> RestorePlayerStuffDuringResurrection
    SetFadeColour_callee["SetFadeColour"]
    RestorePlayerStuffDuringResurrection -->|"call"| SetFadeColour_callee
    Fade_callee["Fade"]
    RestorePlayerStuffDuringResurrection -->|"call"| Fade_callee
    GetPad_callee["GetPad"]
    RestorePlayerStuffDuringResurrection -->|"call"| GetPad_callee
    UpdateStatsOnRespawn_callee["UpdateStatsOnRespawn"]
    RestorePlayerStuffDuringResurrection -->|"call"| UpdateStatsOnRespawn_callee
    GetPlayerInfoForThisPlayerPed_callee["GetPlayerInfoForThisPlayerPed"]
    RestorePlayerStuffDuringResurrection -->|"call"| GetPlayerInfoForThisPlayerPed_callee
    ClearDrunkBlur_callee["ClearDrunkBlur"]
    RestorePlayerStuffDuringResurrection -->|"call"| ClearDrunkBlur_callee
    ClearAdrenaline_callee["ClearAdrenaline"]
    RestorePlayerStuffDuringResurrection -->|"call"| ClearAdrenaline_callee
    ResetSprintEnergy_callee["ResetSprintEnergy"]
    RestorePlayerStuffDuringResurrection -->|"call"| ResetSprintEnergy_callee
    Extinguish_callee["Extinguish"]
    RestorePlayerStuffDuringResurrection -->|"call"| Extinguish_callee
    TurnOffJetPack_callee["TurnOffJetPack"]
    RestorePlayerStuffDuringResurrection -->|"call"| TurnOffJetPack_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    RestorePlayerStuffDuringResurrection -->|"call"| CleanUpOldReference_callee
    Reset_callee["Reset"]
    RestorePlayerStuffDuringResurrection -->|"call"| Reset_callee
    RestartNonPartialAnims_callee["RestartNonPartialAnims"]
    RestorePlayerStuffDuringResurrection -->|"call"| RestartNonPartialAnims_callee
    MakePlayerSafe_callee["MakePlayerSafe"]
    RestorePlayerStuffDuringResurrection -->|"call"| MakePlayerSafe_callee
    ClearWeaponTarget_callee["ClearWeaponTarget"]
    RestorePlayerStuffDuringResurrection -->|"call"| ClearWeaponTarget_callee
    SetInitialState_callee["SetInitialState"]
    RestorePlayerStuffDuringResurrection -->|"call"| SetInitialState_callee
    GetPedTypeAcquaintances_callee["GetPedTypeAcquaintances"]
    RestorePlayerStuffDuringResurrection -->|"call"| GetPedTypeAcquaintances_callee
    ClearInterestingVehicleList_callee["ClearInterestingVehicleList"]
    RestorePlayerStuffDuringResurrection -->|"call"| ClearInterestingVehicleList_callee
    None_callee[""]
    RestorePlayerStuffDuringResurrection --->|"indirect"| None_callee
    SetRotateZOnly_callee["SetRotateZOnly"]
    RestorePlayerStuffDuringResurrection -->|"call"| SetRotateZOnly_callee
    ClearSpaceForMissionEntity_callee["ClearSpaceForMissionEntity"]
    RestorePlayerStuffDuringResurrection -->|"call"| ClearSpaceForMissionEntity_callee
    ClearExcitingStuffFromArea_callee["ClearExcitingStuffFromArea"]
    RestorePlayerStuffDuringResurrection -->|"call"| ClearExcitingStuffFromArea_callee
    RestoreHeadingRate_callee["RestoreHeadingRate"]
    RestorePlayerStuffDuringResurrection -->|"call"| RestoreHeadingRate_callee
    RemoveBuildingsNotInArea_callee["RemoveBuildingsNotInArea"]
    RestorePlayerStuffDuringResurrection -->|"call"| RemoveBuildingsNotInArea_callee
    SetCameraDirectlyBehindForFollowPed_CamOnAString_callee["SetCameraDirectlyBehindForFollowPed_CamOnAString"]
    RestorePlayerStuffDuringResurrection -->|"call"| SetCameraDirectlyBehindForFollowPed_CamOnAString_callee
    RestoreWithJumpCut_callee["RestoreWithJumpCut"]
    RestorePlayerStuffDuringResurrection -->|"call"| RestoreWithJumpCut_callee
    RemoveReferencesToPlayer_callee["RemoveReferencesToPlayer"]
    RestorePlayerStuffDuringResurrection -->|"call"| RemoveReferencesToPlayer_callee
    PlayerArrestedOrDied_callee["PlayerArrestedOrDied"]
    RestorePlayerStuffDuringResurrection -->|"call"| PlayerArrestedOrDied_callee
    SetStatValue_callee["SetStatValue"]
    RestorePlayerStuffDuringResurrection -->|"call"| SetStatValue_callee
    RemoveLoadedShop_callee["RemoveLoadedShop"]
    RestorePlayerStuffDuringResurrection -->|"call"| RemoveLoadedShop_callee
    Remove_callee["Remove"]
    RestorePlayerStuffDuringResurrection -->|"call"| Remove_callee
    Add_callee["Add"]
    RestorePlayerStuffDuringResurrection -->|"call"| Add_callee
    ResetWastedText_callee["ResetWastedText"]
    RestorePlayerStuffDuringResurrection -->|"call"| ResetWastedText_callee
    StreamZoneModels_callee["StreamZoneModels"]
    RestorePlayerStuffDuringResurrection -->|"call"| StreamZoneModels_callee
    StopExtraColour_callee["StopExtraColour"]
    RestorePlayerStuffDuringResurrection -->|"call"| StopExtraColour_callee
    ScriptResetForEffects_callee["ScriptResetForEffects"]
    RestorePlayerStuffDuringResurrection -->|"call"| ScriptResetForEffects_callee
    SetTextureAndModel_callee["SetTextureAndModel"]
    RestorePlayerStuffDuringResurrection -->|"call"| SetTextureAndModel_callee
    RebuildPlayer_callee["RebuildPlayer"]
    RestorePlayerStuffDuringResurrection -->|"call"| RebuildPlayer_callee
    RebuildPlayerIfNeeded_callee["RebuildPlayerIfNeeded"]
    RestorePlayerStuffDuringResurrection -->|"call"| RebuildPlayerIfNeeded_callee
    Update_callee["Update"]
    RestorePlayerStuffDuringResurrection -->|"call"| Update_callee
    StopPoliceScanner_callee["StopPoliceScanner"]
    RestorePlayerStuffDuringResurrection -->|"call"| StopPoliceScanner_callee
    FindNearestWaterAndItsFlow_callee["FindNearestWaterAndItsFlow"]
    RestorePlayerStuffDuringResurrection -->|"call"| FindNearestWaterAndItsFlow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGameLogic` | `0x4cd630` |
| `ResetStuffUponResurrection` | `CGameLogic` | `0x4ccfbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFadeColour` | `CCamera` | `0x329ce0` | `0x4cd270` | No | Yes | SetFadeColour |
| `Fade` | `CCamera` | `0x32ef70` | `0x4cd280` | No | Yes | Fade |
| `GetPad` | `CPad` | `0x32fa20` | `0x4cd28c` | No | Yes | GetPad |
| `UpdateStatsOnRespawn` | `CStats` | `0x32b760` | `0x4cd2ac` | No | Yes | UpdateStatsOnRespawn |
| `GetPlayerInfoForThisPlayerPed` | `CPlayerPed` | `0x31e830` | `0x4cd2b4` | No | Yes | GetPlayerInfoForThisPlayerPed |
| `ClearDrunkBlur` | `CMBlur` | `0x32a8b0` | `0x4cd314` | No | Yes | ClearDrunkBlur |
| `ClearAdrenaline` | `CPlayerPed` | `0x331600` | `0x4cd324` | No | Yes | ClearAdrenaline |
| `ResetSprintEnergy` | `CPlayerPed` | `0x326750` | `0x4cd32c` | No | Yes | ResetSprintEnergy |
| `Extinguish` | `CFire` | `0x32c010` | `0x4cd34c` | No | Yes | Extinguish |
| `TurnOffJetPack` | `CAEPedAudioEntity` | `0x328560` | `0x4cd358` | No | Yes | TurnOffJetPack |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x4cd374` | No | Yes | CleanUpOldReference |
| `Reset` | `CWanted` | `0x326c40` | `0x4cd390` | No | Yes | Reset |
| `RestartNonPartialAnims` | `CPed` | `0x327f40` | `0x4cd398` | No | Yes | RestartNonPartialAnims |
| `MakePlayerSafe` | `CPlayerInfo` | `0x320e80` | `0x4cd3ac` | No | Yes | MakePlayerSafe |
| `ClearWeaponTarget` | `CPlayerPed` | `0x31a4c0` | `0x4cd3c0` | No | Yes | ClearWeaponTarget |
| `SetInitialState` | `CPlayerPed` | `0x326950` | `0x4cd3cc` | No | Yes | SetInitialState |
| `GetPedTypeAcquaintances` | `CPedType` | `0x327ab0` | `0x4cd3d4` | No | Yes | GetPedTypeAcquaintances |
| `ClearInterestingVehicleList` | `CCarCtrl` | `0x32ec40` | `0x4cd400` | No | Yes | ClearInterestingVehicleList |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4cd430` | Yes | No |  |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x4cd464` | No | Yes | SetRotateZOnly |
| `ClearSpaceForMissionEntity` | `CTheScripts` | `0x32ff00` | `0x4cd478` | No | Yes | ClearSpaceForMissionEntity |
| `ClearExcitingStuffFromArea` | `CWorld` | `0x31cf20` | `0x4cd48c` | No | Yes | ClearExcitingStuffFromArea |
| `RestoreHeadingRate` | `CPed` | `0x328f50` | `0x4cd494` | No | Yes | RestoreHeadingRate |
| `RemoveBuildingsNotInArea` | `CStreaming` | `0x319590` | `0x4cd4c8` | No | Yes | RemoveBuildingsNotInArea |
| `SetCameraDirectlyBehindForFollowPed_CamOnAString` | `CCamera` | `0x320e00` | `0x4cd4d8` | No | Yes | SetCameraDirectlyBehindForFollowPed_CamOnAString |
| `RestoreWithJumpCut` | `CCamera` | `0x3263c0` | `0x4cd4e0` | No | Yes | RestoreWithJumpCut |
| `RemoveReferencesToPlayer` | `CReferences` | `0x32d750` | `0x4cd4e4` | No | Yes | RemoveReferencesToPlayer |
| `PlayerArrestedOrDied` | `CGarages` | `0x31a0b0` | `0x4cd4e8` | No | Yes | PlayerArrestedOrDied |
| `SetStatValue` | `CStats` | `0x3257a0` | `0x4cd4f4` | No | Yes | SetStatValue |
| `RemoveLoadedShop` | `CShopping` | `0x31a1c0` | `0x4cd4f8` | No | Yes | RemoveLoadedShop |
| `Remove` | `CWorld` | `0x32e6a0` | `0x4cd500` | No | Yes | Remove |
| `Add` | `CWorld` | `0x32b1e0` | `0x4cd508` | No | Yes | Add |
| `ResetWastedText` | `CHud` | `0x31ab40` | `0x4cd50c` | No | Yes | ResetWastedText |
| `StreamZoneModels` | `CStreaming` | `0x32cd90` | `0x4cd514` | No | Yes | StreamZoneModels |
| `StopExtraColour` | `CTimeCycle` | `0x32e700` | `0x4cd528` | No | Yes | StopExtraColour |
| `ScriptResetForEffects` | `CPostEffects` | `0x31ed60` | `0x4cd52c` | No | Yes | ScriptResetForEffects |
| `SetTextureAndModel` | `CPedClothesDesc` | `0x331450` | `0x4cd54c` | No | Yes | SetTextureAndModel |
| `RebuildPlayer` | `CClothes` | `0x32da60` | `0x4cd558` | No | Yes | RebuildPlayer |
| `RebuildPlayerIfNeeded` | `CClothes` | `0x32c5d0` | `0x4cd564` | No | Yes | RebuildPlayerIfNeeded |
| `Update` | `CAudioZones` | `0x31ebb0` | `0x4cd574` | No | Yes | Update |
| `StopPoliceScanner` | `CAudioEngine` | `0x31f0f0` | `0x4cd584` | No | Yes | StopPoliceScanner |
| `FindNearestWaterAndItsFlow` | `CWaterLevel` | `0x3195a0` | `0x4cd588` | No | Yes | FindNearestWaterAndItsFlow |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871d18` | — | — | INDIRECTION | No | Yes |
| `0x8b5350` | — | — | DATA | No | Yes |
| `0x4cd060` | CGameLogic::ResetStuffUponResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdf34` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce1d4` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce4a4` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CGameLogic`

```mermaid
classDiagram
    class CGameLogic {
        undefined ?
        PassTime()
        InitAtStartOfGame()
        IsPlayerUse2PlayerControls()
        SetPlayerWantedLevelForForbiddenTerritories()
        IsPlayerAllowedToGoInThisDirection()
    }
    note "No inheritance relations found"
```

