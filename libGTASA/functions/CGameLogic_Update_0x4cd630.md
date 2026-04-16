_Part 1 of 3_ | [Next part](CGameLogic_Update_0x4cd630_2.md)

---

# Function: `Update`

> **Qualified Name:** `CGameLogic::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cd630` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1085 |
| **Body Range** | `0x4cd630` .. `0x4ce723` |

## Function Metadata

**Comment:**

gamelogic.cpp:183
DWARF DIE: 54d866
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cd630
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateRespectStat @ 0x32fa70 | CStats
 * CALLEE: UpdateSexAppealStat @ 0x331140 | CStats
 * CALLEE: SetPlayerWantedLevelForForbiddenTerritories @ 0x4ce724 | CGameLogic
 * CALLEE: UpdateSkip @ 0x4ce948 | CGameLogic
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: ClearAdrenaline @ 0x331600 | CPlayerPed
 * CALLEE: KillPlayer @ 0x32d1d0 | CPlayerInfo
 * CALLEE: ArrestPlayer @ 0x31d7f0 | CPlayerInfo
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: SetHelpMessage @ 0x321a00 | CHud
 * CALLEE: AddBigMessage @ 0x327140 | CMessages
 * CALLEE: ClearCrossHairs @ 0x32a5f0 | CWeaponEffects
 * CALLEE: SetFadeColour @ 0x329ce0 | CCamera
 * CALLEE: Fade @ 0x32ef70 | CCamera
 * CALLEE: IsPlayerOnAMission @ 0x321000 | CTheScripts
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: RemovePassenger @ 0x318ee0 | CVehicle
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ClearMessages @ 0x319340 | CMessages
 * CALLEE: ClearInterestingVehicleList @ 0x32ec40 | CCarCtrl
 * CALLEE: CloseHideOutGaragesBeforeSave @ 0x31b7e0 | CGarages
 * CALLEE: GetPos @ 0x31b3f0 | CPlayerInfo
 * CALLEE: ClearExcitingStuffFromArea @ 0x31cf20 | CWorld
 * CALLEE: GetPositionRelativeToOutsideWorld @ 0x3312f0 | CEntryExit
 * CALLEE: FindClosestPoliceRestartPoint @ 0x31c4d0 | CRestart
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: RestorePedsWeapons @ 0x4ced28 | CGameLogic
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RebuildPlayer @ 0x32da60 | CClothes
 * CALLEE: RestorePlayerStuffDuringResurrection @ 0x4cd21c | CGameLogic
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: undefined1 * | undefined1
 * TYPE: bool | bool
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: undefined4 | undefined4
 * TYPE: ulong | ulong
 * TYPE: ePedState | ePedState
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: CPad * | CPad
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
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
 * TYPE: uint | uint
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: byte | byte
 * TYPE: CEntryExit * | CEntryExit
 * TYPE: CVehicle * | CVehicle
 * TYPE: GxtChar * | GxtChar
 * TYPE: CGameLogic * | CGameLogic
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: float | float
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* gamelogic.cpp:183
   DWARF DIE: 54d866
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGameLogic::Update(void)

{
  bool bVar1;
  undefined1 *puVar2;
  CPedFlags *pCVar3;
  CSimpleTransform *pCVar4;
  CSimpleTransform *pCVar5;
  byte bVar6;
  CEntityInfo CVar7;
  uint uVar8;
  CVector NewCoors;
  CVector NewCoors_00;
  CVector NewCoors_01;
  CVector TestPoint;
  CVector TestPoint_00;
  Bool8 BVar9;
  uint uVar10;
  CGameLogic *this;
  GxtChar *pGVar11;
  CVehicle *pCVar12;
  CEntryExit *pCVar13;
  CPlayerPed *pCVar14;
  CPad *pCVar15;
  CTaskSimpleJetPack *pCVar16;
  ePedState eVar17;
  ulong uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  CPlayerPed *pCVar22;
  int iVar26;
  CMatrix *pCVar27;
  CMatrix *pCVar28;
  undefined4 uVar29;
  RwReal RVar30;
  RwReal RVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  float fVar34;
  RwReal RVar35;
  RwReal RVar36;
  undefined4 uVar37;
  float fVar38;
  RwReal RVar39;
  RwReal RVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  CVector CVar45;
  CVector local_70;
  CVector local_60;
  float local_54;
  
                    /* Unresolved local var: CPlayerInfo * pPlayerInfo@[???]
                       Unresolved local var: UInt32 OldTimeSinceEvent@[???]
                       Unresolved local var: UInt32 TimeSinceEvent@[???]
                       Unresolved local var: CVector vCurrentPos@[???]
                       Unresolved local var: float NewHeading@[???] */
  CStats::UpdateRespectStat('\0');
  CStats::UpdateSexAppealStat();
  SetPlayerWantedLevelForForbiddenTerritories(false);
                    /* Begin: inline bool IsCutsceneProcessing(void) */
  if (CCutsceneMgr::ms_cutsceneProcessing != false) {
    return;
  }
                    /* Begin: inline bool IsCoopGameGoingOn(void) */
  if ((CWorld::Players[0].pPed == (CPlayerPed *)0x0) ||
     (CWorld::Players[1].pPed == (CPlayerPed *)0x0)) {
    UpdateSkip(this);
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: Int32 P@[???] */
    if (CWorld::Players[0].pPed != (CPlayerPed *)0x0) goto LAB_004cd740;
LAB_004cd9a8:
    if (CWorld::Players[1].pPed == (CPlayerPed *)0x0) goto LAB_004cdaac;
LAB_004cd9b0:
    if (CWorld::Players[1].PlayerState != '\0') goto LAB_004cdaac;
    CTaskManager::GetSimplestActiveTask
              (&(((CWorld::Players[1].pPed)->super_CPed).m_pPedIntelligence)->m_taskManager);
    eVar17 = ((CWorld::Players[1].pPed)->super_CPed).m_nPedState;
    if (eVar17 == PED_DEAD) {
LAB_004cd9e4:
      CPlayerPed::ClearAdrenaline(CWorld::Players[1].pPed);
      CPlayerInfo::KillPlayer(CWorld::Players + 1);
      GameState = '\x01';
      TimeOfLastEvent = CTimer::m_snTimeInMilliseconds;
      eVar17 = ((CWorld::Players[1].pPed)->super_CPed).m_nPedState;
    }
    else if (eVar17 == PED_DIE) {
      if (((byte)((CWorld::Players[1].pPed)->super_CPed).m_nPedFlags.field_0xc >> 5 & 1) == 0)
      goto LAB_004cdaac;
      goto LAB_004cd9e4;
    }
    if (eVar17 != PED_ARRESTED) goto LAB_004cdaac;
    CPlayerPed::ClearAdrenaline(CWorld::Players[1].pPed);
    CPlayerInfo::ArrestPlayer(CWorld::Players + 1);
    CPed::Say(&(CWorld::Players[1].pPed)->super_CPed,0xf,0x8fc,1.0,'\x01','\x01','\x01');
    GameState = '\x02';
    TimeOfLastEvent = CTimer::m_snTimeInMilliseconds;
    if (CHud::m_BigMessage[2][0] == 0) {
                    /* Begin: lexical_block_3_0_5
                       Unresolved local var: GxtChar * pText@[???] */
      pGVar11 = CText::Get(&TheText,"BUSTED");
      CMessages::AddBigMessage(pGVar11,5000,2);
      goto LAB_004cdaac;
    }
LAB_004cdad4:
    CWeaponEffects::ClearCrossHairs();
                    /* Begin: inline uint32 GetPreviousTimeInMilliseconds(void) */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    uVar8 = CTimer::m_snTimeInMilliseconds - TimeOfLastEvent;
    if ((CTimer::m_snPreviousTimeInMilliseconds - TimeOfLastEvent < 0xbb9) && (3000 < uVar8)) {
      CCamera::SetFadeColour(&TheCamera,'\0','\0','\0');
      CCamera::Fade(&TheCamera,2.0,0);
    }
    BVar9 = CTheScripts::IsPlayerOnAMission();
    if (CWorld::Players[0].m_nBustedAudioStatus == '\0' && BVar9 == '\0') {
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: Int32 RandomInt@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar10 = rand();
      if ((int)((float)(uVar10 & 0xffff) * 1.5258789e-05 * 4.0) == 0) {
        CWorld::Players[0].m_nBustedAudioStatus = '\x01';
        CWorld::Players[0].m_nLastBustMessageNumber =
             CWorld::Players[0].m_nLastBustMessageNumber +
             (short)((ulong)(CWorld::Players[0].m_nLastBustMessageNumber >> 2) * 0x24924925 >> 0x20)
             * -0x1c + 1;
      }
      else {
        CWorld::Players[0].m_nBustedAudioStatus = '\x02';
      }
    }
    if ((uVar8 < 4000) || (TheCamera.m_bFading != false)) goto LAB_004ce588;
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: CVector Temp@[???] */
    CWorld::Players[0].PlayerState = '\0';
                    /* Begin: inline bool IsCoopGameGoingOn(void) */
    GameState = '\0';
    if ((CWorld::Players[0].pPed == (CPlayerPed *)0x0) ||
       (CWorld::Players[1].pPed == (CPlayerPed *)0x0)) {
                    /* Begin: lexical_block_7_1 - Disjoint
                       Unresolved local var: Int32 Bribe@[???] */
      uVar8 = (CWorld::Players[0].PlayerPedData.m_Wanted)->m_WantedLevel - WANTED_LEVEL2;
      if (uVar8 < 5) {
        iVar26 = *(int *)(&DAT_00840410 + (long)(int)uVar8 * 4);
      }
      else {
        iVar26 = 100;
      }
      if (bPenaltyForArrestApplies == false) goto LAB_004cdffc;
      if (CWorld::Players[0].bGetOutOfJailFree == false) {
        if (0 < CWorld::Players[0].Score) {
          CWorld::Players[0].Score =
               CWorld::Players[0].Score - iVar26 &
               (CWorld::Players[0].Score - iVar26 >> 0x1f ^ 0xffffffffU);
        }
        CPed::ClearWeapons(&(CWorld::Players[0].pPed)->super_CPed);
        goto LAB_004cdffc;
      }
      CWorld::Players[0].bGetOutOfJailFree = false;
      bVar6 = ((CWorld::Players[0].pPed)->super_CPed).m_nPedFlags.field_0x1;
    }
    else {
LAB_004cdffc:
      bVar6 = ((CWorld::Players[0].pPed)->super_CPed).m_nPedFlags.field_0x1;
    }
    if (((bVar6 & 1) != 0) &&
       (pCVar12 = ((CWorld::Players[0].pPed)->super_CPed).m_pMyVehicle, pCVar12 != (CVehicle *)0x0))
    {
      if ((CPlayerPed *)pCVar12->pDriver == CWorld::Players[0].pPed) {
        CEntity::CleanUpOldReference
                  ((CEntity *)CWorld::Players[0].pPed,(CEntity **)&pCVar12->pDriver);
        pCVar14 = CWorld::Players[0].pPed;
        (((CWorld::Players[0].pPed)->super_CPed).m_pMyVehicle)->pDriver = (CPed *)0x0;
        if (((byte)(((pCVar14->super_CPed).m_pMyVehicle)->super_CPhysical).super_CEntity.m_info &
            0xf8) != 0x28) {
          pCVar12 = (pCVar14->super_CPed).m_pMyVehicle;
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
          (pCVar12->super_CPhysical).super_CEntity.m_info =
               (CEntityInfo)((byte)(pCVar12->super_CPhysical).super_CEntity.m_info & 7 | 0x20);
        }
      }
      else {
        CVehicle::RemovePassenger(pCVar12,&(CWorld::Players[0].pPed)->super_CPed);
      }
    }
    CMessages::ClearMessages('\0');
    CHud::SetHelpMessage((char *)0x0,(GxtChar *)0x0,true,false,false,0);
    CCarCtrl::ClearInterestingVehicleList();
    CGarages::CloseHideOutGaragesBeforeSave();
    CVar45 = CPlayerInfo::GetPos(CWorld::Players);
    local_60.super_RwV3d.z = CVar45.super_RwV3d.z;
    local_60.super_RwV3d.y = CVar45.super_RwV3d.y;
    local_60.super_RwV3d.x = CVar45.super_RwV3d.x;
    CWorld::ClearExcitingStuffFromArea(&local_60,4000.0,'\x01');
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar27 = ((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable
              .m_pMat;
    pCVar4 = &((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable
              .m_transform;
    if (pCVar27 != (CMatrix *)0x0) {
      pCVar4 = (CSimpleTransform *)&pCVar27->tx;
    }
    local_60.super_RwV3d.z = (pCVar4->m_translate).super_RwV3d.z;
    uVar20 = (pCVar4->m_translate).super_RwV3d.x;
    uVar24 = (pCVar4->m_translate).super_RwV3d.y;
    pCVar13 = ((CWorld::Players[0].pPed)->super_CPed).m_pLastEntryExit;
    local_60.super_RwV3d.x = (RwReal)uVar20;
    local_60.super_RwV3d.y = (RwReal)uVar24;
    if (pCVar13 != (CEntryExit *)0x0) {
      CEntryExit::GetPositionRelativeToOutsideWorld(pCVar13,&local_60);
    }
    TestPoint.super_RwV3d.y = local_60.super_RwV3d.y;
    TestPoint.super_RwV3d.x = local_60.super_RwV3d.x;
    TestPoint.super_RwV3d.z = local_60.super_RwV3d.z;
    CRestart::FindClosestPoliceRestartPoint(TestPoint,&local_70,&local_54);
                    /* Begin: inline bool IsCoopGameGoingOn(void) */
    if ((CWorld::Players[0].pPed != (CPlayerPed *)0x0) &&
       (CWorld::Players[1].pPed != (CPlayerPed *)0x0)) {
      local_70.super_RwV3d.z = vec2PlayerStartLocation.super_RwV3d.z;
      local_54 = (f2PlayerStartHeading * 180.0) / 3.1415927;
      local_70.super_RwV3d.x = vec2PlayerStartLocation.super_RwV3d.x;
      local_70.super_RwV3d.y = vec2PlayerStartLocation.super_RwV3d.y;
      pCVar14 = FindPlayerPed(0);
      RestorePedsWeapons(&pCVar14->super_CPed);
                    /* Begin: inline void Remove2ndPlayerIfPresent(void) */
    }
    if (CWorld::Players[1].pPed != (CPlayerPed *)0x0) {
      CWorld::Remove((CEntity *)CWorld::Players[1].pPed);
      if (CWorld::Players[1].pPed != (CPlayerPed *)0x0) {
        (*((CWorld::Players[1].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
          _vptr_CPlaceable[1])();
      }
      CWorld::Players[1].pPed = (CPlayerPed *)0x0;
      CClothes::RebuildPlayer(CWorld::Players[0].pPed,false);
      pCVar3 = &((CWorld::Players[0].pPed)->super_CPed).m_nPedFlags;
      puVar2 = &((CWorld::Players[0].pPed)->super_CPed).m_nPedFlags.field_0x8;
      uVar18 = *(ulong *)puVar2;
      *(undefined8 *)pCVar3 = *(undefined8 *)pCVar3;
      *(ulong *)puVar2 = uVar18 & 0xffffffffe7ffffff;
    }
    n2PlayerPedInFocus = 2;
    PassTime(0x2d0);
    NewCoors_00.super_RwV3d.y = local_70.super_RwV3d.y;
    NewCoors_00.super_RwV3d.x = local_70.super_RwV3d.x;
    NewCoors_00.super_RwV3d.z = local_70.super_RwV3d.z;
    RestorePlayerStuffDuringResurrection(CWorld::Players[0].pPed,NewCoors_00,local_54);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar27 = ((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable
              .m_pMat;
    pCVar4 = &((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable
              .m_transform;
    if (pCVar27 == (CMatrix *)0x0) {
      fVar44 = ((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.super_CEntity.
               super_CPlaceable.m_transform.m_heading;
    }
    else {
                    /* Begin: inline float ATan2(float y, float x) */
      fVar44 = atan2f(-pCVar27->xy,pCVar27->yy);
      pCVar4 = (CSimpleTransform *)&pCVar27->tx;
    }
    SortOutStreamingAndMemory(&pCVar4->m_translate,fVar44);
    TheCamera.m_fCamShakeForce = 0.0;
    CCamera::SetMotionBlur(&TheCamera,0,0,0,0,0);
    pCVar15 = CPad::GetPad(0);
    CPad::StopShaking(pCVar15,0);
    CReferences::RemoveReferencesToPlayer();
    CCarCtrl::CountDownToCarsAtStart = '\n';
    CPopulation::m_CountDownToPedsAtStart = '\n';
    pCVar15 = CPad::GetPad((uint)CWorld::PlayerInFocus);
    pCVar15->DisablePlayerControls = 0;
    if (CRestart::bFadeInAfterNextArrest == '\0') {
      CRestart::bFadeInAfterNextArrest = '\x01';
      goto LAB_004ce588;
    }
  }
  else {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: float DistBetweenPlayers@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar27 = ((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable
              .m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = ((CWorld::Players[1].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable
              .m_pMat;
    pCVar4 = &((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable
              .m_transform;
    if (pCVar27 != (CMatrix *)0x0) {
      pCVar4 = (CSimpleTransform *)&pCVar27->tx;
    }
    pCVar5 = &((CWorld::Players[1].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable
              .m_transform;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar5 = (CSimpleTransform *)&pCVar28->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar29 = (pCVar4->m_translate).super_RwV3d.x;
    uVar32 = (pCVar4->m_translate).super_RwV3d.y;
    uVar33 = (pCVar5->m_translate).super_RwV3d.x;
    uVar37 = (pCVar5->m_translate).super_RwV3d.y;
                    /* Begin: inline float Magnitude2D(CVector * this) */
    fVar44 = SQRT(((float)uVar29 - (float)uVar33) * ((float)uVar29 - (float)uVar33) +
                  ((float)uVar32 - (float)uVar37) * ((float)uVar32 - (float)uVar37));
    if (fVar44 <= 100.0) {
      if ((fVar44 <= 85.0) || (85.0 < Update::OldDistBetweenPlayers)) {
        if ((MaxPlayerDistance < fVar44) && (nPrintFocusHelpCounter < 5)) {
          if ((MaxPlayerDistance < Update::OldDistBetweenPlayers) ||
             (CTimer::m_snTimeInMilliseconds <= nPrintFocusHelpTimer)) {
            if (CTimer::m_snTimeInMilliseconds <= nPrintFocusHelpTimer) goto LAB_004cd95c;
            pGVar11 = CText::Get(&TheText,"WRN2_2P");
            CHud::SetHelpMessage("WRN2_2P",pGVar11,false,false,false,0);
            iVar26 = 60000;
          }
          else {
            pGVar11 = CText::Get(&TheText,"WRN1_2P");
            CHud::SetHelpMessage("WRN1_2P",pGVar11,false,false,false,0);
            iVar26 = 15000;
          }
          nPrintFocusHelpTimer = CTimer::m_snTimeInMilliseconds + iVar26;
          nPrintFocusHelpCounter = nPrintFocusHelpCounter + 1;
        }
      }
      else {
        pGVar11 = CText::Get(&TheText,"WRN_2P");
        CHud::SetHelpMessage("WRN_2P",pGVar11,false,false,false,0);
      }
    }
    else if (GameState != '\x03') {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      GameState = '\x03';
      TimeOfLastEvent = CTimer::m_snTimeInMilliseconds;
    }
LAB_004cd95c:
    if ((n2PlayerPedInFocus != 2) && (nPrintFocusHelpTimer != 0)) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      nPrintFocusHelpTimer = CTimer::m_snTimeInMilliseconds + 30000;
    }
    Update::OldDistBetweenPlayers = fVar44;
    if (CWorld::Players[0].pPed == (CPlayerPed *)0x0) goto LAB_004cd9a8;
LAB_004cd740:
    if (CWorld::Players[0].PlayerState != '\0') goto LAB_004cd9a8;
                    /* Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: CTask * pTaskSimplest@[???]
                       Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
    CTaskManager::GetSimplestActiveTask
              (&(((CWorld::Players[0].pPed)->super_CPed).m_pPedIntelligence)->m_taskManager);
                    /* Begin: inline int32 GetPedState(CPed * this) */
    eVar17 = ((CWorld::Players[0].pPed)->super_CPed).m_nPedState;
    if (eVar17 == PED_DEAD) {
LAB_004cd774:
      CPlayerPed::ClearAdrenaline(CWorld::Players[0].pPed);
      CPlayerInfo::KillPlayer(CWorld::Players);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      GameState = '\x01';
      TimeOfLastEvent = CTimer::m_snTimeInMilliseconds;
      eVar17 = ((CWorld::Players[0].pPed)->super_CPed).m_nPedState;
    }
    else if (eVar17 == PED_DIE) {
      if (((byte)((CWorld::Players[0].pPed)->super_CPed).m_nPedFlags.field_0xc >> 5 & 1) == 0)
      goto LAB_004cd9a8;
      goto LAB_004cd774;
    }
    if (eVar17 != PED_ARRESTED) goto LAB_004cd9a8;
    CPlayerPed::ClearAdrenaline(CWorld::Players[0].pPed);
    CPlayerInfo::ArrestPlayer(CWorld::Players);
    CPed::Say(&(CWorld::Players[0].pPed)->super_CPed,0xf,0x8fc,1.0,'\x01','\x01','\x01');
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    GameState = '\x02';
    TimeOfLastEvent = CTimer::m_snTimeInMilliseconds;
    if (CWorld::Players[1].pPed != (CPlayerPed *)0x0) goto LAB_004cd9b0;
LAB_004cdaac:
    if (GameState - 3 < 2) {
                    /* Begin: inline uint32 GetPreviousTimeInMilliseconds(void) */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      uVar8 = CTimer::m_snTimeInMilliseconds - TimeOfLastEvent;
      if ((CTimer::m_snPreviousTimeInMilliseconds - TimeOfLastEvent < 0xbb9) && (3000 < uVar8)) {
        CCamera::SetFadeColour(&TheCamera,'\0','\0','\0');
        CCamera::Fade(&TheCamera,2.0,0);
      }
      if ((uVar8 < 0xbb9) || (TheCamera.m_bFading != false)) goto LAB_004ce588;
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: CVector Temp@[???] */
      CWorld::Players[0].PlayerState = '\0';
      GameState = '\0';
      if (((((CWorld::Players[0].pPed)->super_CPed).m_nPedFlags.field_0x1 & 1) != 0) &&
         (pCVar12 = ((CWorld::Players[0].pPed)->super_CPed).m_pMyVehicle, pCVar12 != (CVehicle *)0x0
         )) {
        if ((CPlayerPed *)pCVar12->pDriver == CWorld::Players[0].pPed) {
          CEntity::CleanUpOldReference
                    ((CEntity *)CWorld::Players[0].pPed,(CEntity **)&pCVar12->pDriver);
          pCVar14 = CWorld::Players[0].pPed;
          (((CWorld::Players[0].pPed)->super_CPed).m_pMyVehicle)->pDriver = (CPed *)0x0;
          pCVar12 = (pCVar14->super_CPed).m_pMyVehicle;
          CVar7 = (pCVar12->super_CPhysical).super_CEntity.m_info;
          if (((byte)CVar7 & 0xf8) != 0x28) {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
            (pCVar12->super_CPhysical).super_CEntity.m_info = (CEntityInfo)((byte)CVar7 & 7 | 0x20);
          }
        }
        else {
          CVehicle::RemovePassenger(pCVar12,&(CWorld::Players[0].pPed)->super_CPed);
        }
      }
      CMessages::ClearMessages('\0');
      CCarCtrl::ClearInterestingVehicleList();
      CGarages::CloseHideOutGaragesBeforeSave();
      CVar45 = CPlayerInfo::GetPos(CWorld::Players);
      local_60.super_RwV3d.z = CVar45.super_RwV3d.z;
      local_60.super_RwV3d.y = CVar45.super_RwV3d.y;
      local_60.super_RwV3d.x = CVar45.super_RwV3d.x;
      CWorld::ClearExcitingStuffFromArea(&local_60,4000.0,'\x01');
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar27 = ((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.super_CEntity.
                super_CPlaceable.m_pMat;
      pCVar4 = &((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.super_CEntity.
                super_CPlaceable.m_transform;
      if (pCVar27 != (CMatrix *)0x0) {
        pCVar4 = (CSimpleTransform *)&pCVar27->tx;
      }
      local_60.super_RwV3d.z = (pCVar4->m_translate).super_RwV3d.z;
      uVar19 = (pCVar4->m_translate).super_RwV3d.x;
      uVar23 = (pCVar4->m_translate).super_RwV3d.y;
      pCVar13 = ((CWorld::Players[0].pPed)->super_CPed).m_pLastEntryExit;
      local_60.super_RwV3d.x = (RwReal)uVar19;
      local_60.super_RwV3d.y = (RwReal)uVar23;
      if (pCVar13 != (CEntryExit *)0x0) {
        CEntryExit::GetPositionRelativeToOutsideWorld(pCVar13,&local_60);
      }
      CVar45.super_RwV3d.y = local_60.super_RwV3d.y;
      CVar45.super_RwV3d.x = local_60.super_RwV3d.x;
      CVar45.super_RwV3d.z = local_60.super_RwV3d.z;
      CRestart::FindClosestPoliceRestartPoint(CVar45,&local_70,&local_54);
                    /* Begin: inline bool IsCoopGameGoingOn(void) */
      if ((CWorld::Players[0].pPed != (CPlayerPed *)0x0) &&
         (CWorld::Players[1].pPed != (CPlayerPed *)0x0)) {
        local_70.super_RwV3d.z = vec2PlayerStartLocation.super_RwV3d.z;
        local_54 = (f2PlayerStartHeading * 180.0) / 3.1415927;
        local_70.super_RwV3d.x = vec2PlayerStartLocation.super_RwV3d.x;
        local_70.super_RwV3d.y = vec2PlayerStartLocation.super_RwV3d.y;
        pCVar14 = FindPlayerPed(0);
        RestorePedsWeapons(&pCVar14->super_CPed);
                    /* Begin: inline void Remove2ndPlayerIfPresent(void) */
      }
      pCVar14 = CWorld::Players[0].pPed;
      if (CWorld::Players[1].pPed != (CPlayerPed *)0x0) {
        CWorld::Remove((CEntity *)CWorld::Players[1].pPed);
        if (CWorld::Players[1].pPed != (CPlayerPed *)0x0) {
          (*((CWorld::Players[1].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
            _vptr_CPlaceable[1])();
        }
        CWorld::Players[1].pPed = (CPlayerPed *)0x0;
        CClothes::RebuildPlayer(CWorld::Players[0].pPed,false);
        pCVar14 = CWorld::Players[0].pPed;
        puVar2 = &((CWorld::Players[0].pPed)->super_CPed).m_nPedFlags.field_0x8;
        *(ulong *)puVar2 = *(ulong *)puVar2 & 0xffffffffe7ffffff;
      }
      NewCoors.super_RwV3d.y = local_70.super_RwV3d.y;
      NewCoors.super_RwV3d.x = local_70.super_RwV3d.x;
      NewCoors.super_RwV3d.z = local_70.super_RwV3d.z;
      n2PlayerPedInFocus = 2;
      RestorePlayerStuffDuringResurrection(pCVar14,NewCoors,local_54);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar27 = ((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.super_CEntity.
                super_CPlaceable.m_pMat;
      pCVar4 = &((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.super_CEntity.
                super_CPlaceable.m_transform;
      if (pCVar27 == (CMatrix *)0x0) {
        fVar44 = ((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.super_CEntity.
                 super_CPlaceable.m_transform.m_heading;
      }
      else {
                    /* Begin: inline float ATan2(float y, float x) */
        fVar44 = atan2f(-pCVar27->xy,pCVar27->yy);
        pCVar4 = (CSimpleTransform *)&pCVar27->tx;
      }
      SortOutStreamingAndMemory(&pCVar4->m_translate,fVar44);
      TheCamera.m_fCamShakeForce = 0.0;
      CCamera::SetMotionBlur(&TheCamera,0,0,0,0,0);
      pCVar15 = CPad::GetPad(0);
      CPad::StopShaking(pCVar15,0);
      CReferences::RemoveReferencesToPlayer();
      CCarCtrl::CountDownToCarsAtStart = '\n';
      CPopulation::m_CountDownToPedsAtStart = '\n';
      pCVar15 = CPad::GetPad((uint)CWorld::PlayerInFocus);
      pCVar15->DisablePlayerControls = 0;
    }
    else {
      if (GameState != 1) {
        if (GameState != '\x02') goto LAB_004ce588;
        goto LAB_004cdad4;
      }
      CWeaponEffects::ClearCrossHairs();
                    /* Begin: inline uint32 GetPreviousTimeInMilliseconds(void) */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      uVar8 = CTimer::m_snTimeInMilliseconds - TimeOfLastEvent;
      if ((CTimer::m_snPreviousTimeInMilliseconds - TimeOfLastEvent < 0xbb9) && (3000 < uVar8)) {
        CCamera::SetFadeColour(&TheCamera,'\0','\0','\0');
        CCamera::Fade(&TheCamera,2.0,0);
      }
      if ((uVar8 < 0xbb9) || (TheCamera.m_bFading != false)) goto LAB_004ce588;
                    /* Begin: lexical_block_13 - Disjoint
                       Unresolved local var: CVector Temp@[???]
                       Begin: inline bool IsCoopGameGoingOn(void) */
      if ((CWorld::Players[0].pPed == (CPlayerPed *)0x0 ||
           CWorld::Players[1].pPed == (CPlayerPed *)0x0) && (bPenaltyForDeathApplies != false)) {
        if (CWorld::Players[0].bFreeHealthCare == false) {
          if (0 < CWorld::Players[0].Score) {
            iVar26 = CWorld::Players[0].Score + -100;
            bVar1 = 99 < CWorld::Players[0].Score;
            CWorld::Players[0].Score = 0;
            if (bVar1) {
              CWorld::Players[0].Score = iVar26;
            }
          }
        }
        else {
          CWorld::Players[0].bFreeHealthCare = false;
        }
      }
      CWorld::Players[0].PlayerState = '\0';
      GameState = '\0';
      if (((((CWorld::Players[0].pPed)->super_CPed).m_nPedFlags.field_0x1 & 1) != 0) &&
         (pCVar12 = ((CWorld::Players[0].pPed)->super_CPed).m_pMyVehicle, pCVar12 != (CVehicle *)0x0
         )) {
        if ((CPlayerPed *)pCVar12->pDriver == CWorld::Players[0].pPed) {
          CEntity::CleanUpOldReference
                    ((CEntity *)CWorld::Players[0].pPed,(CEntity **)&pCVar12->pDriver);
          pCVar14 = CWorld::Players[0].pPed;
          (((CWorld::Players[0].pPed)->super_CPed).m_pMyVehicle)->pDriver = (CPed *)0x0;
          if (((byte)(((pCVar14->super_CPed).m_pMyVehicle)->super_CPhysical).super_CEntity.m_info &
              0xf8) != 0x28) {
            pCVar12 = (pCVar14->super_CPed).m_pMyVehicle;
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
            (pCVar12->super_CPhysical).super_CEntity.m_info =
                 (CEntityInfo)((byte)(pCVar12->super_CPhysical).super_CEntity.m_info & 7 | 0x20);
          }
        }
        else {
          CVehicle::RemovePassenger(pCVar12,&(CWorld::Players[0].pPed)->super_CPed);
        }
      }
      CMessages::ClearMessages('\0');
      CHud::SetHelpMessage((char *)0x0,(GxtChar *)0x0,true,false,false,0);
      CCarCtrl::ClearInterestingVehicleList();
      CGarages::CloseHideOutGaragesBeforeSave();
      CVar45 = CPlayerInfo::GetPos(CWorld::Players);
      local_60.super_RwV3d.z = CVar45.super_RwV3d.z;
      local_60.super_RwV3d.y = CVar45.super_RwV3d.y;
      local_60.super_RwV3d.x = CVar45.super_RwV3d.x;
      CWorld::ClearExcitingStuffFromArea(&local_60,4000.0,'\x01');
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar27 = ((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.super_CEntity.
                super_CPlaceable.m_pMat;
      pCVar4 = &((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.super_CEntity.
                super_CPlaceable.m_transform;
      if (pCVar27 != (CMatrix *)0x0) {
        pCVar4 = (CSimpleTransform *)&pCVar27->tx;
      }
      local_60.super_RwV3d.z = (pCVar4->m_translate).super_RwV3d.z;
      uVar21 = (pCVar4->m_translate).super_RwV3d.x;
      uVar25 = (pCVar4->m_translate).super_RwV3d.y;
      pCVar13 = ((CWorld::Players[0].pPed)->super_CPed).m_pLastEntryExit;
      local_60.super_RwV3d.x = (RwReal)uVar21;
      local_60.super_RwV3d.y = (RwReal)uVar25;
      if (pCVar13 != (CEntryExit *)0x0) {
        CEntryExit::GetPositionRelativeToOutsideWorld(pCVar13,&local_60);
      }
      TestPoint_00.super_RwV3d.y = local_60.super_RwV3d.y;
      TestPoint_00.super_RwV3d.x = local_60.super_RwV3d.x;
      TestPoint_00.super_RwV3d.z = local_60.super_RwV3d.z;
      CRestart::FindClosestHospitalRestartPoint(TestPoint_00,&local_70,&local_54);
                    /* Begin: inline bool IsCoopGameGoingOn(void) */
      if ((CWorld::Players[0].pPed != (CPlayerPed *)0x0) &&
         (CWorld::Players[1].pPed != (CPlayerPed *)0x0)) {
        local_70.super_RwV3d.z = vec2PlayerStartLocation.super_RwV3d.z;
        local_54 = (f2PlayerStartHeading * 180.0) / 3.1415927;
        local_70.super_RwV3d.x = vec2PlayerStartLocation.super_RwV3d.x;
        local_70.super_RwV3d.y = vec2PlayerStartLocation.super_RwV3d.y;
        pCVar14 = FindPlayerPed(0);
        RestorePedsWeapons(&pCVar14->super_CPed);
                    /* Begin: inline void Remove2ndPlayerIfPresent(void) */
      }
      if (CWorld::Players[1].pPed != (CPlayerPed *)0x0) {
        CWorld::Remove((CEntity *)CWorld::Players[1].pPed);
        if (CWorld::Players[1].pPed != (CPlayerPed *)0x0) {
          (*((CWorld::Players[1].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
            _vptr_CPlaceable[1])();
        }
        CWorld::Players[1].pPed = (CPlayerPed *)0x0;
        CClothes::RebuildPlayer(CWorld::Players[0].pPed,false);
        pCVar3 = &((CWorld::Players[0].pPed)->super_CPed).m_nPedFlags;
        puVar2 = &((CWorld::Players[0].pPed)->super_CPed).m_nPedFlags.field_0x8;
        uVar18 = *(ulong *)puVar2;
        *(undefined8 *)pCVar3 = *(undefined8 *)pCVar3;
        *(ulong *)puVar2 = uVar18 & 0xffffffffe7ffffff;
      }
      n2PlayerPedInFocus = 2;
      PassTime(0x2d0);
      NewCoors_01.super_RwV3d.y = local_70.super_RwV3d.y;
      NewCoors_01.super_RwV3d.x = local_70.super_RwV3d.x;
      NewCoors_01.super_RwV3d.z = local_70.super_RwV3d.z;
      CWorld::Players[CWorld::PlayerInFocus].TimeLastEaten = 0;
      RestorePlayerStuffDuringResurrection(CWorld::Players[0].pPed,NewCoors_01,local_54);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar27 = ((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.super_CEntity.
                super_CPlaceable.m_pMat;
      pCVar4 = &((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.super_CEntity.
                super_CPlaceable.m_transform;
      if (pCVar27 == (CMatrix *)0x0) {
        fVar44 = ((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.super_CEntity.
                 super_CPlaceable.m_transform.m_heading;
      }
      else {
                    /* Begin: inline float ATan2(float y, float x) */
        fVar44 = atan2f(-pCVar27->xy,pCVar27->yy);
        pCVar4 = (CSimpleTransform *)&pCVar27->tx;
      }
      SortOutStreamingAndMemory(&pCVar4->m_translate,fVar44);
      TheCamera.m_fCamShakeForce = 0.0;
      CCamera::SetMotionBlur(&TheCamera,0,0,0,0,0);
      pCVar15 = CPad::GetPad(0);
      CPad::StopShaking(pCVar15,0);
      CReferences::RemoveReferencesToPlayer();
      CCarCtrl::CountDownToCarsAtStart = '\n';
      CPopulation::m_CountDownToPedsAtStart = '\n';
      CPopulation::m_bIsHospital = true;
      pCVar15 = CPad::GetPad((uint)CWorld::PlayerInFocus);
      pCVar15->DisablePlayerControls = 0;
      if (CRestart::bFadeInAfterNextDeath == '\0') {
        CRestart::bFadeInAfterNextDeath = '\x01';
        goto LAB_004ce588;
      }
    }
  }
  CCamera::SetFadeColour(&TheCamera,'\0','\0','\0');
  CCamera::Fade(&TheCamera,3.0,1);
LAB_004ce588:
  if (((bLimitPlayerDistance != false) && (CWorld::Players[0].pPed != (CPlayerPed *)0x0)) &&
     (CWorld::Players[1].pPed != (CPlayerPed *)0x0)) {
                    /* Begin: lexical_block_14
                       Unresolved local var: float PlayerDist@[???]
                       Unresolved local var: CVector VecToOther@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar27 = ((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable
              .m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar28 = ((CWorld::Players[1].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable
              .m_pMat;
    pCVar4 = &((CWorld::Players[0].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable
              .m_transform;
    if (pCVar27 != (CMatrix *)0x0) {
      pCVar4 = (CSimpleTransform *)&pCVar27->tx;
    }
    pCVar5 = &((CWorld::Players[1].pPed)->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable
              .m_transform;
    if (pCVar28 != (CMatrix *)0x0) {
      pCVar5 = (CSimpleTransform *)&pCVar28->tx;
    }
    fVar44 = (pCVar4->m_translate).super_RwV3d.x;
    fVar34 = (pCVar4->m_translate).super_RwV3d.y;
    fVar38 = (pCVar5->m_translate).super_RwV3d.x;
    fVar41 = (pCVar5->m_translate).super_RwV3d.y;
    fVar43 = fVar34 - fVar41;
    fVar42 = fVar44 - fVar38;
    if (MaxPlayerDistance < SQRT(fVar43 * fVar43 + fVar42 * fVar42)) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_70.super_RwV3d.x = fVar38 - fVar44;
      local_70.super_RwV3d.y = fVar41 - fVar34;
      local_70.super_RwV3d.z =
           (pCVar5->m_translate).super_RwV3d.z - (pCVar4->m_translate).super_RwV3d.z;
      CVector::Normalise(&local_70);
      RVar40 = local_70.super_RwV3d.z;
      RVar36 = local_70.super_RwV3d.y;
      RVar31 = local_70.super_RwV3d.x;
      pCVar14 = CWorld::Players[0].pPed;
                    /* Begin: inline void StopPlayerMovingFromDirection(Int32 Player, CVector
                       VecToOther)
                       Unresolved local var: CPhysical * pPlayerPhysical@[???]
                       Unresolved local var: float DotPr@[???] */
      uVar18 = *(ulong *)&((CWorld::Players[0].pPed)->super_CPed).m_nPedFlags;
      if (((((uint)uVar18 >> 8 & 1) != 0) &&
          (pCVar22 = (CPlayerPed *)((CWorld::Players[0].pPed)->super_CPed).m_pMyVehicle,
          pCVar22 != (CPlayerPed *)0x0)) ||
         ((pCVar22 = pCVar14, (uVar18 & 1) != 0 ||
          (pCVar16 = CPedIntelligence::GetTaskJetPack
                               (((CWorld::Players[0].pPed)->super_CPed).m_pPedIntelligence),
          pCVar16 != (CTaskSimpleJetPack *)0x0)))) {
        RVar30 = (pCVar22->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
        RVar35 = (pCVar22->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
        RVar39 = (pCVar22->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar44 = RVar36 * RVar35 + RVar30 * RVar31 + RVar39 * RVar40;
        if (fVar44 < 0.0) {
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
          RVar30 = RVar30 - fVar44 * RVar31;
          RVar35 = RVar35 - fVar44 * RVar36;
          RVar39 = RVar39 - fVar44 * RVar40;
        }
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
        (pCVar22->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x = RVar30;
        (pCVar22->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y = RVar35;
        (pCVar22->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = RVar39;
      }
                    /* Begin: inline CVector operator-(CVector * v) */
      pCVar14 = CWorld::Players[1].pPed;
                    /* Begin: inline void StopPlayerMovingFromDirection(Int32 Player, CVector
                       VecToOther)
                       Unresolved local var: CPhysical * pPlayerPhysical@[???]
                       Unresolved local var: float DotPr@[???] */
      fVar34 = -local_70.super_RwV3d.x;
      fVar44 = -local_70.super_RwV3d.y;
      fVar38 = -local_70.super_RwV3d.z;
      uVar18 = *(ulong *)&((CWorld::Players[1].pPed)->super_CPed).m_nPedFlags;
      if (((((uint)uVar18 >> 8 & 1) != 0) &&
          (pCVar22 = (CPlayerPed *)((CWorld::Players[1].pPed)->super_CPed).m_pMyVehicle,
          pCVar22 != (CPlayerPed *)0x0)) ||
         ((pCVar22 = pCVar14, (uVar18 & 1) != 0 ||
          (local_70.super_RwV3d.x = fVar34, local_70.super_RwV3d.y = fVar44,
          local_70.super_RwV3d.z = fVar38,
          pCVar16 = CPedIntelligence::GetTaskJetPack
                              (((CWorld::Players[1].pPed)->super_CPed).m_pPedIntelligence),
          pCVar16 != (CTaskSimpleJetPack *)0x0)))) {
        RVar31 = (pCVar22->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
        RVar36 = (pCVar22->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
        RVar40 = (pCVar22->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar41 = RVar36 * fVar44 + fVar34 * RVar31 + RVar40 * fVar38;
        if (fVar41 < 0.0) {
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
          RVar31 = RVar31 - fVar34 * fVar41;
          RVar36 = RVar36 - fVar44 * fVar41;
          RVar40 = RVar40 - fVar41 * fVar38;
        }
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
        (pCVar22->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x = RVar31;
        (pCVar22->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y = RVar36;
        (pCVar22->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = RVar40;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cd630` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4cd630` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4cd630` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4cd630` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4cd654` | **CALL** | `` | `(ram, 0x32fa70, 8), (const, 0x0, 1)` | Direct function call |
| 5 | `0x4cd654` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4cd654` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4cd654` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4cd654` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4cd654` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4cd654` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4cd654` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4cd654` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4cd654` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4cd654` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4cd654` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4cd654` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4cd654` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4cd654` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4cd654` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4cd654` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4cd654` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4cd654` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4cd654` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4cd654` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4cd654` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4cd654` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4cd654` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4cd654` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4cd654` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4cd654` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4cd654` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4cd654` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4cd654` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4cd654` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4cd654` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4cd654` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4cd654` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4cd654` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4cd654` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4cd654` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4cd654` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4cd654` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4cd654` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4cd654` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4cd654` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4cd654` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4cd658` | **CALL** | `` | `(ram, 0x331140, 8)` | Direct function call |
| 48 | `0x4cd658` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4cd658` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4cd658` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4cd658` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4cd658` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4cd658` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4cd658` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4cd658` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4cd658` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4cd658` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4cd658` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4cd658` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4cd658` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4cd658` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4cd658` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4cd658` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4cd658` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4cd658` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4cd658` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4cd658` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4cd658` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4cd658` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4cd658` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4cd658` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4cd658` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4cd658` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4cd658` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4cd658` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4cd658` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4cd658` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4cd658` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4cd658` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4cd658` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4cd658` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4cd658` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4cd658` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4cd658` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4cd658` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4cd658` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4cd658` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4cd658` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4cd658` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4cd660` | **CALL** | `` | `(ram, 0x4ce724, 8), (const, 0x0, 1)` | Direct function call |
| 91 | `0x4cd660` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4cd660` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4cd660` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4cd660` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4cd660` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4cd660` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4cd660` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4cd660` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4cd660` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4cd660` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4cd660` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4cd660` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4cd660` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4cd660` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4cd660` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4cd660` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4cd660` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4cd660` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4cd660` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4cd660` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4cd660` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4cd660` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4cd660` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4cd660` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4cd660` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4cd660` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4cd660` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4cd660` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4cd660` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4cd660` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4cd660` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4cd660` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4cd660` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4cd660` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4cd660` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4cd660` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4cd660` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4cd660` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4cd660` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4cd660` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4cd660` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4cd660` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4cd660` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4cd670` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xca8926, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 135 | `0x4cd670` | **CBRANCH** | `` | `(ram, 0x4cd694, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 136 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (ram, 0xa82418, 4), (ram, 0xa82418, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (ram, 0x95f82c, 1), (ram, 0x95f82c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (ram, 0x95f82d, 1), (ram, 0x95f82d, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (ram, 0x95f82e, 1), (ram, 0x95f82e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (ram, 0x95f830, 4), (ram, 0x95f830, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (ram, 0xa7684c, 1), (ram, 0xa7684c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (ram, 0xa82114, 4), (ram, 0xa82114, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (ram, 0xa8225c, 8), (ram, 0xa8225c, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4), (ram, 0xa8226c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4), (ram, 0xa82270, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (ram, 0xcdc740, 8), (ram, 0xcdc740, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (ram, 0xcdc850, 1), (ram, 0xcdc850, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (ram, 0xcdc8ca, 2), (ram, 0xcdc8ca, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (ram, 0xcdca28, 1), (ram, 0xcdca28, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x4cd674` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x4cd690` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 172 | `0x4cd690` | **COPY** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4)` | Direct copy/assignment of a value |
| 173 | `0x4cd690` | **COPY** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1)` | Direct copy/assignment of a value |
| 174 | `0x4cd690` | **COPY** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1)` | Direct copy/assignment of a value |
| 175 | `0x4cd690` | **COPY** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1)` | Direct copy/assignment of a value |
| 176 | `0x4cd690` | **COPY** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4)` | Direct copy/assignment of a value |
| 177 | `0x4cd690` | **COPY** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4)` | Direct copy/assignment of a value |
| 178 | `0x4cd690` | **COPY** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1)` | Direct copy/assignment of a value |
| 179 | `0x4cd690` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 180 | `0x4cd690` | **COPY** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4)` | Direct copy/assignment of a value |
| 181 | `0x4cd690` | **COPY** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8)` | Direct copy/assignment of a value |
| 182 | `0x4cd690` | **COPY** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4)` | Direct copy/assignment of a value |
| 183 | `0x4cd690` | **COPY** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4)` | Direct copy/assignment of a value |
| 184 | `0x4cd690` | **COPY** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4)` | Direct copy/assignment of a value |
| 185 | `0x4cd690` | **COPY** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4)` | Direct copy/assignment of a value |
| 186 | `0x4cd690` | **COPY** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1)` | Direct copy/assignment of a value |
| 187 | `0x4cd690` | **COPY** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1)` | Direct copy/assignment of a value |
| 188 | `0x4cd690` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 189 | `0x4cd690` | **COPY** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1)` | Direct copy/assignment of a value |
| 190 | `0x4cd690` | **COPY** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4)` | Direct copy/assignment of a value |
| 191 | `0x4cd690` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 192 | `0x4cd690` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 193 | `0x4cd690` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 194 | `0x4cd690` | **COPY** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8)` | Direct copy/assignment of a value |
| 195 | `0x4cd690` | **COPY** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4)` | Direct copy/assignment of a value |
| 196 | `0x4cd690` | **COPY** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1)` | Direct copy/assignment of a value |
| 197 | `0x4cd690` | **COPY** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1)` | Direct copy/assignment of a value |
| 198 | `0x4cd690` | **COPY** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1)` | Direct copy/assignment of a value |
| 199 | `0x4cd690` | **COPY** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1)` | Direct copy/assignment of a value |
| 200 | `0x4cd690` | **COPY** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2)` | Direct copy/assignment of a value |
| 201 | `0x4cd690` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 202 | `0x4cd690` | **COPY** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1)` | Direct copy/assignment of a value |
| 203 | `0x4cd690` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 204 | `0x4cd690` | **COPY** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2)` | Direct copy/assignment of a value |
| 205 | `0x4cd690` | **COPY** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1)` | Direct copy/assignment of a value |
| 206 | `0x4cd690` | **COPY** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1)` | Direct copy/assignment of a value |
| 207 | `0x4cd690` | **COPY** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4)` | Direct copy/assignment of a value |
| 208 | `0x4cd690` | **COPY** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1)` | Direct copy/assignment of a value |
| 209 | `0x4cd690` | **COPY** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1)` | Direct copy/assignment of a value |
| 210 | `0x4cd690` | **COPY** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1)` | Direct copy/assignment of a value |
| 211 | `0x4cd690` | **COPY** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4)` | Direct copy/assignment of a value |
| 212 | `0x4cd690` | **COPY** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4)` | Direct copy/assignment of a value |
| 213 | `0x4cd690` | **COPY** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1)` | Direct copy/assignment of a value |
| 214 | `0x4cd690` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 215 | `0x4cd690` | **COPY** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4)` | Direct copy/assignment of a value |
| 216 | `0x4cd690` | **COPY** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8)` | Direct copy/assignment of a value |
| 217 | `0x4cd690` | **COPY** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4)` | Direct copy/assignment of a value |
| 218 | `0x4cd690` | **COPY** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4)` | Direct copy/assignment of a value |
| 219 | `0x4cd690` | **COPY** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4)` | Direct copy/assignment of a value |
| 220 | `0x4cd690` | **COPY** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4)` | Direct copy/assignment of a value |
| 221 | `0x4cd690` | **COPY** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1)` | Direct copy/assignment of a value |
| 222 | `0x4cd690` | **COPY** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1)` | Direct copy/assignment of a value |
| 223 | `0x4cd690` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 224 | `0x4cd690` | **COPY** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1)` | Direct copy/assignment of a value |
| 225 | `0x4cd690` | **COPY** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4)` | Direct copy/assignment of a value |
| 226 | `0x4cd690` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 227 | `0x4cd690` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 228 | `0x4cd690` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 229 | `0x4cd690` | **COPY** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8)` | Direct copy/assignment of a value |
| 230 | `0x4cd690` | **COPY** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4)` | Direct copy/assignment of a value |
| 231 | `0x4cd690` | **COPY** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1)` | Direct copy/assignment of a value |
| 232 | `0x4cd690` | **COPY** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1)` | Direct copy/assignment of a value |
| 233 | `0x4cd690` | **COPY** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1)` | Direct copy/assignment of a value |
| 234 | `0x4cd690` | **COPY** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1)` | Direct copy/assignment of a value |
| 235 | `0x4cd690` | **COPY** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2)` | Direct copy/assignment of a value |
| 236 | `0x4cd690` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 237 | `0x4cd690` | **COPY** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1)` | Direct copy/assignment of a value |
| 238 | `0x4cd690` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 239 | `0x4cd690` | **COPY** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2)` | Direct copy/assignment of a value |
| 240 | `0x4cd690` | **COPY** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1)` | Direct copy/assignment of a value |
| 241 | `0x4cd690` | **COPY** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1)` | Direct copy/assignment of a value |
| 242 | `0x4cd690` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 243 | `0x4cd6a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 244 | `0x4cd6a0` | **CBRANCH** | `` | `(ram, 0x4cd734, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 245 | `0x4cd6a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 246 | `0x4cd6a8` | **CBRANCH** | `` | `(ram, 0x4cd734, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 247 | `0x4cd6ac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 248 | `0x4cd6ac` | **PTRSUB** | `(unique, 0x100008c2, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4cd6ac` | **PTRSUB** | `(unique, 0x100008d2, 8)` | `(unique, 0x100008c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x4cd6ac` | **PTRSUB** | `(unique, 0x100008e2, 8)` | `(unique, 0x100008d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x4cd6ac` | **PTRSUB** | `(unique, 0x100008f2, 8)` | `(unique, 0x100008e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x4cd6ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008f2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x4cd6b0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 254 | `0x4cd6b0` | **PTRSUB** | `(unique, 0x1000090a, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x4cd6b0` | **PTRSUB** | `(unique, 0x1000091a, 8)` | `(unique, 0x1000090a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x4cd6b0` | **PTRSUB** | `(unique, 0x1000092a, 8)` | `(unique, 0x1000091a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x4cd6b0` | **PTRSUB** | `(unique, 0x1000093a, 8)` | `(unique, 0x1000092a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x4cd6b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000093a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4cd6b4` | **PTRSUB** | `(unique, 0x10000952, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x4cd6b4` | **PTRSUB** | `(unique, 0x10000962, 8)` | `(unique, 0x10000952, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x4cd6b4` | **PTRSUB** | `(unique, 0x10000972, 8)` | `(unique, 0x10000962, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x4cd6b4` | **PTRSUB** | `(unique, 0x10000982, 8)` | `(unique, 0x10000972, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x4cd6b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000982, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x4cd6b8` | **PTRSUB** | `(unique, 0x1000099a, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x4cd6b8` | **PTRSUB** | `(unique, 0x100009aa, 8)` | `(unique, 0x1000099a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x4cd6b8` | **PTRSUB** | `(unique, 0x100009ba, 8)` | `(unique, 0x100009aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x4cd6b8` | **PTRSUB** | `(unique, 0x100009ca, 8)` | `(unique, 0x100009ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x4cd6b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x4cd6bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 270 | `0x4cd6c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x4cd6c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 272 | `0x4cd6c4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001e0d, 8), (unique, 0x10001e15, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x4cd6c4` | **COPY** | `(unique, 0x10001e0d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 274 | `0x4cd6c4` | **COPY** | `(unique, 0x10001e15, 8)` | `(unique, 0x10001ec1, 8)` | Direct copy/assignment of a value |
| 275 | `0x4cd6c4` | **CAST** | `(unique, 0x10001ec1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 276 | `0x4cd6c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x4cd6cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 278 | `0x4cd6d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 279 | `0x4cd6d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001dfd, 8), (unique, 0x10001e05, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x4cd6d0` | **COPY** | `(unique, 0x10001dfd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 281 | `0x4cd6d0` | **COPY** | `(unique, 0x10001e05, 8)` | `(unique, 0x10001ec9, 8)` | Direct copy/assignment of a value |
| 282 | `0x4cd6d0` | **CAST** | `(unique, 0x10001ec9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 283 | `0x4cd6d4` | **PTRSUB** | `(unique, 0x10001c79, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x4cd6d4` | **PTRSUB** | `(unique, 0x10001c81, 8)` | `(unique, 0x10001c79, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x4cd6d4` | **PTRSUB** | `(unique, 0x10001c89, 8)` | `(unique, 0x10001c81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x4cd6d4` | **PTRSUB** | `(unique, 0x10001c91, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x4cd6d4` | **PTRSUB** | `(unique, 0x10001c99, 8)` | `(unique, 0x10001c91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x4cd6d4` | **PTRSUB** | `(unique, 0x10001ca1, 8)` | `(unique, 0x10001c99, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x4cd6d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c89, 8)` | Load value from memory address |
| 290 | `0x4cd6d4` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ca1, 8)` | Load value from memory address |
| 291 | `0x4cd6d8` | **PTRSUB** | `(unique, 0x10001ca9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x4cd6d8` | **PTRSUB** | `(unique, 0x10001cb1, 8)` | `(unique, 0x10001ca9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x4cd6d8` | **PTRSUB** | `(unique, 0x10001cb9, 8)` | `(unique, 0x10001cb1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x4cd6d8` | **PTRSUB** | `(unique, 0x10001cc1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x4cd6d8` | **PTRSUB** | `(unique, 0x10001cc9, 8)` | `(unique, 0x10001cc1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x4cd6d8` | **PTRSUB** | `(unique, 0x10001cd1, 8)` | `(unique, 0x10001cc9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x4cd6d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001cb9, 8)` | Load value from memory address |
| 298 | `0x4cd6d8` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10001cd1, 8)` | Load value from memory address |
| 299 | `0x4cd6e0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10001ed1, 4), (unique, 0x10001ed5, 4)` | Floating-point subtraction |
| 300 | `0x4cd6e0` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10001ed9, 4), (unique, 0x10001edd, 4)` | Floating-point subtraction |
| 301 | `0x4cd6e0` | **CAST** | `(unique, 0x10001ed1, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 302 | `0x4cd6e0` | **CAST** | `(unique, 0x10001ed5, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 303 | `0x4cd6e0` | **CAST** | `(unique, 0x10001ed9, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 304 | `0x4cd6e0` | **CAST** | `(unique, 0x10001edd, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 305 | `0x4cd6e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 306 | `0x4cd6e8` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 307 | `0x4cd6ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 308 | `0x4cd6f0` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 309 | `0x4cd6f8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (const, 0x42c80000, 4)` | Floating-point less-than-or-equal |
| 310 | `0x4cd6f8` | **CBRANCH** | `` | `(ram, 0x4cd818, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 311 | `0x4cd708` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa82111, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 312 | `0x4cd70c` | **CBRANCH** | `` | `(ram, 0x4cd95c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 313 | `0x4cd71c` | **COPY** | `(ram, 0xa82111, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 314 | `0x4cd72c` | **COPY** | `(ram, 0xa82114, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 315 | `0x4cd730` | **BRANCH** | `` | `(ram, 0x4cd95c, 1)` | Unconditional jump to target address |
| 316 | `0x4cd734` | **CALL** | `` | `(ram, 0x4ce948, 8), (register, 0x4000, 8)` | Direct function call |
| 317 | `0x4cd734` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4cd734` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4cd734` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4cd734` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4cd734` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4cd734` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4cd734` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4cd734` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4cd734` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4cd734` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4cd734` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4cd734` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4cd734` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4cd734` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4cd734` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4cd734` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4cd734` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4cd734` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4cd734` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4cd734` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4cd734` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4cd734` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4cd734` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4cd734` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4cd734` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4cd734` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4cd734` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4cd734` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4cd734` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4cd734` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4cd734` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4cd734` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4cd734` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4cd734` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4cd734` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4cd734` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4cd734` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4cd734` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4cd734` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4cd734` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4cd734` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4cd734` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4cd73c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 360 | `0x4cd73c` | **CBRANCH** | `` | `(ram, 0x4cd9a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 361 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0xa82418, 4)` | `(unique, 0x10001e65, 4), (ram, 0xa82418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x4cd740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x4cd740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x4cd740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x4cd740` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x4cd740` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x4cd740` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x4cd740` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (ram, 0x95f82c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (ram, 0x95f82d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (ram, 0x95f82e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (ram, 0x95f830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (ram, 0xa7684c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (ram, 0xa82114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (ram, 0xa8225c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (ram, 0xcdc740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (ram, 0xcdc850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (ram, 0xcdc8ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (ram, 0xcdca28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x4cd740` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x4cd744` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcdc850, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 404 | `0x4cd744` | **CBRANCH** | `` | `(ram, 0x4cd9a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 405 | `0x4cd748` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 406 | `0x4cd748` | **PTRSUB** | `(unique, 0x10000a02, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x4cd748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a02, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x4cd74c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x4cd750` | **CALL** | `` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 410 | `0x4cd750` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4cd750` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4cd750` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4cd750` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4cd750` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4cd750` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4cd750` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4cd750` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4cd750` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4cd750` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4cd750` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4cd750` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4cd750` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4cd750` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4cd750` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4cd750` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4cd750` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x4cd750` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x4cd750` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4cd750` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4cd750` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4cd750` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4cd750` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4cd750` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4cd750` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x4cd750` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x4cd750` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4cd750` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x4cd750` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x4cd750` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x4cd750` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x4cd750` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x4cd750` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x4cd750` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4cd750` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4cd750` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4cd750` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4cd750` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x4cd750` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4cd750` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x4cd750` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x4cd750` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x4cd758` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 453 | `0x4cd758` | **PTRSUB** | `(unique, 0x10000a22, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x4cd758` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a22, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x4cd75c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 456 | `0x4cd760` | **CBRANCH** | `` | `(ram, 0x4cd774, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 457 | `0x4cd764` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| 458 | `0x4cd768` | **CBRANCH** | `` | `(ram, 0x4cd7b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 459 | `0x4cd76c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 460 | `0x4cd76c` | **PTRSUB** | `(unique, 0x10000a3a, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x4cd76c` | **PTRSUB** | `(unique, 0x10000a4a, 8)` | `(unique, 0x10000a3a, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x4cd76c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a4a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x4cd770` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005cd, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 464 | `0x4cd770` | **CBRANCH** | `` | `(ram, 0x4cd9a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 465 | `0x4cd770` | **INT_RIGHT** | `(unique, 0x100005cc, 1)` | `(unique, 0x10001ee1, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 466 | `0x4cd770` | **INT_AND** | `(unique, 0x100005cd, 1)` | `(unique, 0x100005cc, 1), (const, 0x1, 1)` | Bitwise AND |
| 467 | `0x4cd770` | **CAST** | `(unique, 0x10001ee1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 468 | `0x4cd774` | **CALL** | `` | `(ram, 0x331600, 8), (ram, 0xcdc738, 8)` | Direct function call |
| 469 | `0x4cd774` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4cd774` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4cd774` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4cd774` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4cd774` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4cd774` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4cd774` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4cd774` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4cd774` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4cd774` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4cd774` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4cd774` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4cd774` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4cd774` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4cd774` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4cd774` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4cd774` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4cd774` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4cd774` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x4cd774` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x4cd774` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x4cd774` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4cd774` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x4cd774` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x4cd774` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x4cd774` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4cd774` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x4cd774` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x4cd774` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x4cd774` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x4cd774` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x4cd774` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x4cd774` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x4cd774` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x4cd774` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x4cd774` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x4cd774` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x4cd774` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x4cd774` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x4cd774` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x4cd774` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x4cd774` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x4cd77c` | **CALL** | `` | `(ram, 0x32d1d0, 8), (unique, 0x1000082a, 8)` | Direct function call |
| 512 | `0x4cd77c` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x4cd77c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x4cd77c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x4cd77c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x4cd77c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x4cd77c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x4cd77c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x4cd77c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x4cd77c` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x4cd77c` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x4cd77c` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x4cd77c` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x4cd77c` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x4cd77c` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x4cd77c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x4cd77c` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x4cd77c` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x4cd77c` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x4cd77c` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x4cd77c` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x4cd77c` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x4cd77c` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x4cd77c` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x4cd77c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x4cd77c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x4cd77c` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x4cd77c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x4cd77c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x4cd77c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4cd77c` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4cd77c` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4cd77c` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4cd77c` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4cd77c` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4cd77c` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4cd77c` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4cd77c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4cd77c` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x4cd77c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x4cd77c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x4cd77c` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x4cd77c` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4cd77c` | **PTRSUB** | `(unique, 0x1000082a, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x4cd794` | **COPY** | `(ram, 0xa82111, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 556 | `0x4cd7a8` | **COPY** | `(ram, 0xa82114, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 557 | `0x4cd7ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 558 | `0x4cd7ac` | **PTRSUB** | `(unique, 0x10000a62, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x4cd7ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a62, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x4cd7b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x3f, 4)` | Integer inequality comparison (!=) |
| 561 | `0x4cd7b0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (ram, 0xa82418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x4cd7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x4cd7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x4cd7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x4cd7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x4cd7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x4cd7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x4cd7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (ram, 0x95f82c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (ram, 0x95f82d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (ram, 0x95f82e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (ram, 0x95f830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (ram, 0xa7684c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (ram, 0xa82114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (ram, 0xa8225c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (ram, 0xcdc740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (ram, 0xcdc850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (ram, 0xcdc8ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (ram, 0xcdca28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x4cd7b0` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x4cd7b4` | **CBRANCH** | `` | `(ram, 0x4cd9a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 605 | `0x4cd7b8` | **CALL** | `` | `(ram, 0x331600, 8), (ram, 0xcdc738, 8)` | Direct function call |
| 606 | `0x4cd7b8` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x4cd7b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x4cd7b8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x4cd7b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x4cd7b8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4cd7b8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x4cd7b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x4cd7b8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x4cd7b8` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x4cd7b8` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x4cd7b8` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x4cd7b8` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x4cd7b8` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x4cd7b8` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x4cd7b8` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x4cd7b8` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x4cd7b8` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x4cd7b8` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x4cd7b8` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x4cd7b8` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x4cd7b8` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x4cd7b8` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x4cd7b8` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x4cd7b8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x4cd7b8` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x4cd7b8` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x4cd7b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x4cd7b8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x4cd7b8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x4cd7b8` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x4cd7b8` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x4cd7b8` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x4cd7b8` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x4cd7b8` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x4cd7b8` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x4cd7b8` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x4cd7b8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x4cd7b8` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x4cd7b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x4cd7b8` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x4cd7b8` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x4cd7b8` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xc06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x4cd7c0` | **CALL** | `` | `(ram, 0x31d7f0, 8), (unique, 0x10000832, 8)` | Direct function call |
| 649 | `0x4cd7c0` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x4cd7c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x4cd7c0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x4cd7c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x4cd7c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x4cd7c0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x4cd7c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x4cd7c0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x4cd7c0` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x4cd7c0` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x4cd7c0` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x4cd7c0` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x4cd7c0` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x4cd7c0` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x4cd7c0` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x4cd7c0` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x4cd7c0` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x4cd7c0` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x4cd7c0` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x4cd7c0` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x4cd7c0` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x4cd7c0` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x4cd7c0` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x4cd7c0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x4cd7c0` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x4cd7c0` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x4cd7c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x4cd7c0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x4cd7c0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x4cd7c0` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x4cd7c0` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x4cd7c0` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x4cd7c0` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x4cd7c0` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x4cd7c0` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x4cd7c0` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x4cd7c0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x4cd7c0` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x4cd7c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x4cd7c0` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x4cd7c0` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x4cd7c0` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xc09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x4cd7c0` | **PTRSUB** | `(unique, 0x10000832, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x4cd7e0` | **CALL** | `` | `(ram, 0x325d10, 8), (unique, 0x10001ee2, 8), (const, 0xf, 2), (const,...` | Direct function call |
| 693 | `0x4cd7e0` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x4cd7e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4cd7e0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x4cd7e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x4cd7e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x4cd7e0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x4cd7e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4cd7e0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x4cd7e0` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x4cd7e0` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4cd7e0` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x4cd7e0` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4cd7e0` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x4cd7e0` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4cd7e0` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x4cd7e0` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x4cd7e0` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x4cd7e0` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x4cd7e0` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x4cd7e0` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x4cd7e0` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x4cd7e0` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x4cd7e0` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x4cd7e0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x4cd7e0` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x4cd7e0` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x4cd7e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x4cd7e0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x4cd7e0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x4cd7e0` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x4cd7e0` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x4cd7e0` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x4cd7e0` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x4cd7e0` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4cd7e0` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x4cd7e0` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x4cd7e0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x4cd7e0` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4cd7e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x4cd7e0` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4cd7e0` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x4cd7e0` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xc19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x4cd7e0` | **PTRSUB** | `(unique, 0x10001ee2, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 736 | `0x4cd7f8` | **COPY** | `(ram, 0xa82111, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 737 | `0x4cd808` | **COPY** | `(ram, 0xa82114, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 738 | `0x4cd810` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 739 | `0x4cd810` | **CBRANCH** | `` | `(ram, 0x4cd9b0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 740 | `0x4cd82c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (const, 0x42aa0000, 4)` | Floating-point less-than-or-equal |
| 741 | `0x4cd82c` | **CBRANCH** | `` | `(ram, 0x4cd870, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 742 | `0x4cd834` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x42aa0000, 4), (ram, 0xa82418, 4)` | Floating-point less-than |
| 743 | `0x4cd834` | **CBRANCH** | `` | `(ram, 0x4cd870, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 744 | `0x4cd84c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000882, 8), (unique, 0x1000079a, 8)` | Direct function call |
| 745 | `0x4cd84c` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x4cd84c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x4cd84c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x4cd84c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x4cd84c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x4cd84c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x4cd84c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x4cd84c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x4cd84c` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x4cd84c` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x4cd84c` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x4cd84c` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x4cd84c` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x4cd84c` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x4cd84c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x4cd84c` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x4cd84c` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x4cd84c` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4cd84c` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x4cd84c` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x4cd84c` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x4cd84c` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4cd84c` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x4cd84c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x4cd84c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x4cd84c` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x4cd84c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x4cd84c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x4cd84c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x4cd84c` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x4cd84c` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x4cd84c` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4cd84c` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x4cd84c` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x4cd84c` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x4cd84c` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x4cd84c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x4cd84c` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x4cd84c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x4cd84c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x4cd84c` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x4cd84c` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x4cd84c` | **COPY** | `(unique, 0x1000079a, 8)` | `(const, 0x840510, 8)` | Direct copy/assignment of a value |
| 788 | `0x4cd84c` | **PTRSUB** | `(unique, 0x10000882, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x4cd868` | **CALL** | `` | `(ram, 0x321a00, 8), (unique, 0x100007a2, 8), (register, 0x4000, 8), (...` | Direct function call |
| 790 | `0x4cd868` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x4cd868` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x4cd868` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x4cd868` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x4cd868` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x4cd868` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x4cd868` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x4cd868` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x4cd868` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x4cd868` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x4cd868` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x4cd868` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x4cd868` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x4cd868` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x4cd868` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x4cd868` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x4cd868` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x4cd868` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x4cd868` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x4cd868` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x4cd868` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x4cd868` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x4cd868` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x4cd868` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x4cd868` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x4cd868` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x4cd868` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x4cd868` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x4cd868` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x4cd868` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x4cd868` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x4cd868` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x4cd868` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x4cd868` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x4cd868` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x4cd868` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x4cd868` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x4cd868` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x4cd868` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x4cd868` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x4cd868` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x4cd868` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x4cd868` | **COPY** | `(unique, 0x100007a2, 8)` | `(const, 0x840510, 8)` | Direct copy/assignment of a value |
| 833 | `0x4cd86c` | **BRANCH** | `` | `(ram, 0x4cd95c, 1)` | Unconditional jump to target address |
| 834 | `0x4cd880` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(ram, 0x95f830, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 835 | `0x4cd880` | **CBRANCH** | `` | `(ram, 0x4cd95c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 836 | `0x4cd894` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(ram, 0xa82270, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 837 | `0x4cd894` | **CBRANCH** | `` | `(ram, 0x4cd95c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 838 | `0x4cd8b4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(ram, 0x95f830, 4), (ram, 0xa82418, 4)` | Floating-point less-than |
| 839 | `0x4cd8b4` | **CBRANCH** | `` | `(ram, 0x4cd904, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 840 | `0x4cd8bc` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (ram, 0xa8226c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 841 | `0x4cd8bc` | **CBRANCH** | `` | `(ram, 0x4cd904, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 842 | `0x4cd8d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000088a, 8), (unique, 0x100007aa, 8)` | Direct function call |
| 843 | `0x4cd8d4` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x4cd8d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x4cd8d4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x4cd8d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x4cd8d4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x4cd8d4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x4cd8d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x4cd8d4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x4cd8d4` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x4cd8d4` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x4cd8d4` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x4cd8d4` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x4cd8d4` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x4cd8d4` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x4cd8d4` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x4cd8d4` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x4cd8d4` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x4cd8d4` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x4cd8d4` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x4cd8d4` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x4cd8d4` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x4cd8d4` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x4cd8d4` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x4cd8d4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x4cd8d4` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x4cd8d4` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x4cd8d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x4cd8d4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x4cd8d4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x4cd8d4` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x4cd8d4` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x4cd8d4` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x4cd8d4` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x4cd8d4` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x4cd8d4` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x4cd8d4` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x4cd8d4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x4cd8d4` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x4cd8d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x4cd8d4` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x4cd8d4` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x4cd8d4` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x4cd8d4` | **COPY** | `(unique, 0x100007aa, 8)` | `(const, 0x840517, 8)` | Direct copy/assignment of a value |
| 886 | `0x4cd8d4` | **PTRSUB** | `(unique, 0x1000088a, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x4cd8f0` | **CALL** | `` | `(ram, 0x321a00, 8), (unique, 0x100007b2, 8), (register, 0x4000, 8), (...` | Direct function call |
| 888 | `0x4cd8f0` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x4cd8f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x4cd8f0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x4cd8f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x4cd8f0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x4cd8f0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x4cd8f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x4cd8f0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x4cd8f0` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x4cd8f0` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x4cd8f0` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x4cd8f0` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x4cd8f0` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x4cd8f0` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x4cd8f0` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x4cd8f0` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x4cd8f0` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x4cd8f0` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x4cd8f0` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x4cd8f0` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x4cd8f0` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x4cd8f0` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x4cd8f0` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x4cd8f0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x4cd8f0` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x4cd8f0` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x4cd8f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x4cd8f0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x4cd8f0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x4cd8f0` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x4cd8f0` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x4cd8f0` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x4cd8f0` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x4cd8f0` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x4cd8f0` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x4cd8f0` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x4cd8f0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x4cd8f0` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x4cd8f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x4cd8f0` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x4cd8f0` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x4cd8f0` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x4cd8f0` | **COPY** | `(unique, 0x100007b2, 8)` | `(const, 0x840517, 8)` | Direct copy/assignment of a value |
| 931 | `0x4cd8fc` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x3a98, 4)` | Direct copy/assignment of a value |
| 932 | `0x4cd900` | **BRANCH** | `` | `(ram, 0x4cd94c, 1)` | Unconditional jump to target address |
| 933 | `0x4cd908` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (ram, 0xa8226c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 934 | `0x4cd908` | **CBRANCH** | `` | `(ram, 0x4cd95c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 935 | `0x4cd920` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000892, 8), (unique, 0x100007ba, 8)` | Direct function call |
| 936 | `0x4cd920` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x4cd920` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x4cd920` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x4cd920` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x4cd920` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x4cd920` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x4cd920` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x4cd920` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x4cd920` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x4cd920` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x4cd920` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x4cd920` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x4cd920` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x4cd920` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x4cd920` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x4cd920` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x4cd920` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x4cd920` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x4cd920` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x4cd920` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x4cd920` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x4cd920` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x4cd920` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x4cd920` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x4cd920` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x4cd920` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x4cd920` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x4cd920` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x4cd920` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x4cd920` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x4cd920` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x4cd920` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x4cd920` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x4cd920` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x4cd920` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x4cd920` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x4cd920` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x4cd920` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x4cd920` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x4cd920` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x4cd920` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x4cd920` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xd19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x4cd920` | **COPY** | `(unique, 0x100007ba, 8)` | `(const, 0x84051f, 8)` | Direct copy/assignment of a value |
| 979 | `0x4cd920` | **PTRSUB** | `(unique, 0x10000892, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x4cd93c` | **CALL** | `` | `(ram, 0x321a00, 8), (unique, 0x100007c2, 8), (register, 0x4000, 8), (...` | Direct function call |
| 981 | `0x4cd93c` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x4cd93c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x4cd93c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x4cd93c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x4cd93c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x4cd93c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x4cd93c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x4cd93c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x4cd93c` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x4cd93c` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x4cd93c` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x4cd93c` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x4cd93c` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x4cd93c` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x4cd93c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x4cd93c` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x4cd93c` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x4cd93c` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x4cd93c` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x4cd93c` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x4cd93c` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x4cd93c` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x4cd93c` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x4cd93c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x4cd93c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x4cd93c` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x4cd93c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x4cd93c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x4cd93c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x4cd93c` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x4cd93c` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x4cd93c` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x4cd93c` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x4cd93c` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x4cd93c` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x4cd93c` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x4cd93c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x4cd93c` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x4cd93c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x4cd93c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x4cd93c` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x4cd93c` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x4cd93c` | **COPY** | `(unique, 0x100007c2, 8)` | `(const, 0x84051f, 8)` | Direct copy/assignment of a value |
| 1024 | `0x4cd948` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xea60, 4)` | Direct copy/assignment of a value |
| 1025 | `0x4cd94c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (register, 0x4050, 4)` | Integer addition |
| 1026 | `0x4cd94c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x4cd94c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x4cd94c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x4cd94c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x4cd94c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x4cd94c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x4cd94c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x4cd94c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x4cd94c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x4cd94c` | **MULTIEQUAL** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (ram, 0x95f82c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x4cd94c` | **MULTIEQUAL** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (ram, 0x95f82d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x4cd94c` | **MULTIEQUAL** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (ram, 0x95f82e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x4cd94c` | **MULTIEQUAL** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (ram, 0x95f830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x4cd94c` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x4cd94c` | **MULTIEQUAL** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (ram, 0xa7684c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x4cd94c` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x4cd94c` | **MULTIEQUAL** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (ram, 0xa82114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x4cd94c` | **MULTIEQUAL** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (ram, 0xa8225c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x4cd94c` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x4cd94c` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x4cd94c` | **MULTIEQUAL** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x4cd94c` | **MULTIEQUAL** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x4cd94c` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x4cd94c` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x4cd94c` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x4cd94c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x4cd94c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x4cd94c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x4cd94c` | **MULTIEQUAL** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (ram, 0xcdc740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x4cd94c` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x4cd94c` | **MULTIEQUAL** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (ram, 0xcdc850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x4cd94c` | **MULTIEQUAL** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x4cd94c` | **MULTIEQUAL** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x4cd94c` | **MULTIEQUAL** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x4cd94c` | **MULTIEQUAL** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (ram, 0xcdc8ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x4cd94c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x4cd94c` | **MULTIEQUAL** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (ram, 0xcdca28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x4cd94c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x4cd94c` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x4cd94c` | **MULTIEQUAL** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x4cd94c` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x4cd950` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 1068 | `0x4cd95c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x4cd95c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x4cd95c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x4cd95c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x4cd95c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x4cd95c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x4cd95c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x4cd95c` | **MULTIEQUAL** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (ram, 0x95f82c, 1), (ram, 0x95f82c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x4cd95c` | **MULTIEQUAL** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (ram, 0x95f82d, 1), (ram, 0x95f82d, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x4cd95c` | **MULTIEQUAL** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (ram, 0x95f82e, 1), (ram, 0x95f82e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x4cd95c` | **MULTIEQUAL** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (ram, 0x95f830, 4), (ram, 0x95f830, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x4cd95c` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x4cd95c` | **MULTIEQUAL** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (ram, 0xa7684c, 1), (ram, 0xa7684c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x4cd95c` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x4cd95c` | **MULTIEQUAL** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (ram, 0xa82114, 4), (ram, 0xa82114, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x4cd95c` | **MULTIEQUAL** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (ram, 0xa8225c, 8), (ram, 0xa8225c, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x4cd95c` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x4cd95c` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x4cd95c` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4), (ram, 0xa8226c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x4cd95c` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4), (ram, 0xa82270, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x4cd95c` | **MULTIEQUAL** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x4cd95c` | **MULTIEQUAL** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x4cd95c` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x4cd95c` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x4cd95c` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x4cd95c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x4cd95c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x4cd95c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x4cd95c` | **MULTIEQUAL** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (ram, 0xcdc740, 8), (ram, 0xcdc740, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x4cd95c` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x4cd95c` | **MULTIEQUAL** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (ram, 0xcdc850, 1), (ram, 0xcdc850, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x4cd95c` | **MULTIEQUAL** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x4cd95c` | **MULTIEQUAL** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x4cd95c` | **MULTIEQUAL** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x4cd95c` | **MULTIEQUAL** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (ram, 0xcdc8ca, 2), (ram, 0xcdc8ca, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x4cd95c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x4cd95c` | **MULTIEQUAL** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (ram, 0xcdca28, 1), (ram, 0xcdca28, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x4cd95c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x4cd95c` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x4cd95c` | **MULTIEQUAL** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x4cd95c` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x4cd968` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x95f834, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 1110 | `0x4cd96c` | **CBRANCH** | `` | `(ram, 0x4cd998, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1111 | `0x4cd97c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa8226c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1112 | `0x4cd97c` | **CBRANCH** | `` | `(ram, 0x4cd998, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1113 | `0x4cd990` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x7530, 4)` | Integer addition |
| 1114 | `0x4cd998` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x4cd9a4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1116 | `0x4cd9a4` | **CBRANCH** | `` | `(ram, 0x4cd740, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1117 | `0x4cd9a4` | **COPY** | `(unique, 0x10001e65, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1118 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0xa82418, 4)` | `(unique, 0x10001e65, 4), (ram, 0xa82418, 4), (ram, 0xa82418, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x4cd9a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x4cd9a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x4cd9a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x4cd9a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x4cd9a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x4cd9a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x4cd9a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (ram, 0x95f82c, 1), (ram, 0x95f82c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (ram, 0x95f82d, 1), (ram, 0x95f82d, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (ram, 0x95f82e, 1), (ram, 0x95f82e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (ram, 0x95f830, 4), (ram, 0x95f830, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (ram, 0xa7684c, 1), (ram, 0xa7684c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (ram, 0xa82114, 4), (ram, 0xa82114, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (ram, 0xa8225c, 8), (ram, 0xa8225c, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4), (ram, 0xa8226c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4), (ram, 0xa82270, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (ram, 0xcdc740, 8), (ram, 0xcdc740, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (ram, 0xcdc850, 1), (ram, 0xcdc850, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (ram, 0xcdc8ca, 2), (ram, 0xcdc8ca, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (ram, 0xcdca28, 1), (ram, 0xcdca28, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x4cd9a8` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x4cd9ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1161 | `0x4cd9ac` | **CBRANCH** | `` | `(ram, 0x4cdaac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1162 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (ram, 0xa82418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x4cd9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x4cd9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x4cd9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x4cd9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x4cd9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x4cd9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x4cd9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (ram, 0x95f82c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (ram, 0x95f82d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (ram, 0x95f82e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (ram, 0x95f830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (ram, 0xa7684c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (ram, 0xa82114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (ram, 0xa8225c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (ram, 0xcdc740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (ram, 0xcdc850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (ram, 0xcdc8ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (ram, 0xcdca28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x4cd9b0` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x4cd9b4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcdca28, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1205 | `0x4cd9b4` | **CBRANCH** | `` | `(ram, 0x4cdaac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1206 | `0x4cd9b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1207 | `0x4cd9b8` | **PTRSUB** | `(unique, 0x10000a7a, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1208 | `0x4cd9b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a7a, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x4cd9bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x4cd9c0` | **CALL** | `` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 1211 | `0x4cd9c0` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x4cd9c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x4cd9c0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x4cd9c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x4cd9c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x4cd9c0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x4cd9c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x4cd9c0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x4cd9c0` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x4cd9c0` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x4cd9c0` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x4cd9c0` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x4cd9c0` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x4cd9c0` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x4cd9c0` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x4cd9c0` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x4cd9c0` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x4cd9c0` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x4cd9c0` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x4cd9c0` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x4cd9c0` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x4cd9c0` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x4cd9c0` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x4cd9c0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x4cd9c0` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x4cd9c0` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x4cd9c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x4cd9c0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x4cd9c0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x4cd9c0` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x4cd9c0` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x4cd9c0` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x4cd9c0` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x4cd9c0` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x4cd9c0` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x4cd9c0` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x4cd9c0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x4cd9c0` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x4cd9c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x4cd9c0` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x4cd9c0` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x4cd9c0` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x4cd9c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1254 | `0x4cd9c8` | **PTRSUB** | `(unique, 0x10000a9a, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1255 | `0x4cd9c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a9a, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 1256 | `0x4cd9cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 1257 | `0x4cd9d0` | **CBRANCH** | `` | `(ram, 0x4cd9e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1258 | `0x4cd9d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| 1259 | `0x4cd9d8` | **CBRANCH** | `` | `(ram, 0x4cda20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1260 | `0x4cd9dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1261 | `0x4cd9dc` | **PTRSUB** | `(unique, 0x10000ab2, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1262 | `0x4cd9dc` | **PTRSUB** | `(unique, 0x10000ac2, 8)` | `(unique, 0x10000ab2, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x4cd9dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ac2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x4cd9e0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005d3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1265 | `0x4cd9e0` | **CBRANCH** | `` | `(ram, 0x4cdaac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1266 | `0x4cd9e0` | **INT_RIGHT** | `(unique, 0x100005d2, 1)` | `(unique, 0x10001eea, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1267 | `0x4cd9e0` | **INT_AND** | `(unique, 0x100005d3, 1)` | `(unique, 0x100005d2, 1), (const, 0x1, 1)` | Bitwise AND |
| 1268 | `0x4cd9e0` | **CAST** | `(unique, 0x10001eea, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1269 | `0x4cd9e4` | **CALL** | `` | `(ram, 0x331600, 8), (ram, 0xcdc910, 8)` | Direct function call |
| 1270 | `0x4cd9e4` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x4cd9e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x4cd9e4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x4cd9e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x4cd9e4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x4cd9e4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x4cd9e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x4cd9e4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x4cd9e4` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x4cd9e4` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x4cd9e4` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x4cd9e4` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x4cd9e4` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x4cd9e4` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x4cd9e4` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x4cd9e4` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x4cd9e4` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x4cd9e4` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x4cd9e4` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x4cd9e4` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x4cd9e4` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x4cd9e4` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x4cd9e4` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x4cd9e4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x4cd9e4` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x4cd9e4` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x4cd9e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x4cd9e4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x4cd9e4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x4cd9e4` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x4cd9e4` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x4cd9e4` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x4cd9e4` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x4cd9e4` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x4cd9e4` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x4cd9e4` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x4cd9e4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x4cd9e4` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x4cd9e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x4cd9e4` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x4cd9e4` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x4cd9e4` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x4cd9ec` | **CALL** | `` | `(ram, 0x32d1d0, 8), (unique, 0x1000086a, 8)` | Direct function call |
| 1313 | `0x4cd9ec` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x4cd9ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x4cd9ec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x4cd9ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x4cd9ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x4cd9ec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x4cd9ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x4cd9ec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x4cd9ec` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x4cd9ec` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x4cd9ec` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x4cd9ec` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x4cd9ec` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x4cd9ec` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x4cd9ec` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x4cd9ec` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x4cd9ec` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x4cd9ec` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x4cd9ec` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x4cd9ec` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x4cd9ec` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x4cd9ec` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x4cd9ec` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x4cd9ec` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x4cd9ec` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x4cd9ec` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x4cd9ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x4cd9ec` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x4cd9ec` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x4cd9ec` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x4cd9ec` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x4cd9ec` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x4cd9ec` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x4cd9ec` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x4cd9ec` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x4cd9ec` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x4cd9ec` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x4cd9ec` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x4cd9ec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x4cd9ec` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x4cd9ec` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x4cd9ec` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x4cd9ec` | **PTRSUB** | `(unique, 0x10000862, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 1356 | `0x4cd9ec` | **PTRADD** | `(unique, 0x1000086a, 8)` | `(unique, 0x10000862, 8), (const, 0x1, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 1357 | `0x4cda04` | **COPY** | `(ram, 0xa82111, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1358 | `0x4cda18` | **COPY** | `(ram, 0xa82114, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1359 | `0x4cda1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1360 | `0x4cda1c` | **PTRSUB** | `(unique, 0x10000ae2, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1361 | `0x4cda1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ae2, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 1362 | `0x4cda20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x3f, 4)` | Integer inequality comparison (!=) |
| 1363 | `0x4cda20` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (ram, 0xa82418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x4cda20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x4cda20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x4cda20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x4cda20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x4cda20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x4cda20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x4cda20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (ram, 0x95f82c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (ram, 0x95f82d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (ram, 0x95f82e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (ram, 0x95f830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (ram, 0xa7684c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (ram, 0xa82114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (ram, 0xa8225c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1382 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1384 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (ram, 0xcdc740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (ram, 0xcdc850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (ram, 0xcdc8ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (ram, 0xcdca28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x4cda20` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x4cda24` | **CBRANCH** | `` | `(ram, 0x4cdaac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1407 | `0x4cda28` | **CALL** | `` | `(ram, 0x331600, 8), (ram, 0xcdc910, 8)` | Direct function call |
| 1408 | `0x4cda28` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x4cda28` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x4cda28` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x4cda28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x4cda28` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x4cda28` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x4cda28` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x4cda28` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x4cda28` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x4cda28` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x4cda28` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x4cda28` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x4cda28` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x4cda28` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x4cda28` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x4cda28` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x4cda28` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x4cda28` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x4cda28` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x4cda28` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x4cda28` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x4cda28` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x4cda28` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x4cda28` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x4cda28` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x4cda28` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x4cda28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x4cda28` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x4cda28` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x4cda28` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x4cda28` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x4cda28` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x4cda28` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x4cda28` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x4cda28` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x4cda28` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x4cda28` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x4cda28` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x4cda28` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x4cda28` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x4cda28` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x4cda28` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x4cda30` | **CALL** | `` | `(ram, 0x31d7f0, 8), (unique, 0x1000087a, 8)` | Direct function call |
| 1451 | `0x4cda30` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x4cda30` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x4cda30` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x4cda30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x4cda30` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x4cda30` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x4cda30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x4cda30` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x4cda30` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x4cda30` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x4cda30` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x4cda30` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x4cda30` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x4cda30` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x4cda30` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x4cda30` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x4cda30` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x4cda30` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x4cda30` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x4cda30` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x4cda30` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x4cda30` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x4cda30` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x4cda30` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x4cda30` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x4cda30` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x4cda30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x4cda30` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x4cda30` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x4cda30` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x4cda30` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x4cda30` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x4cda30` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x4cda30` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x4cda30` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x4cda30` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x4cda30` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x4cda30` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x4cda30` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x4cda30` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x4cda30` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x4cda30` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x4cda30` | **PTRSUB** | `(unique, 0x10000872, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 1494 | `0x4cda30` | **PTRADD** | `(unique, 0x1000087a, 8)` | `(unique, 0x10000872, 8), (const, 0x1, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 1495 | `0x4cda50` | **CALL** | `` | `(ram, 0x325d10, 8), (unique, 0x10001eeb, 8), (const, 0xf, 2), (const,...` | Direct function call |
| 1496 | `0x4cda50` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x4cda50` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x4cda50` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x4cda50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x4cda50` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x4cda50` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x4cda50` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x4cda50` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x4cda50` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x4cda50` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x4cda50` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x4cda50` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x4cda50` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x4cda50` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x4cda50` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x4cda50` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x4cda50` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x4cda50` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x4cda50` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x4cda50` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x4cda50` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x4cda50` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x4cda50` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x4cda50` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x4cda50` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x4cda50` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x4cda50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x4cda50` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x4cda50` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x4cda50` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x4cda50` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x4cda50` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x4cda50` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x4cda50` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x4cda50` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x4cda50` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x4cda50` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x4cda50` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x4cda50` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x4cda50` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x4cda50` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x4cda50` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x4cda50` | **PTRSUB** | `(unique, 0x10001eeb, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1539 | `0x4cda70` | **COPY** | `(ram, 0xa82111, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 1540 | `0x4cda84` | **COPY** | `(ram, 0xa82114, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1541 | `0x4cda88` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd1ff80, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1542 | `0x4cda88` | **CBRANCH** | `` | `(ram, 0x4cdad4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1543 | `0x4cda9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000089a, 8), (unique, 0x100007ca, 8)` | Direct function call |
| 1544 | `0x4cda9c` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x4cda9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x4cda9c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x4cda9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x4cda9c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x4cda9c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x4cda9c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x4cda9c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x4cda9c` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x4cda9c` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x4cda9c` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x4cda9c` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x4cda9c` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x4cda9c` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x4cda9c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x4cda9c` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x4cda9c` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x4cda9c` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x4cda9c` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x4cda9c` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x4cda9c` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x4cda9c` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x4cda9c` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x4cda9c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x4cda9c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x4cda9c` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x4cda9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x4cda9c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x4cda9c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x4cda9c` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x4cda9c` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x4cda9c` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x4cda9c` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x4cda9c` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x4cda9c` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x4cda9c` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x4cda9c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x4cda9c` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x4cda9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x4cda9c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x4cda9c` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x4cda9c` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x4cda9c` | **COPY** | `(unique, 0x100007ca, 8)` | `(const, 0x840527, 8)` | Direct copy/assignment of a value |
| 1587 | `0x4cda9c` | **PTRSUB** | `(unique, 0x1000089a, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1588 | `0x4cdaa8` | **CALL** | `` | `(ram, 0x327140, 8), (register, 0x4000, 8), (const, 0x1388, 4), (const...` | Direct function call |
| 1589 | `0x4cdaa8` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x4cdaa8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x4cdaa8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x4cdaa8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x4cdaa8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x4cdaa8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x4cdaa8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x4cdaa8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x4cdaa8` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x4cdaa8` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x4cdaa8` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x4cdaa8` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x4cdaa8` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x4cdaa8` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x4cdaa8` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x4cdaa8` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x4cdaa8` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x4cdaa8` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x4cdaa8` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x4cdaa8` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x4cdaa8` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x4cdaa8` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x4cdaa8` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x4cdaa8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x4cdaa8` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x4cdaa8` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x4cdaa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x4cdaa8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x4cdaa8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x4cdaa8` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x4cdaa8` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x4cdaa8` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x4cdaa8` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x4cdaa8` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x4cdaa8` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x4cdaa8` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x4cdaa8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x4cdaa8` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x4cdaa8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x4cdaa8` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x4cdaa8` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x4cdaa8` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (ram, 0xa82418, 4), (ram, 0xa82418, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x4cdaac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x4cdaac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x4cdaac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x4cdaac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1636 | `0x4cdaac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x4cdaac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1638 | `0x4cdaac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (ram, 0x95f82c, 1), (ram, 0x95f82c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1640 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (ram, 0x95f82d, 1), (ram, 0x95f82d, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (ram, 0x95f82e, 1), (ram, 0x95f82e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1642 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (ram, 0x95f830, 4), (ram, 0x95f830, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (ram, 0xa7684c, 1), (ram, 0xa7684c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1646 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (ram, 0xa82114, 4), (ram, 0xa82114, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (ram, 0xa8225c, 8), (ram, 0xa8225c, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1648 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1649 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4), (ram, 0xa8226c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1651 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4), (ram, 0xa82270, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1652 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1653 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1656 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1657 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (ram, 0xcdc740, 8), (ram, 0xcdc740, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (ram, 0xcdc850, 1), (ram, 0xcdc850, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (ram, 0xcdc8ca, 2), (ram, 0xcdc8ca, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (ram, 0xcdca28, 1), (ram, 0xcdca28, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1671 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x4cdaac` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1673 | `0x4cdab8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer subtraction |
| 1674 | `0x4cdab8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xa82111, 1)` | Zero-extend integer to a larger bit-width |
| 1675 | `0x4cdabc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1676 | `0x4cdac0` | **CBRANCH** | `` | `(ram, 0x4cdb88, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1677 | `0x4cdac4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 1678 | `0x4cdac8` | **CBRANCH** | `` | `(ram, 0x4cdc38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1679 | `0x4cdacc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa82111, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 1680 | `0x4cdad0` | **CBRANCH** | `` | `(ram, 0x4ce588, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1681 | `0x4cdad4` | **CALL** | `` | `(ram, 0x32a5f0, 8)` | Direct function call |
| 1682 | `0x4cdad4` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (ram, 0xa82418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1684 | `0x4cdad4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x4cdad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1686 | `0x4cdad4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x4cdad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x4cdad4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x4cdad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1690 | `0x4cdad4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x4cdad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1692 | `0x4cdad4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x4cdad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1694 | `0x4cdad4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x4cdad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x4cdad4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x4cdad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x4cdad4` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (ram, 0x95f82c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x4cdad4` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (ram, 0x95f82d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x4cdad4` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (ram, 0x95f82e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x4cdad4` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (ram, 0x95f830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x4cdad4` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x4cdad4` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (ram, 0xa7684c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x4cdad4` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x4cdad4` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (ram, 0xa82114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x4cdad4` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (ram, 0xa8225c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x4cdad4` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x4cdad4` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x4cdad4` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x4cdad4` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x4cdad4` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1726 | `0x4cdad4` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1728 | `0x4cdad4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1730 | `0x4cdad4` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1732 | `0x4cdad4` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1734 | `0x4cdad4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1736 | `0x4cdad4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x4cdad4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x4cdad4` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (ram, 0xcdc740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x4cdad4` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x4cdad4` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (ram, 0xcdc850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x4cdad4` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x4cdad4` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x4cdad4` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1752 | `0x4cdad4` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (ram, 0xcdc8ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1754 | `0x4cdad4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1756 | `0x4cdad4` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (ram, 0xcdca28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1758 | `0x4cdad4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1760 | `0x4cdad4` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1762 | `0x4cdad4` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x4cdad4` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x4cdad4` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1766 | `0x4cdaf8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc564, 4), (ram, 0xa82114, 4)` | Integer subtraction |
| 1767 | `0x4cdb04` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (ram, 0xa82114, 4)` | Integer subtraction |
| 1768 | `0x4cdb08` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x79a00, 4), (const, 0xbb9, 4)` | Unsigned integer less-than (<) |
| 1769 | `0x4cdb08` | **CBRANCH** | `` | `(ram, 0x4cdb40, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1770 | `0x4cdb0c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xbb8, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 1771 | `0x4cdb10` | **CBRANCH** | `` | `(ram, 0x4cdb40, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1772 | `0x4cdb2c` | **CALL** | `` | `(ram, 0x329ce0, 8), (unique, 0x100007d2, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 1773 | `0x4cdb2c` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x4cdb2c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x4cdb2c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x4cdb2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x4cdb2c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x4cdb2c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x4cdb2c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x4cdb2c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x4cdb2c` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x4cdb2c` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x4cdb2c` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x4cdb2c` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x4cdb2c` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x4cdb2c` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x4cdb2c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x4cdb2c` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x4cdb2c` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x4cdb2c` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x4cdb2c` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x4cdb2c` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x4cdb2c` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x4cdb2c` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x4cdb2c` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x4cdb2c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x4cdb2c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x4cdb2c` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x4cdb2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x4cdb2c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x4cdb2c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x4cdb2c` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x4cdb2c` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x4cdb2c` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x4cdb2c` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x4cdb2c` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x4cdb2c` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x4cdb2c` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x4cdb2c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x4cdb2c` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x4cdb2c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x4cdb2c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x4cdb2c` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x4cdb2c` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x4cdb2c` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1816 | `0x4cdb3c` | **CALL** | `` | `(ram, 0x32ef70, 8), (unique, 0x100007da, 8), (const, 0x40000000, 4), ...` | Direct function call |
| 1817 | `0x4cdb3c` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x4cdb3c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x4cdb3c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x4cdb3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x4cdb3c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x4cdb3c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x4cdb3c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x4cdb3c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x4cdb3c` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x4cdb3c` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x4cdb3c` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x4cdb3c` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x4cdb3c` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x4cdb3c` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x4cdb3c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x4cdb3c` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x4cdb3c` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x4cdb3c` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x4cdb3c` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x4cdb3c` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x4cdb3c` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x4cdb3c` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x4cdb3c` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x4cdb3c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x4cdb3c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x4cdb3c` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x4cdb3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x4cdb3c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x4cdb3c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x4cdb3c` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x4cdb3c` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x4cdb3c` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x4cdb3c` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x4cdb3c` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x4cdb3c` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x4cdb3c` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x4cdb3c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x4cdb3c` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x4cdb3c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x4cdb3c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x4cdb3c` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x4cdb3c` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x4cdb3c` | **PTRSUB** | `(unique, 0x100007da, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1860 | `0x4cdb40` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321000, 8)` | Direct function call |
| 1861 | `0x4cdb40` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (ram, 0xa82418, 4), (ram, 0xa82418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x4cdb40` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x4cdb40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x4cdb40` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x4cdb40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1867 | `0x4cdb40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x4cdb40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1869 | `0x4cdb40` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x4cdb40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x4cdb40` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x4cdb40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x4cdb40` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x4cdb40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1875 | `0x4cdb40` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x4cdb40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1877 | `0x4cdb40` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (ram, 0x95f82c, 1), (ram, 0x95f82c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1879 | `0x4cdb40` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (ram, 0x95f82d, 1), (ram, 0x95f82d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1881 | `0x4cdb40` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (ram, 0x95f82e, 1), (ram, 0x95f82e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1883 | `0x4cdb40` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (ram, 0x95f830, 4), (ram, 0x95f830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1885 | `0x4cdb40` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1887 | `0x4cdb40` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (ram, 0xa7684c, 1), (ram, 0xa7684c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1889 | `0x4cdb40` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1891 | `0x4cdb40` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (ram, 0xa82114, 4), (ram, 0xa82114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1893 | `0x4cdb40` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (ram, 0xa8225c, 8), (ram, 0xa8225c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1895 | `0x4cdb40` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1897 | `0x4cdb40` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1899 | `0x4cdb40` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4), (ram, 0xa8226c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1901 | `0x4cdb40` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4), (ram, 0xa82270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1903 | `0x4cdb40` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1905 | `0x4cdb40` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1907 | `0x4cdb40` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1909 | `0x4cdb40` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1911 | `0x4cdb40` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1913 | `0x4cdb40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1915 | `0x4cdb40` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1917 | `0x4cdb40` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1919 | `0x4cdb40` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (ram, 0xcdc740, 8), (ram, 0xcdc740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1921 | `0x4cdb40` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1923 | `0x4cdb40` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (ram, 0xcdc850, 1), (ram, 0xcdc850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1925 | `0x4cdb40` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1927 | `0x4cdb40` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1929 | `0x4cdb40` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1931 | `0x4cdb40` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (ram, 0xcdc8ca, 2), (ram, 0xcdc8ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1933 | `0x4cdb40` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1935 | `0x4cdb40` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (ram, 0xcdca28, 1), (ram, 0xcdca28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1937 | `0x4cdb40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1939 | `0x4cdb40` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1941 | `0x4cdb40` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1943 | `0x4cdb40` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x4cdb40` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1945 | `0x4cdb50` | **CBRANCH** | `` | `(ram, 0x4cdd2c, 1), (unique, 0x10001c6f, 1)` | Conditional branch based on boolean condition |
| 1946 | `0x4cdb50` | **INT_EQUAL** | `(unique, 0x1000062f, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1947 | `0x4cdb50` | **INT_EQUAL** | `(unique, 0x10000630, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1948 | `0x4cdb50` | **BOOL_AND** | `(unique, 0x10001c6f, 1)` | `(unique, 0x1000062f, 1), (unique, 0x10000630, 1)` | Boolean AND |
| 1949 | `0x4cdb54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1950 | `0x4cdb54` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x4cdb54` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x4cdb54` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x4cdb54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x4cdb54` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x4cdb54` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x4cdb54` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x4cdb54` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x4cdb54` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x4cdb54` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x4cdb54` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x4cdb54` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x4cdb54` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x4cdb54` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x4cdb54` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x4cdb54` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x4cdb54` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x4cdb54` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x4cdb54` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x4cdb54` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x4cdb54` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x4cdb54` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x4cdb54` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x4cdb54` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x4cdb54` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x4cdb54` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x4cdb54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x4cdb54` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x4cdb54` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x4cdb54` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x4cdb54` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x4cdb54` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x4cdb54` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x4cdb54` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x4cdb54` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x4cdb54` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x4cdb54` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x4cdb54` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x4cdb54` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x4cdb54` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x4cdb54` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x4cdb54` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x4cdb60` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1993 | `0x4cdb64` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 1994 | `0x4cdb68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 1995 | `0x4cdb6c` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 1996 | `0x4cdb6c` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 1997 | `0x4cdb70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1998 | `0x4cdb70` | **CBRANCH** | `` | `(ram, 0x4cdcfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1999 | `0x4cdb78` | **COPY** | `(ram, 0xcdc8c8, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 2000 | `0x4cdba8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc564, 4), (ram, 0xa82114, 4)` | Integer subtraction |
| 2001 | `0x4cdbb4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (ram, 0xa82114, 4)` | Integer subtraction |
| 2002 | `0x4cdbb8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x79a00, 4), (const, 0xbb9, 4)` | Unsigned integer less-than (<) |
| 2003 | `0x4cdbb8` | **CBRANCH** | `` | `(ram, 0x4cdbf0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2004 | `0x4cdbbc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xbb8, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 2005 | `0x4cdbc0` | **CBRANCH** | `` | `(ram, 0x4cdbf0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2006 | `0x4cdbdc` | **CALL** | `` | `(ram, 0x329ce0, 8), (unique, 0x100007e2, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 2007 | `0x4cdbdc` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x4cdbdc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x4cdbdc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x4cdbdc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x4cdbdc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x4cdbdc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x4cdbdc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x4cdbdc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x4cdbdc` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x4cdbdc` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x4cdbdc` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x4cdbdc` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x4cdbdc` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x4cdbdc` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x4cdbdc` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x4cdbdc` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x4cdbdc` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x4cdbdc` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x4cdbdc` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x4cdbdc` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x4cdbdc` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x4cdbdc` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x4cdbdc` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x4cdbdc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x4cdbdc` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x4cdbdc` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x4cdbdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x4cdbdc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x4cdbdc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x4cdbdc` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x4cdbdc` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x4cdbdc` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x4cdbdc` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x4cdbdc` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x4cdbdc` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x4cdbdc` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x4cdbdc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x4cdbdc` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x4cdbdc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x4cdbdc` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x4cdbdc` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x4cdbdc` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x4cdbdc` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2050 | `0x4cdbec` | **CALL** | `` | `(ram, 0x32ef70, 8), (unique, 0x100007ea, 8), (const, 0x40000000, 4), ...` | Direct function call |
| 2051 | `0x4cdbec` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x4cdbec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x4cdbec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x4cdbec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x4cdbec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x4cdbec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x4cdbec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x4cdbec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x4cdbec` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x4cdbec` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x4cdbec` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x4cdbec` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x4cdbec` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x4cdbec` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x4cdbec` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x4cdbec` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x4cdbec` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x4cdbec` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x4cdbec` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x4cdbec` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x4cdbec` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x4cdbec` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x4cdbec` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x4cdbec` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x4cdbec` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x4cdbec` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x4cdbec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x4cdbec` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x4cdbec` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x4cdbec` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x4cdbec` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x4cdbec` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x4cdbec` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x4cdbec` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x4cdbec` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x4cdbec` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x4cdbec` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x4cdbec` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x4cdbec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x4cdbec` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x4cdbec` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x4cdbec` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x4cdbec` | **PTRSUB** | `(unique, 0x100007ea, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2094 | `0x4cdbf0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (const, 0xbb9, 4)` | Unsigned integer less-than (<) |
| 2095 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (ram, 0xa82418, 4), (ram, 0xa82418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2096 | `0x4cdbf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2097 | `0x4cdbf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2098 | `0x4cdbf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2099 | `0x4cdbf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2100 | `0x4cdbf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2101 | `0x4cdbf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2102 | `0x4cdbf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2103 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (ram, 0x95f82c, 1), (ram, 0x95f82c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2104 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (ram, 0x95f82d, 1), (ram, 0x95f82d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2105 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (ram, 0x95f82e, 1), (ram, 0x95f82e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2106 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (ram, 0x95f830, 4), (ram, 0x95f830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2107 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2108 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (ram, 0xa7684c, 1), (ram, 0xa7684c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2109 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2110 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (ram, 0xa82114, 4), (ram, 0xa82114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2111 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (ram, 0xa8225c, 8), (ram, 0xa8225c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2112 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2113 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2114 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4), (ram, 0xa8226c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2115 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4), (ram, 0xa82270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2116 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2117 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2118 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2119 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2120 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2121 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2122 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2123 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2124 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (ram, 0xcdc740, 8), (ram, 0xcdc740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2125 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2126 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (ram, 0xcdc850, 1), (ram, 0xcdc850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2127 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2128 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2129 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2130 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (ram, 0xcdc8ca, 2), (ram, 0xcdc8ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2131 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2132 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (ram, 0xcdca28, 1), (ram, 0xcdca28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2133 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2134 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2135 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2136 | `0x4cdbf0` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2137 | `0x4cdbf4` | **CBRANCH** | `` | `(ram, 0x4ce588, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2138 | `0x4cdc04` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcba927, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2139 | `0x4cdc04` | **CBRANCH** | `` | `(ram, 0x4ce588, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2140 | `0x4cdc0c` | **COPY** | `(ram, 0xcdc850, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2141 | `0x4cdc10` | **COPY** | `(ram, 0xa82111, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2142 | `0x4cdc14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2143 | `0x4cdc14` | **PTRSUB** | `(unique, 0x10000b02, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2144 | `0x4cdc14` | **PTRSUB** | `(unique, 0x10000b12, 8)` | `(unique, 0x10000b02, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2145 | `0x4cdc14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b12, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2146 | `0x4cdc18` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005d5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2147 | `0x4cdc18` | **CBRANCH** | `` | `(ram, 0x4cddf0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2148 | `0x4cdc18` | **INT_AND** | `(unique, 0x100005d5, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 2149 | `0x4cdc1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2150 | `0x4cdc1c` | **PTRSUB** | `(unique, 0x10000b2a, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2151 | `0x4cdc1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b2a, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 2152 | `0x4cdc20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2153 | `0x4cdc20` | **CBRANCH** | `` | `(ram, 0x4cddf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2154 | `0x4cdc24` | **LOAD** | `(unique, 0x10001ef3, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2155 | `0x4cdc24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 2156 | `0x4cdc24` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001ef3, 8)` | Type cast without changing bit representation |
| 2157 | `0x4cdc28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (ram, 0xcdc738, 8)` | Integer equality comparison (==) |
| 2158 | `0x4cdc2c` | **CBRANCH** | `` | `(ram, 0x4cddb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2159 | `0x4cdc30` | **CALL** | `` | `(ram, 0x318ee0, 8), (register, 0x4000, 8), (unique, 0x10001f0e, 8)` | Direct function call |
| 2160 | `0x4cdc30` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x4cdc30` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x4cdc30` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x4cdc30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x4cdc30` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x4cdc30` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x4cdc30` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x4cdc30` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x4cdc30` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x4cdc30` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x4cdc30` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x4cdc30` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x4cdc30` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x4cdc30` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x4cdc30` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x4cdc30` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x4cdc30` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x4cdc30` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x4cdc30` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x4cdc30` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x4cdc30` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x4cdc30` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x4cdc30` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x4cdc30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x4cdc30` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x4cdc30` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x4cdc30` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x4cdc30` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x4cdc30` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x4cdc30` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x4cdc30` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x4cdc30` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x4cdc30` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x4cdc30` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x4cdc30` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x4cdc30` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x4cdc30` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x4cdc30` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x4cdc30` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x4cdc30` | **PTRSUB** | `(unique, 0x10001f0e, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2200 | `0x4cdc34` | **BRANCH** | `` | `(ram, 0x4cddf0, 1)` | Unconditional jump to target address |
| 2201 | `0x4cdc38` | **CALL** | `` | `(ram, 0x32a5f0, 8)` | Direct function call |
| 2202 | `0x4cdc38` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x4cdc38` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x4cdc38` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x4cdc38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x4cdc38` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x4cdc38` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x4cdc38` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x4cdc38` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x4cdc38` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x4cdc38` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x4cdc38` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x4cdc38` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x4cdc38` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x4cdc38` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x4cdc38` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x4cdc38` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x4cdc38` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x4cdc38` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x4cdc38` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x4cdc38` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x4cdc38` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x4cdc38` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x4cdc38` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x4cdc38` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x4cdc38` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x4cdc38` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x4cdc38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x4cdc38` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x4cdc38` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x4cdc38` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x4cdc38` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x4cdc38` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x4cdc38` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x4cdc38` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x4cdc38` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x4cdc38` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x4cdc38` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x4cdc38` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x4cdc38` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x4cdc38` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x4cdc38` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x4cdc38` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x4cdc5c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc564, 4), (ram, 0xa82114, 4)` | Integer subtraction |
| 2245 | `0x4cdc68` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (ram, 0xa82114, 4)` | Integer subtraction |
| 2246 | `0x4cdc6c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x79a00, 4), (const, 0xbb9, 4)` | Unsigned integer less-than (<) |
| 2247 | `0x4cdc6c` | **CBRANCH** | `` | `(ram, 0x4cdca4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2248 | `0x4cdc70` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xbb8, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 2249 | `0x4cdc74` | **CBRANCH** | `` | `(ram, 0x4cdca4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2250 | `0x4cdc90` | **CALL** | `` | `(ram, 0x329ce0, 8), (unique, 0x100007f2, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 2251 | `0x4cdc90` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x4cdc90` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x4cdc90` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x4cdc90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x4cdc90` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x4cdc90` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x4cdc90` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x4cdc90` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x4cdc90` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x4cdc90` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x4cdc90` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x4cdc90` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x4cdc90` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x4cdc90` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x4cdc90` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x4cdc90` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x4cdc90` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x4cdc90` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x4cdc90` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x4cdc90` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x4cdc90` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x4cdc90` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x4cdc90` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x4cdc90` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x4cdc90` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x4cdc90` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x4cdc90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x4cdc90` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x4cdc90` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x4cdc90` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x4cdc90` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x4cdc90` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x4cdc90` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x4cdc90` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x4cdc90` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x4cdc90` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x4cdc90` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x4cdc90` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x4cdc90` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x4cdc90` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x4cdc90` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x4cdc90` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x4cdc90` | **PTRSUB** | `(unique, 0x100007f2, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2294 | `0x4cdca0` | **CALL** | `` | `(ram, 0x32ef70, 8), (unique, 0x100007fa, 8), (const, 0x40000000, 4), ...` | Direct function call |
| 2295 | `0x4cdca0` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x4cdca0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x4cdca0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x4cdca0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x4cdca0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x4cdca0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x4cdca0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x4cdca0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x4cdca0` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x4cdca0` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x4cdca0` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x4cdca0` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x4cdca0` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x4cdca0` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x4cdca0` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x4cdca0` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x4cdca0` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x4cdca0` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x4cdca0` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x4cdca0` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x4cdca0` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x4cdca0` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x4cdca0` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x4cdca0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x4cdca0` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x4cdca0` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x4cdca0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x4cdca0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x4cdca0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x4cdca0` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x4cdca0` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x4cdca0` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x4cdca0` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x4cdca0` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x4cdca0` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x4cdca0` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x4cdca0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x4cdca0` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x4cdca0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x4cdca0` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x4cdca0` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x4cdca0` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x4cdca0` | **PTRSUB** | `(unique, 0x100007fa, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2338 | `0x4cdca4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (const, 0xbb9, 4)` | Unsigned integer less-than (<) |
| 2339 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (ram, 0xa82418, 4), (ram, 0xa82418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2340 | `0x4cdca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2341 | `0x4cdca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2342 | `0x4cdca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2343 | `0x4cdca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2344 | `0x4cdca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2345 | `0x4cdca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2346 | `0x4cdca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2347 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (ram, 0x95f82c, 1), (ram, 0x95f82c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2348 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (ram, 0x95f82d, 1), (ram, 0x95f82d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2349 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (ram, 0x95f82e, 1), (ram, 0x95f82e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2350 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (ram, 0x95f830, 4), (ram, 0x95f830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2351 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2352 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (ram, 0xa7684c, 1), (ram, 0xa7684c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2353 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2354 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (ram, 0xa82114, 4), (ram, 0xa82114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2355 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (ram, 0xa8225c, 8), (ram, 0xa8225c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2356 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2357 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2358 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4), (ram, 0xa8226c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2359 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4), (ram, 0xa82270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2360 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2361 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2362 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2363 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2364 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2365 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2366 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2367 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2368 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (ram, 0xcdc740, 8), (ram, 0xcdc740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2369 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2370 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (ram, 0xcdc850, 1), (ram, 0xcdc850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2371 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2372 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2373 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2374 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (ram, 0xcdc8ca, 2), (ram, 0xcdc8ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2375 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2376 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (ram, 0xcdca28, 1), (ram, 0xcdca28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2377 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2378 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2379 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2380 | `0x4cdca4` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2381 | `0x4cdca8` | **CBRANCH** | `` | `(ram, 0x4ce588, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2382 | `0x4cdcb8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcba927, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2383 | `0x4cdcb8` | **CBRANCH** | `` | `(ram, 0x4ce588, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2384 | `0x4cdcc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2385 | `0x4cdccc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2386 | `0x4cdcd8` | **CBRANCH** | `` | `(ram, 0x4ce2a8, 1), (unique, 0x10000762, 1)` | Conditional branch based on boolean condition |
| 2387 | `0x4cdcd8` | **BOOL_OR** | `(unique, 0x10000762, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 2388 | `0x4cdcd8` | **COPY** | `(unique, 0x10001ea9, 4)` | `(ram, 0xcdc828, 4)` | Direct copy/assignment of a value |
| 2389 | `0x4cdce8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95f82c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2390 | `0x4cdce8` | **CBRANCH** | `` | `(ram, 0x4ce2a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2391 | `0x4cdce8` | **COPY** | `(unique, 0x10001ead, 4)` | `(ram, 0xcdc828, 4)` | Direct copy/assignment of a value |
| 2392 | `0x4cdcf0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2393 | `0x4cdcf0` | **CBRANCH** | `` | `(ram, 0x4ce290, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2394 | `0x4cdcf4` | **COPY** | `(ram, 0xcdc8c6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2395 | `0x4cdcf8` | **BRANCH** | `` | `(ram, 0x4ce2a8, 1)` | Unconditional jump to target address |
| 2396 | `0x4cdcf8` | **COPY** | `(unique, 0x10001eb1, 4)` | `(ram, 0xcdc828, 4)` | Direct copy/assignment of a value |
| 2397 | `0x4cdd0c` | **COPY** | `(ram, 0xcdc8c8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2398 | `0x4cdd10` | **INT_ZEXT** | `(unique, 0x1000050c, 8)` | `(unique, 0x100005d9, 2)` | Zero-extend integer to a larger bit-width |
| 2399 | `0x4cdd10` | **INT_RIGHT** | `(unique, 0x100005d9, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 2400 | `0x4cdd14` | **INT_MULT** | `(register, 0x4048, 8)` | `(unique, 0x1000050c, 8), (const, 0x24924925, 8)` | Integer multiplication |
| 2401 | `0x4cdd20` | **INT_ADD** | `(unique, 0x100005de, 2)` | `(ram, 0xcdc8ca, 2), (unique, 0x100005e4, 2)` | Integer addition |
| 2402 | `0x4cdd20` | **INT_MULT** | `(unique, 0x100005e4, 2)` | `(unique, 0x100005e6, 2), (const, 0xffe4, 2)` | Integer multiplication |
| 2403 | `0x4cdd24` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100005de, 2), (const, 0x1, 2)` | Integer addition |
| 2404 | `0x4cdd28` | **SUBPIECE** | `(unique, 0x100005e6, 2)` | `(unique, 0x10001cd9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2405 | `0x4cdd28` | **INT_RIGHT** | `(unique, 0x10001cd9, 8)` | `(register, 0x4048, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2406 | `0x4cdd2c` | **INT_LESS** | `(unique, 0x10001b7b, 1)` | `(unique, 0x79a00, 4), (const, 0xfa0, 4)` | Unsigned integer less-than (<) |
| 2407 | `0x4cdd30` | **CBRANCH** | `` | `(ram, 0x4ce588, 1), (unique, 0x10001b7b, 1)` | Conditional branch based on boolean condition |
| 2408 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001b7c, 4)` | `(ram, 0xa82418, 4), (ram, 0xa82418, 4), (ram, 0xa82418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2409 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001b80, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2410 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001b84, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2411 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001b88, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2412 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001b8c, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2413 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001b90, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2414 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001b94, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2415 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001b98, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2416 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001b9c, 1)` | `(ram, 0x95f82c, 1), (ram, 0x95f82c, 1), (ram, 0x95f82c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2417 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001b9d, 1)` | `(ram, 0x95f82d, 1), (ram, 0x95f82d, 1), (ram, 0x95f82d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2418 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001b9e, 1)` | `(ram, 0x95f82e, 1), (ram, 0x95f82e, 1), (ram, 0x95f82e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2419 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001b9f, 4)` | `(ram, 0x95f830, 4), (ram, 0x95f830, 4), (ram, 0x95f830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2420 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001ba3, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2421 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001ba7, 1)` | `(ram, 0xa7684c, 1), (ram, 0xa7684c, 1), (ram, 0xa7684c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2422 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001ba8, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2423 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001ba9, 4)` | `(ram, 0xa82114, 4), (ram, 0xa82114, 4), (ram, 0xa82114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2424 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001bad, 8)` | `(ram, 0xa8225c, 8), (ram, 0xa8225c, 8), (ram, 0xa8225c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2425 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001bb5, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2426 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001bb9, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2427 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001bbd, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4), (ram, 0xa8226c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2428 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001bc1, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4), (ram, 0xa82270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2429 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001bc5, 1)` | `(ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2430 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001bc6, 1)` | `(ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2431 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001bc7, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2432 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001bc8, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2433 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001bc9, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2434 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001bcd, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2435 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001bd1, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2436 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001bd5, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2437 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001bdd, 8)` | `(ram, 0xcdc740, 8), (ram, 0xcdc740, 8), (ram, 0xcdc740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2438 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001be5, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2439 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001be9, 1)` | `(ram, 0xcdc850, 1), (ram, 0xcdc850, 1), (ram, 0xcdc850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2440 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001bea, 1)` | `(ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2441 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001beb, 1)` | `(ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2442 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001bec, 1)` | `(ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2443 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001bed, 2)` | `(ram, 0xcdc8ca, 2), (ram, 0xcdc8ca, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2444 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001bef, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2445 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001bf7, 1)` | `(ram, 0xcdca28, 1), (ram, 0xcdca28, 1), (ram, 0xcdca28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2446 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001bf8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2447 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001bf9, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2448 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001bfb, 1)` | `(ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2449 | `0x4cdd30` | **MULTIEQUAL** | `(unique, 0x10001bfc, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2450 | `0x4cdd40` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10001bc8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2451 | `0x4cdd40` | **CBRANCH** | `` | `(ram, 0x4ce588, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2452 | `0x4cdd44` | **COPY** | `(ram, 0xcdc850, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2453 | `0x4cdd54` | **COPY** | `(ram, 0xa82111, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2454 | `0x4cdd58` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10001bd5, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2455 | `0x4cdd58` | **CBRANCH** | `` | `(ram, 0x4cdd64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2456 | `0x4cdd60` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x10001bef, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2457 | `0x4cdd60` | **CBRANCH** | `` | `(ram, 0x4cdffc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2458 | `0x4cdd68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2459 | `0x4cdd68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001bdd, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2460 | `0x4cdd6c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer subtraction |
| 2461 | `0x4cdd74` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 2462 | `0x4cdd74` | **CBRANCH** | `` | `(ram, 0x4cdd88, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2463 | `0x4cdd80` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001f56, 4)` | Sign-extend integer to a larger bit-width |
| 2464 | `0x4cdd80` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 2465 | `0x4cdd80` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000792, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2466 | `0x4cdd80` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f5a, 8)` | Load value from memory address |
| 2467 | `0x4cdd80` | **PTRSUB** | `(unique, 0x10000792, 8)` | `(const, 0x0, 8), (const, 0x840410, 8)` | Pointer subtraction or struct field offset access |
| 2468 | `0x4cdd80` | **CAST** | `(unique, 0x10001f56, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 2469 | `0x4cdd80` | **CAST** | `(unique, 0x10001f5a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 2470 | `0x4cdd84` | **BRANCH** | `` | `(ram, 0x4cdd8c, 1)` | Unconditional jump to target address |
| 2471 | `0x4cdd88` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 2472 | `0x4cdd8c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x49a00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2473 | `0x4cdd98` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10001b9d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2474 | `0x4cdd98` | **CBRANCH** | `` | `(ram, 0x4cdffc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2475 | `0x4cdda0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10001bea, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2476 | `0x4cdda0` | **CBRANCH** | `` | `(ram, 0x4cdfd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2477 | `0x4cdda4` | **COPY** | `(ram, 0xcdc8c5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2478 | `0x4cdda8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2479 | `0x4cdda8` | **PTRSUB** | `(unique, 0x10000b52, 8)` | `(unique, 0x10001bd5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2480 | `0x4cdda8` | **PTRSUB** | `(unique, 0x10000b62, 8)` | `(unique, 0x10000b52, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2481 | `0x4cdda8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b62, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2482 | `0x4cddac` | **INT_NOTEQUAL** | `(unique, 0x10001a82, 1)` | `(unique, 0x10001afe, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2483 | `0x4cddac` | **CBRANCH** | `` | `(ram, 0x4ce004, 1), (unique, 0x10001a82, 1)` | Conditional branch based on boolean condition |
| 2484 | `0x4cddac` | **INT_AND** | `(unique, 0x10001afe, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 2485 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001a83, 4)` | `(unique, 0x10001b7c, 4), (ram, 0xa82418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2486 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001a87, 4)` | `(unique, 0x10001b80, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2487 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001a8b, 4)` | `(unique, 0x10001b84, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2488 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001a8f, 4)` | `(unique, 0x10001b88, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2489 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001a93, 4)` | `(unique, 0x10001b98, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2490 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001a97, 1)` | `(ram, 0xcdc850, 1), (ram, 0xcdc850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2491 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001a98, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2492 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001a99, 1)` | `(ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2493 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001a9a, 1)` | `(unique, 0x10001b9c, 1), (ram, 0x95f82c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2494 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001a9b, 1)` | `(unique, 0x10001b9d, 1), (ram, 0x95f82d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2495 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001a9c, 1)` | `(unique, 0x10001b9e, 1), (ram, 0x95f82e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2496 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001a9d, 4)` | `(unique, 0x10001b9f, 4), (ram, 0x95f830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2497 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001aa1, 4)` | `(unique, 0x10001ba3, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2498 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001aa5, 1)` | `(unique, 0x10001ba7, 1), (ram, 0xa7684c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2499 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001aa6, 4)` | `(unique, 0x10001ba9, 4), (ram, 0xa82114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2500 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001aaa, 8)` | `(unique, 0x10001bad, 8), (ram, 0xa8225c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2501 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001ab2, 4)` | `(unique, 0x10001bb5, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2502 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001ab6, 4)` | `(unique, 0x10001bb9, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2503 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001aba, 4)` | `(unique, 0x10001bbd, 4), (ram, 0xa8226c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2504 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001abe, 4)` | `(unique, 0x10001bc1, 4), (ram, 0xa82270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2505 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001ac2, 1)` | `(unique, 0x10001bc5, 1), (ram, 0xa9a5a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2506 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001ac3, 1)` | `(unique, 0x10001bc6, 1), (ram, 0xa9a5a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2507 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001ac4, 1)` | `(unique, 0x10001bc7, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2508 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001ac5, 1)` | `(unique, 0x10001bc8, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2509 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001ac6, 4)` | `(unique, 0x10001bc9, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2510 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001aca, 4)` | `(unique, 0x10001bcd, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2511 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001ace, 4)` | `(unique, 0x10001bd1, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2512 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001ad2, 8)` | `(unique, 0x10001bd5, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2513 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001ada, 8)` | `(unique, 0x10001bdd, 8), (ram, 0xcdc740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2514 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001ae2, 4)` | `(unique, 0x10001be5, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2515 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001ae6, 1)` | `(unique, 0x10001beb, 1), (ram, 0xcdc8c6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2516 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001ae7, 1)` | `(unique, 0x10001bec, 1), (ram, 0xcdc8c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2517 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001ae8, 2)` | `(unique, 0x10001bed, 2), (ram, 0xcdc8ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2518 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001aea, 8)` | `(unique, 0x10001bef, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2519 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001af2, 1)` | `(unique, 0x10001bf7, 1), (ram, 0xcdca28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2520 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001af3, 1)` | `(unique, 0x10001bf8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2521 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001af4, 2)` | `(unique, 0x10001bf9, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2522 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001af6, 1)` | `(unique, 0x10001bfb, 1), (ram, 0xd90ab0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2523 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x10001af7, 1)` | `(unique, 0x10001bfc, 1), (ram, 0xd90ab1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2524 | `0x4cddac` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2525 | `0x4cddb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 2526 | `0x4cddc0` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10001efb, 8), (unique, 0x10001f03, 8)` | Direct function call |
| 2527 | `0x4cddc0` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x4cddc0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x4cddc0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x4cddc0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x4cddc0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x4cddc0` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x4cddc0` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x4cddc0` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x4cddc0` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x4cddc0` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x4cddc0` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x4cddc0` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x4cddc0` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x4cddc0` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x4cddc0` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x4cddc0` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x4cddc0` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x4cddc0` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x4cddc0` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x4cddc0` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x4cddc0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x4cddc0` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x4cddc0` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x4cddc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x4cddc0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x4cddc0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x4cddc0` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x4cddc0` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x4cddc0` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x4cddc0` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x4cddc0` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x4cddc0` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x4cddc0` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x4cddc0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x4cddc0` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x4cddc0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x4cddc0` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x4cddc0` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x4cddc0` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x4cddc0` | **COPY** | `(unique, 0x10001d71, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 2567 | `0x4cddc0` | **CAST** | `(unique, 0x10001efb, 8)` | `(ram, 0xcdc738, 8)` | Type cast without changing bit representation |
| 2568 | `0x4cddc0` | **CAST** | `(unique, 0x10001f03, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2569 | `0x4cddc8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2570 | `0x4cddc8` | **PTRSUB** | `(unique, 0x10000b82, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2571 | `0x4cddc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b82, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 2572 | `0x4cddcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 2573 | `0x4cddcc` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x4cddcc` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x4cddcc` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x4cddcc` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x4cddcc` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x4cddcc` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x4cddcc` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x4cddcc` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x4cddcc` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x4cddcc` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x4cddcc` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x4cddcc` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x4cddcc` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x4cddcc` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x4cddcc` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x4cddcc` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x4cddcc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x4cddcc` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x4cddcc` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x4cddcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x4cddcc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x4cddcc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x4cddcc` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x4cddcc` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x4cddcc` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x4cddcc` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x4cddcc` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x4cddcc` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x4cddcc` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x4cddcc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x4cddcc` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x4cddcc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x4cddcc` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x4cddcc` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x4cddcc` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x4cddcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 2609 | `0x4cddd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2610 | `0x4cddd0` | **PTRSUB** | `(unique, 0x10000ba2, 8)` | `(unique, 0x10001d71, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2611 | `0x4cddd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ba2, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 2612 | `0x4cddd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2613 | `0x4cddd4` | **PTRSUB** | `(unique, 0x10000bba, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2614 | `0x4cddd4` | **PTRSUB** | `(unique, 0x10000bca, 8)` | `(unique, 0x10000bba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2615 | `0x4cddd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bca, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2616 | `0x4cddd8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001f0b, 1), (const, 0xf8, 1)` | Bitwise AND |
| 2617 | `0x4cddd8` | **CAST** | `(unique, 0x10001f0b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2618 | `0x4cdddc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer inequality comparison (!=) |
| 2619 | `0x4cdde0` | **CBRANCH** | `` | `(ram, 0x4cddf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2620 | `0x4cdde8` | **INT_AND** | `(unique, 0x100005eb, 1)` | `(unique, 0x10001f0c, 1), (const, 0x7, 1)` | Bitwise AND |
| 2621 | `0x4cdde8` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100005eb, 1), (const, 0x20, 1)` | Bitwise OR |
| 2622 | `0x4cdde8` | **CAST** | `(unique, 0x10001f0c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2623 | `0x4cddec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001f0d, 1)` | Store value to memory address |
| 2624 | `0x4cddec` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x4cddec` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x4cddec` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x4cddec` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x4cddec` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x4cddec` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x4cddec` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x4cddec` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x4cddec` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x4cddec` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x4cddec` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x4cddec` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x4cddec` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x4cddec` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x4cddec` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x4cddec` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x4cddec` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x4cddec` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x4cddec` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x4cddec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x4cddec` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x4cddec` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x4cddec` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x4cddec` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x4cddec` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x4cddec` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x4cddec` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x4cddec` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x4cddec` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x4cddec` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x4cddec` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x4cddec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x4cddec` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x4cddec` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x4cddec` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x4cddec` | **PTRSUB** | `(unique, 0x10000be2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2660 | `0x4cddec` | **PTRSUB** | `(unique, 0x10000bf2, 8)` | `(unique, 0x10000be2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2661 | `0x4cddec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bf2, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2662 | `0x4cddec` | **CAST** | `(unique, 0x10001f0d, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 2663 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (ram, 0xa82418, 4), (ram, 0xa82418, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2664 | `0x4cddf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2665 | `0x4cddf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2666 | `0x4cddf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2667 | `0x4cddf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2668 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (ram, 0x95f82c, 1), (ram, 0x95f82c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2669 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (ram, 0x95f82d, 1), (ram, 0x95f82d, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2670 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (ram, 0x95f82e, 1), (ram, 0x95f82e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2671 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (ram, 0x95f830, 4), (ram, 0x95f830, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2672 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2673 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (ram, 0xa7684c, 1), (ram, 0xa7684c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2674 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2675 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (ram, 0xa82114, 4), (ram, 0xa82114, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2676 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (ram, 0xa8225c, 8), (ram, 0xa8225c, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2677 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2678 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2679 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4), (ram, 0xa8226c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2680 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4), (ram, 0xa82270, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2681 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2682 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2683 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2684 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2685 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2686 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2687 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2688 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2689 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (ram, 0xcdc740, 8), (ram, 0xcdc740, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2690 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2691 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (ram, 0xcdc850, 1), (ram, 0xcdc850, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2692 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2693 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2694 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2695 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (ram, 0xcdc8ca, 2), (ram, 0xcdc8ca, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2696 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2697 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (ram, 0xcdca28, 1), (ram, 0xcdca28, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2698 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2699 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2700 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2701 | `0x4cddf0` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2702 | `0x4cddf4` | **CALL** | `` | `(ram, 0x319340, 8), (const, 0x0, 1)` | Direct function call |
| 2703 | `0x4cddf4` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x4cddf4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x4cddf4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x4cddf4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x4cddf4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x4cddf4` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x4cddf4` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x4cddf4` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x4cddf4` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x4cddf4` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x4cddf4` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x4cddf4` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x4cddf4` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x4cddf4` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x4cddf4` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x4cddf4` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x4cddf4` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x4cddf4` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x4cddf4` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x4cddf4` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x4cddf4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x4cddf4` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x4cddf4` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x4cddf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x4cddf4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x4cddf4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x4cddf4` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x4cddf4` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x4cddf4` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x4cddf4` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x4cddf4` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x4cddf4` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x4cddf4` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x4cddf4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x4cddf4` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x4cddf4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x4cddf4` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x4cddf4` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x4cddf4` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x4cddf8` | **CALL** | `` | `(ram, 0x32ec40, 8)` | Direct function call |
| 2743 | `0x4cddf8` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x4cddf8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x4cddf8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x4cddf8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x4cddf8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x4cddf8` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x4cddf8` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x4cddf8` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x4cddf8` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x4cddf8` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x4cddf8` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x4cddf8` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x4cddf8` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x4cddf8` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x4cddf8` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x4cddf8` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x4cddf8` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x4cddf8` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x4cddf8` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x4cddf8` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x4cddf8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x4cddf8` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x4cddf8` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x4cddf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x4cddf8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x4cddf8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x4cddf8` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x4cddf8` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x4cddf8` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x4cddf8` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x4cddf8` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x4cddf8` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x4cddf8` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x4cddf8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x4cddf8` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x4cddf8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x4cddf8` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x4cddf8` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x4cddf8` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x4cddfc` | **CALL** | `` | `(ram, 0x31b7e0, 8)` | Direct function call |
| 2783 | `0x4cddfc` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x4cddfc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x4cddfc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x4cddfc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x4cddfc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x4cddfc` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x4cddfc` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x4cddfc` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x4cddfc` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x4cddfc` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x4cddfc` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x4cddfc` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x4cddfc` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x4cddfc` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x4cddfc` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x4cddfc` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x4cddfc` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x4cddfc` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x4cddfc` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x4cddfc` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x4cddfc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x4cddfc` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x4cddfc` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x4cddfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x4cddfc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x4cddfc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x4cddfc` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x4cddfc` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x4cddfc` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x4cddfc` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x4cddfc` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x4cddfc` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x4cddfc` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x4cddfc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x4cddfc` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x4cddfc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x4cddfc` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x4cddfc` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x4cddfc` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x4cde04` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b3f0, 8), (unique, 0x1000083a, 8)` | Direct function call |
| 2823 | `0x4cde04` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2824 | `0x4cde04` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2825 | `0x4cde04` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2826 | `0x4cde04` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x4cde04` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x4cde04` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x4cde04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x4cde04` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x4cde04` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x4cde04` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x4cde04` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x4cde04` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x4cde04` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x4cde04` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x4cde04` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x4cde04` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x4cde04` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x4cde04` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x4cde04` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x4cde04` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x4cde04` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x4cde04` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x4cde04` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x4cde04` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x4cde04` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x4cde04` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x4cde04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x4cde04` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x4cde04` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x4cde04` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x4cde04` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x4cde04` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x4cde04` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x4cde04` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x4cde04` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x4cde04` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x4cde04` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x4cde04` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x4cde04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x4cde04` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x4cde04` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x4cde04` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x4cde04` | **PTRSUB** | `(unique, 0x1000083a, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 2866 | `0x4cde14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2867 | `0x4cde20` | **CALL** | `` | `(ram, 0x31cf20, 8), (unique, 0x23700, 8), (const, 0x457a0000, 4), (co...` | Direct function call |
| 2868 | `0x4cde20` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x4cde20` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x4cde20` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x4cde20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x4cde20` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x4cde20` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x4cde20` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x4cde20` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x4cde20` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x4cde20` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x4cde20` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x4cde20` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x4cde20` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x4cde20` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x4cde20` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x4cde20` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x4cde20` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x4cde20` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x4cde20` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x4cde20` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x4cde20` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x4cde20` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x4cde20` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x4cde20` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x4cde20` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x4cde20` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x4cde20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x4cde20` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x4cde20` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x4cde20` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x4cde20` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x4cde20` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x4cde20` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x4cde20` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x4cde20` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x4cde20` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x4cde20` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x4cde20` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x4cde20` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x4cde20` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x4cde20` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x4cde20` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x4cde28` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2911 | `0x4cde28` | **PTRSUB** | `(unique, 0x10000c12, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2912 | `0x4cde28` | **PTRSUB** | `(unique, 0x10000c22, 8)` | `(unique, 0x10000c12, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2913 | `0x4cde28` | **PTRSUB** | `(unique, 0x10000c32, 8)` | `(unique, 0x10000c22, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2914 | `0x4cde28` | **PTRSUB** | `(unique, 0x10000c42, 8)` | `(unique, 0x10000c32, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2915 | `0x4cde28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c42, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2916 | `0x4cde2c` | **PTRSUB** | `(unique, 0x10000c5a, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2917 | `0x4cde2c` | **PTRSUB** | `(unique, 0x10000c6a, 8)` | `(unique, 0x10000c5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2918 | `0x4cde2c` | **PTRSUB** | `(unique, 0x10000c7a, 8)` | `(unique, 0x10000c6a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2919 | `0x4cde2c` | **PTRSUB** | `(unique, 0x10000c8a, 8)` | `(unique, 0x10000c7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2920 | `0x4cde2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c8a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2921 | `0x4cde30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2922 | `0x4cde34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2923 | `0x4cde38` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2924 | `0x4cde38` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001dbd, 8), (unique, 0x10001dc5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2925 | `0x4cde38` | **COPY** | `(unique, 0x10001dbd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2926 | `0x4cde38` | **COPY** | `(unique, 0x10001dc5, 8)` | `(unique, 0x10001f16, 8)` | Direct copy/assignment of a value |
| 2927 | `0x4cde38` | **CAST** | `(unique, 0x10001f16, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2928 | `0x4cde3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2929 | `0x4cde3c` | **PTRSUB** | `(unique, 0x10000caa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2930 | `0x4cde3c` | **PTRSUB** | `(unique, 0x10000cba, 8)` | `(unique, 0x10000caa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2931 | `0x4cde3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2932 | `0x4cde44` | **PTRSUB** | `(unique, 0x10001ce1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2933 | `0x4cde44` | **PTRSUB** | `(unique, 0x10001ce9, 8)` | `(unique, 0x10001ce1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2934 | `0x4cde44` | **PTRSUB** | `(unique, 0x10001cf1, 8)` | `(unique, 0x10001ce9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2935 | `0x4cde44` | **PTRSUB** | `(unique, 0x10001cf9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2936 | `0x4cde44` | **PTRSUB** | `(unique, 0x10001d01, 8)` | `(unique, 0x10001cf9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2937 | `0x4cde44` | **PTRSUB** | `(unique, 0x10001d09, 8)` | `(unique, 0x10001d01, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2938 | `0x4cde44` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10001cf1, 8)` | Load value from memory address |
| 2939 | `0x4cde44` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d09, 8)` | Load value from memory address |
| 2940 | `0x4cde4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2941 | `0x4cde4c` | **PTRSUB** | `(unique, 0x10000cda, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2942 | `0x4cde4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cda, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 2943 | `0x4cde50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2944 | `0x4cde50` | **CBRANCH** | `` | `(ram, 0x4cde5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2945 | `0x4cde50` | **COPY** | `(unique, 0x10001e89, 4)` | `(unique, 0x10001f1e, 4)` | Direct copy/assignment of a value |
| 2946 | `0x4cde50` | **COPY** | `(unique, 0x10001ea1, 4)` | `(unique, 0x10001f22, 4)` | Direct copy/assignment of a value |
| 2947 | `0x4cde50` | **CAST** | `(unique, 0x10001f1e, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 2948 | `0x4cde50` | **CAST** | `(unique, 0x10001f22, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 2949 | `0x4cde54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2950 | `0x4cde58` | **CALL** | `` | `(ram, 0x3312f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 2951 | `0x4cde58` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x4cde58` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x4cde58` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x4cde58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x4cde58` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10001e89, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x4cde58` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10001ea1, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x4cde58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x48f00, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x4cde58` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x4cde58` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x4cde58` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x4cde58` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x4cde58` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x4cde58` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x4cde58` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x4cde58` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x4cde58` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x4cde58` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x4cde58` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x4cde58` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x4cde58` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x4cde58` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x4cde58` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x4cde58` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x4cde58` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x4cde58` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x4cde58` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x4cde58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x4cde58` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x4cde58` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x4cde58` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x4cde58` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x4cde58` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x4cde58` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x4cde58` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x4cde58` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x4cde58` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x4cde58` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x4cde58` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x4cde58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x4cde58` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x4cde58` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x4cde58` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (ram, 0xa82418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2994 | `0x4cde5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2995 | `0x4cde5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2996 | `0x4cde5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2997 | `0x4cde5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10001e89, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2998 | `0x4cde5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10001ea1, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2999 | `0x4cde5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3000 | `0x4cde5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3001 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (ram, 0x95f82c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3002 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (ram, 0x95f82d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3003 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (ram, 0x95f82e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3004 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (ram, 0x95f830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3005 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3006 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (ram, 0xa7684c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3007 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3008 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (ram, 0xa82114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3009 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (ram, 0xa8225c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3010 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3011 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3012 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3013 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3014 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3015 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3016 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3017 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3018 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3019 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3020 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3021 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3022 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (ram, 0xcdc740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3023 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3024 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (ram, 0xcdc850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3025 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3026 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3027 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3028 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (ram, 0xcdc8ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3029 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3030 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (ram, 0xcdca28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3031 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3032 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3033 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3034 | `0x4cde5c` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3035 | `0x4cde60` | **PIECE** | `(unique, 0x100006e5, 8)` | `(unique, 0x100006e9, 4), (unique, 0x100006e5, 4)` | Concatenate two values into a larger one |
| 3036 | `0x4cde60` | **PIECE** | `(unique, 0x100006e5, 12)` | `(unique, 0x100006ed, 4), (unique, 0x100006e5, 8)` | Concatenate two values into a larger one |
| 3037 | `0x4cde60` | **COPY** | `(unique, 0x100006ed, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 3038 | `0x4cde60` | **COPY** | `(unique, 0x100006e9, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| 3039 | `0x4cde60` | **COPY** | `(unique, 0x100006e5, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| 3040 | `0x4cde68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3041 | `0x4cde6c` | **CALL** | `` | `(ram, 0x31c4d0, 8), (unique, 0x100006e5, 12), (register, 0x8, 8), (un...` | Direct function call |
| 3042 | `0x4cde6c` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x4cde6c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x4cde6c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x4cde6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x4cde6c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x4cde6c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x4cde6c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x4cde6c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x4cde6c` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x4cde6c` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x4cde6c` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x4cde6c` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x4cde6c` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x4cde6c` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x4cde6c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x4cde6c` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x4cde6c` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x4cde6c` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x4cde6c` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x4cde6c` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x4cde6c` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x4cde6c` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x4cde6c` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x4cde6c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x4cde6c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x4cde6c` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x4cde6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x4cde6c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x4cde6c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x4cde6c` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x4cde6c` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x4cde6c` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x4cde6c` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x4cde6c` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x4cde6c` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x4cde6c` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x4cde6c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x4cde6c` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x4cde6c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x4cde6c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x4cde6c` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x4cde6c` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x4cde78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3085 | `0x4cde78` | **CBRANCH** | `` | `(ram, 0x4cded0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3086 | `0x4cde7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3087 | `0x4cde7c` | **CBRANCH** | `` | `(ram, 0x4cded0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3088 | `0x4cdea8` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xa82264, 4)` | Direct copy/assignment of a value |
| 3089 | `0x4cdeac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xa82268, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 3090 | `0x4cdeb0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 3091 | `0x4cdeb8` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(ram, 0xa8225c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3092 | `0x4cdeb8` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(ram, 0xa8225c, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3093 | `0x4cdec4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 3094 | `0x4cdec4` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x4cdec4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x4cdec4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x4cdec4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x4cdec4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x4cdec4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x4cdec4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x4cdec4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x5000, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x4cdec4` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x4cdec4` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x4cdec4` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x4cdec4` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x4cdec4` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x4cdec4` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x4cdec4` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x4cdec4` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x4cdec4` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x4cdec4` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x4cdec4` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x4cdec4` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x4cdec4` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x4cdec4` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x4cdec4` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x4cdec4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x4cdec4` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x4cdec4` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x4cdec4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x4cdec4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x4cdec4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x4cdec4` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x4cdec4` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x4cdec4` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x4cdec4` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x4cdec4` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x4cdec4` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x4cdec4` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x4cdec4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x4cdec4` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x4cdec4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x4cdec4` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x4cdec4` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x4cdec4` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x4cdec8` | **CALL** | `` | `(ram, 0x4ced28, 8), (unique, 0x10001f26, 8)` | Direct function call |
| 3137 | `0x4cdec8` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x4cdec8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x4cdec8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x4cdec8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x4cdec8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x4cdec8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x4cdec8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x4cdec8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x4cdec8` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x4cdec8` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x4cdec8` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x4cdec8` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x4cdec8` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x4cdec8` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x4cdec8` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x4cdec8` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x4cdec8` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x4cdec8` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x4cdec8` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x4cdec8` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x4cdec8` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x4cdec8` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x4cdec8` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x4cdec8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x4cdec8` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x4cdec8` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x4cdec8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x4cdec8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x4cdec8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x4cdec8` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x4cdec8` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x4cdec8` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x4cdec8` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x4cdec8` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x4cdec8` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x4cdec8` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x4cdec8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x4cdec8` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x4cdec8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x4cdec8` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x4cdec8` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x4cdec8` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x4cdec8` | **PTRSUB** | `(unique, 0x10001f26, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3180 | `0x4cded0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3181 | `0x4cded0` | **CBRANCH** | `` | `(ram, 0x4cdf14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3182 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (ram, 0xa82418, 4), (ram, 0xa82418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3183 | `0x4cded0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3184 | `0x4cded0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3185 | `0x4cded0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3186 | `0x4cded0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3187 | `0x4cded0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3188 | `0x4cded0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3189 | `0x4cded0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3190 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (ram, 0x95f82c, 1), (ram, 0x95f82c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3191 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (ram, 0x95f82d, 1), (ram, 0x95f82d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3192 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (ram, 0x95f82e, 1), (ram, 0x95f82e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3193 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (ram, 0x95f830, 4), (ram, 0x95f830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3194 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3195 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (ram, 0xa7684c, 1), (ram, 0xa7684c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3196 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3197 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (ram, 0xa82114, 4), (ram, 0xa82114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3198 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (ram, 0xa8225c, 8), (ram, 0xa8225c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3199 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3200 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3201 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4), (ram, 0xa8226c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3202 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4), (ram, 0xa82270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3203 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3204 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3205 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3206 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3207 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3208 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3209 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3210 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3211 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (ram, 0xcdc740, 8), (ram, 0xcdc740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3212 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3213 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (ram, 0xcdc850, 1), (ram, 0xcdc850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3214 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3215 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3216 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3217 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (ram, 0xcdc8ca, 2), (ram, 0xcdc8ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3218 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3219 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (ram, 0xcdca28, 1), (ram, 0xcdca28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3220 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3221 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3222 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3223 | `0x4cded0` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3224 | `0x4cded0` | **COPY** | `(unique, 0x10001e25, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 3225 | `0x4cded4` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x10001f2e, 8)` | Direct function call |
| 3226 | `0x4cded4` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x4cded4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x4cded4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x4cded4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x4cded4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x4cded4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x4cded4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x4cded4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x4cded4` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x4cded4` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x4cded4` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x4cded4` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x4cded4` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x4cded4` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x4cded4` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x4cded4` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x4cded4` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x4cded4` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x4cded4` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x4cded4` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x4cded4` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x4cded4` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x4cded4` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x4cded4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x4cded4` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x4cded4` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x4cded4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x4cded4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x4cded4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x4cded4` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x4cded4` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x4cded4` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x4cded4` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x4cded4` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x4cded4` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x4cded4` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x4cded4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x4cded4` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x4cded4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x4cded4` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x4cded4` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x4cded4` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x4cded4` | **CAST** | `(unique, 0x10001f2e, 8)` | `(ram, 0xcdc910, 8)` | Type cast without changing bit representation |
| 3269 | `0x4cdedc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3270 | `0x4cdedc` | **CBRANCH** | `` | `(ram, 0x4cdeec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3271 | `0x4cdee0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001c3f, 8)` | Load value from memory address |
| 3272 | `0x4cdee0` | **PTRSUB** | `(unique, 0x10000d02, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3273 | `0x4cdee0` | **PTRSUB** | `(unique, 0x10001b23, 8)` | `(unique, 0x10000d02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3274 | `0x4cdee0` | **PTRSUB** | `(unique, 0x10001bff, 8)` | `(unique, 0x10001b23, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3275 | `0x4cdee0` | **PTRSUB** | `(unique, 0x10001c27, 8)` | `(unique, 0x10001bff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3276 | `0x4cdee0` | **PTRSUB** | `(unique, 0x10001c3f, 8)` | `(unique, 0x10001c27, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3277 | `0x4cdee4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3278 | `0x4cdee4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3279 | `0x4cdee8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 3280 | `0x4cdee8` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x4cdee8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x4cdee8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x4cdee8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x4cdee8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x4cdee8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x4cdee8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x4cdee8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x4cdee8` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x4cdee8` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x4cdee8` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x4cdee8` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x4cdee8` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x4cdee8` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x4cdee8` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x4cdee8` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x4cdee8` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x4cdee8` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x4cdee8` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x4cdee8` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x4cdee8` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x4cdee8` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x4cdee8` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x4cdee8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x4cdee8` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x4cdee8` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x4cdee8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x4cdee8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x4cdee8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x4cdee8` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x4cdee8` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x4cdee8` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x4cdee8` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x4cdee8` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x4cdee8` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x4cdee8` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x4cdee8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x4cdee8` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x4cdee8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x4cdee8` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x4cdee8` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x4cdee8` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x4cdeec` | **MULTIEQUAL** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (ram, 0xa82418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3323 | `0x4cdeec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3324 | `0x4cdeec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3325 | `0x4cdeec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3326 | `0x4cdeec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3327 | `0x4cdeec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3328 | `0x4cdeec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3329 | `0x4cdeec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3330 | `0x4cdeec` | **MULTIEQUAL** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (ram, 0x95f82c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3331 | `0x4cdeec` | **MULTIEQUAL** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (ram, 0x95f82d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3332 | `0x4cdeec` | **MULTIEQUAL** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (ram, 0x95f82e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3333 | `0x4cdeec` | **MULTIEQUAL** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (ram, 0x95f830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3334 | `0x4cdeec` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3335 | `0x4cdeec` | **MULTIEQUAL** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (ram, 0xa7684c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3336 | `0x4cdeec` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3337 | `0x4cdeec` | **MULTIEQUAL** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (ram, 0xa82114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3338 | `0x4cdeec` | **MULTIEQUAL** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (ram, 0xa8225c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3339 | `0x4cdeec` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3340 | `0x4cdeec` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3341 | `0x4cdeec` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3342 | `0x4cdeec` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3343 | `0x4cdeec` | **MULTIEQUAL** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3344 | `0x4cdeec` | **MULTIEQUAL** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3345 | `0x4cdeec` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3346 | `0x4cdeec` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3347 | `0x4cdeec` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3348 | `0x4cdeec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3349 | `0x4cdeec` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3350 | `0x4cdeec` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3351 | `0x4cdeec` | **MULTIEQUAL** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (ram, 0xcdc740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3352 | `0x4cdeec` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3353 | `0x4cdeec` | **MULTIEQUAL** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (ram, 0xcdc850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3354 | `0x4cdeec` | **MULTIEQUAL** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3355 | `0x4cdeec` | **MULTIEQUAL** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3356 | `0x4cdeec` | **MULTIEQUAL** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3357 | `0x4cdeec` | **MULTIEQUAL** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (ram, 0xcdc8ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3358 | `0x4cdeec` | **MULTIEQUAL** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (ram, 0xcdca28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3359 | `0x4cdeec` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3360 | `0x4cdeec` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3361 | `0x4cdeec` | **MULTIEQUAL** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3362 | `0x4cdeec` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3363 | `0x4cdef4` | **COPY** | `(ram, 0xcdc910, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3364 | `0x4cdef8` | **CALL** | `` | `(ram, 0x32da60, 8), (ram, 0xcdc738, 8), (const, 0x0, 1)` | Direct function call |
| 3365 | `0x4cdef8` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x4cdef8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x4cdef8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x4cdef8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x4cdef8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x4cdef8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x4cdef8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x4cdef8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x4cdef8` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x4cdef8` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x4cdef8` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x4cdef8` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x4cdef8` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x4cdef8` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x4cdef8` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x4cdef8` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x4cdef8` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x4cdef8` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x4cdef8` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x4cdef8` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x4cdef8` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x4cdef8` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x4cdef8` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x4cdef8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x4cdef8` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x4cdef8` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x4cdef8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x4cdef8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x4cdef8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x4cdef8` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x4cdef8` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x4cdef8` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x4cdef8` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x4cdef8` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x4cdef8` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x4cdef8` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x4cdef8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x4cdef8` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x4cdef8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x4cdef8` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x4cdef8` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x4cdef8` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x4cdef8` | **COPY** | `(unique, 0x10001d79, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 3408 | `0x4cdf00` | **PTRSUB** | `(unique, 0x10000d0a, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3409 | `0x4cdf00` | **PTRSUB** | `(unique, 0x10000d1a, 8)` | `(unique, 0x10000d0a, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 3410 | `0x4cdf00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000d1a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3411 | `0x4cdf04` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001f36, 8)` | Load value from memory address |
| 3412 | `0x4cdf04` | **CAST** | `(unique, 0x10001f36, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3413 | `0x4cdf08` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffe7ffffff, 8)` | Bitwise AND |
| 3414 | `0x4cdf0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f3e, 8), (register, 0x4048, 8)` | Store value to memory address |
| 3415 | `0x4cdf0c` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x4cdf0c` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x4cdf0c` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x4cdf0c` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x4cdf0c` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x4cdf0c` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x4cdf0c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x4cdf0c` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x4cdf0c` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x4cdf0c` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x4cdf0c` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x4cdf0c` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x4cdf0c` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x4cdf0c` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x4cdf0c` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x4cdf0c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x4cdf0c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x4cdf0c` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x4cdf0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x4cdf0c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x4cdf0c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x4cdf0c` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x4cdf0c` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x4cdf0c` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x4cdf0c` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x4cdf0c` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x4cdf0c` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x4cdf0c` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x4cdf0c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x4cdf0c` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x4cdf0c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x4cdf0c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x4cdf0c` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x4cdf0c` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x4cdf0c` | **CAST** | `(unique, 0x10001f3e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3450 | `0x4cdf10` | **BRANCH** | `` | `(ram, 0x4cdf18, 1)` | Unconditional jump to target address |
| 3451 | `0x4cdf10` | **COPY** | `(unique, 0x10001e1d, 8)` | `(unique, 0x10001d79, 8)` | Direct copy/assignment of a value |
| 3452 | `0x4cdf18` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10001e1d, 8), (unique, 0x10001e25, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3453 | `0x4cdf18` | **MULTIEQUAL** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (ram, 0xa82418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3454 | `0x4cdf18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3455 | `0x4cdf18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3456 | `0x4cdf18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3457 | `0x4cdf18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3458 | `0x4cdf18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3459 | `0x4cdf18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3460 | `0x4cdf18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3461 | `0x4cdf18` | **MULTIEQUAL** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (ram, 0x95f82c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3462 | `0x4cdf18` | **MULTIEQUAL** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (ram, 0x95f82d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3463 | `0x4cdf18` | **MULTIEQUAL** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (ram, 0x95f82e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3464 | `0x4cdf18` | **MULTIEQUAL** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (ram, 0x95f830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3465 | `0x4cdf18` | **MULTIEQUAL** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (ram, 0xa7684c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3466 | `0x4cdf18` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3467 | `0x4cdf18` | **MULTIEQUAL** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (ram, 0xa82114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3468 | `0x4cdf18` | **MULTIEQUAL** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (ram, 0xa8225c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3469 | `0x4cdf18` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3470 | `0x4cdf18` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3471 | `0x4cdf18` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3472 | `0x4cdf18` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3473 | `0x4cdf18` | **MULTIEQUAL** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3474 | `0x4cdf18` | **MULTIEQUAL** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3475 | `0x4cdf18` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3476 | `0x4cdf18` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3477 | `0x4cdf18` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3478 | `0x4cdf18` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3479 | `0x4cdf18` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3480 | `0x4cdf18` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3481 | `0x4cdf18` | **MULTIEQUAL** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (ram, 0xcdc740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3482 | `0x4cdf18` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3483 | `0x4cdf18` | **MULTIEQUAL** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (ram, 0xcdc850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3484 | `0x4cdf18` | **MULTIEQUAL** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3485 | `0x4cdf18` | **MULTIEQUAL** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3486 | `0x4cdf18` | **MULTIEQUAL** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3487 | `0x4cdf18` | **MULTIEQUAL** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (ram, 0xcdc8ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3488 | `0x4cdf18` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3489 | `0x4cdf18` | **MULTIEQUAL** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (ram, 0xcdca28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3490 | `0x4cdf18` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3491 | `0x4cdf18` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3492 | `0x4cdf18` | **MULTIEQUAL** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3493 | `0x4cdf18` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3494 | `0x4cdf20` | **PIECE** | `(unique, 0x10000691, 8)` | `(unique, 0x10000695, 4), (unique, 0x10000691, 4)` | Concatenate two values into a larger one |
| 3495 | `0x4cdf20` | **PIECE** | `(unique, 0x10000691, 12)` | `(unique, 0x10000699, 4), (unique, 0x10000691, 8)` | Concatenate two values into a larger one |
| 3496 | `0x4cdf20` | **COPY** | `(unique, 0x10000699, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 3497 | `0x4cdf20` | **COPY** | `(unique, 0x10000695, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 3498 | `0x4cdf20` | **COPY** | `(unique, 0x10000691, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 3499 | `0x4cdf30` | **COPY** | `(ram, 0x95f834, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3500 | `0x4cdf34` | **CALL** | `` | `(ram, 0x4cd21c, 8), (register, 0x4000, 8), (unique, 0x10000691, 12), ...` | Direct function call |
| 3501 | `0x4cdf34` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x4cdf34` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x4cdf34` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x4cdf34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x4cdf34` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x4cdf34` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x4cdf34` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x4cdf34` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x4cdf34` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x4cdf34` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x4cdf34` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x4cdf34` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x4cdf34` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x4cdf34` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x4cdf34` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x4cdf34` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x4cdf34` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x4cdf34` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x4cdf34` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x4cdf34` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x4cdf34` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x4cdf34` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x4cdf34` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x4cdf34` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x4cdf34` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x4cdf34` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x4cdf34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x4cdf34` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x4cdf34` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x4cdf34` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x4cdf34` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x4cdf34` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x4cdf34` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x4cdf34` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x4cdf34` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x4cdf34` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x4cdf34` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x4cdf34` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x4cdf34` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x4cdf34` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x4cdf34` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x4cdf34` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x4cdf3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3544 | `0x4cdf3c` | **PTRSUB** | `(unique, 0x10000d32, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3545 | `0x4cdf3c` | **PTRSUB** | `(unique, 0x10000d42, 8)` | `(unique, 0x10000d32, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3546 | `0x4cdf3c` | **PTRSUB** | `(unique, 0x10000d52, 8)` | `(unique, 0x10000d42, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3547 | `0x4cdf3c` | **PTRSUB** | `(unique, 0x10000d62, 8)` | `(unique, 0x10000d52, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3548 | `0x4cdf3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d62, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3549 | `0x4cdf40` | **PTRSUB** | `(unique, 0x10000d7a, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3550 | `0x4cdf40` | **PTRSUB** | `(unique, 0x10000d8a, 8)` | `(unique, 0x10000d7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3551 | `0x4cdf40` | **PTRSUB** | `(unique, 0x10000d9a, 8)` | `(unique, 0x10000d8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3552 | `0x4cdf40` | **PTRSUB** | `(unique, 0x10000daa, 8)` | `(unique, 0x10000d9a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3553 | `0x4cdf40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000daa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3554 | `0x4cdf44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3555 | `0x4cdf48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3556 | `0x4cdf4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3557 | `0x4cdf54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3558 | `0x4cdf54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3559 | `0x4cdf54` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3560 | `0x4cdf54` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3561 | `0x4cdf58` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 3562 | `0x4cdf5c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 3563 | `0x4cdf5c` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x4cdf5c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x4cdf5c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x4cdf5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x4cdf5c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x4cdf5c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x4cdf5c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x4cdf5c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x4cdf5c` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x4cdf5c` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x4cdf5c` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x4cdf5c` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x4cdf5c` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x4cdf5c` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x4cdf5c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x4cdf5c` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x4cdf5c` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x4cdf5c` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x4cdf5c` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x4cdf5c` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x4cdf5c` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x4cdf5c` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x4cdf5c` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x4cdf5c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x4cdf5c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x4cdf5c` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x4cdf5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x4cdf5c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x4cdf5c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x4cdf5c` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x4cdf5c` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x4cdf5c` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x4cdf5c` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x4cdf5c` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x4cdf5c` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x4cdf5c` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x4cdf5c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x4cdf5c` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x4cdf5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x4cdf5c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x4cdf5c` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x4cdf5c` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x4cdf60` | **BRANCH** | `` | `(ram, 0x4cdf68, 1)` | Unconditional jump to target address |
| 3606 | `0x4cdf60` | **COPY** | `(unique, 0x10001e4d, 8)` | `(unique, 0x10001f46, 8)` | Direct copy/assignment of a value |
| 3607 | `0x4cdf60` | **CAST** | `(unique, 0x10001f46, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3608 | `0x4cdf64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3609 | `0x4cdf64` | **PTRSUB** | `(unique, 0x10000dda, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3610 | `0x4cdf64` | **PTRSUB** | `(unique, 0x10000dea, 8)` | `(unique, 0x10000dda, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3611 | `0x4cdf64` | **PTRSUB** | `(unique, 0x10000dfa, 8)` | `(unique, 0x10000dea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3612 | `0x4cdf64` | **PTRSUB** | `(unique, 0x10000e0a, 8)` | `(unique, 0x10000dfa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3613 | `0x4cdf64` | **PTRSUB** | `(unique, 0x10000e1a, 8)` | `(unique, 0x10000e0a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3614 | `0x4cdf64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e1a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3615 | `0x4cdf68` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3616 | `0x4cdf68` | **MULTIEQUAL** | `(unique, 0x10000679, 8)` | `(unique, 0x10001e4d, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3617 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (ram, 0xa82418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3618 | `0x4cdf68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3619 | `0x4cdf68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3620 | `0x4cdf68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3621 | `0x4cdf68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3622 | `0x4cdf68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3623 | `0x4cdf68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3624 | `0x4cdf68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3625 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (ram, 0x95f82c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3626 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (ram, 0x95f82d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3627 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (ram, 0x95f82e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3628 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (ram, 0x95f830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3629 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3630 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (ram, 0xa7684c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3631 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3632 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (ram, 0xa82114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3633 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (ram, 0xa8225c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3634 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3635 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3636 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3637 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3638 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3639 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3640 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3641 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3642 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3643 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3644 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3645 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3646 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (ram, 0xcdc740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3647 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3648 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (ram, 0xcdc850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3649 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3650 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3651 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3652 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (ram, 0xcdc8ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3653 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3654 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (ram, 0xcdca28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3655 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3656 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3657 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3658 | `0x4cdf68` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3659 | `0x4cdf6c` | **CALL** | `` | `(ram, 0x4cd5b0, 8), (unique, 0x10001f4e, 8), (register, 0x5000, 4)` | Direct function call |
| 3660 | `0x4cdf6c` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x4cdf6c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x4cdf6c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x4cdf6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x4cdf6c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x4cdf6c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x4cdf6c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x4cdf6c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x4cdf6c` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x4cdf6c` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x4cdf6c` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x4cdf6c` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x4cdf6c` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x4cdf6c` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x4cdf6c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x4cdf6c` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x4cdf6c` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x4cdf6c` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x4cdf6c` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x4cdf6c` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x4cdf6c` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x4cdf6c` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x4cdf6c` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x4cdf6c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x4cdf6c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x4cdf6c` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x4cdf6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x4cdf6c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x4cdf6c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x4cdf6c` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x4cdf6c` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x4cdf6c` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x4cdf6c` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x4cdf6c` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x4cdf6c` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x4cdf6c` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x4cdf6c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x4cdf6c` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x4cdf6c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x4cdf6c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x4cdf6c` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x4cdf6c` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x4cdf6c` | **PTRSUB** | `(unique, 0x10001f4e, 8)` | `(unique, 0x10000679, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3703 | `0x4cdf88` | **COPY** | `(ram, 0xcbaa00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3704 | `0x4cdf8c` | **CALL** | `` | `(ram, 0x32fc60, 8), (unique, 0x10000802, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 3705 | `0x4cdf8c` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x4cdf8c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x4cdf8c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x4cdf8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x4cdf8c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x4cdf8c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x4cdf8c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x4cdf8c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x4cdf8c` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x4cdf8c` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x4cdf8c` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x4cdf8c` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x4cdf8c` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x4cdf8c` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x4cdf8c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x4cdf8c` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x4cdf8c` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x4cdf8c` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x4cdf8c` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x4cdf8c` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x4cdf8c` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x4cdf8c` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x4cdf8c` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x4cdf8c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x4cdf8c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x4cdf8c` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x4cdf8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x4cdf8c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x4cdf8c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x4cdf8c` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x4cdf8c` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x4cdf8c` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x4cdf8c` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x4cdf8c` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x4cdf8c` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x4cdf8c` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x4cdf8c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x4cdf8c` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x4cdf8c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x4cdf8c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x4cdf8c` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x4cdf8c` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x4cdf8c` | **PTRSUB** | `(unique, 0x10000802, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 3748 | `0x4cdf94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 3749 | `0x4cdf94` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x4cdf94` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x4cdf94` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x4cdf94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x4cdf94` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x4cdf94` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x4cdf94` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x4cdf94` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x4cdf94` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x4cdf94` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x4cdf94` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x4cdf94` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x4cdf94` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x4cdf94` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x4cdf94` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x4cdf94` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x4cdf94` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x4cdf94` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x4cdf94` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x4cdf94` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x4cdf94` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x4cdf94` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x4cdf94` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x4cdf94` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x4cdf94` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x4cdf94` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x4cdf94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x4cdf94` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x4cdf94` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x4cdf94` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x4cdf94` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x4cdf94` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x4cdf94` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x4cdf94` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x4cdf94` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x4cdf94` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x4cdf94` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x4cdf94` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x4cdf94` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x4cdf94` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x4cdf94` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x4cdf94` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x4cdf9c` | **CALL** | `` | `(ram, 0x326b20, 8), (register, 0x4000, 8), (const, 0x0, 2)` | Direct function call |
| 3792 | `0x4cdf9c` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x4cdf9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x4cdf9c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x4cdf9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x4cdf9c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x4cdf9c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x4cdf9c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x4cdf9c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x4cdf9c` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x4cdf9c` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x4cdf9c` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x4cdf9c` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x4cdf9c` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x4cdf9c` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x4cdf9c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x4cdf9c` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x4cdf9c` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x4cdf9c` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x4cdf9c` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x4cdf9c` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x4cdf9c` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x4cdf9c` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x4cdf9c` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x4cdf9c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x4cdf9c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x4cdf9c` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x4cdf9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x4cdf9c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x4cdf9c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x4cdf9c` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x4cdf9c` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x4cdf9c` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x4cdf9c` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x4cdf9c` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x4cdf9c` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x4cdf9c` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x4cdf9c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x4cdf9c` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x4cdf9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x4cdf9c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x4cdf9c` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x4cdf9c` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x4cdfa0` | **CALL** | `` | `(ram, 0x32d750, 8)` | Direct function call |
| 3835 | `0x4cdfa0` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x4cdfa0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x4cdfa0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x4cdfa0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x4cdfa0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x4cdfa0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x4cdfa0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x4cdfa0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x4cdfa0` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x4cdfa0` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x4cdfa0` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x4cdfa0` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x4cdfa0` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x4cdfa0` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x4cdfa0` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x4cdfa0` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x4cdfa0` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x4cdfa0` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x4cdfa0` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x4cdfa0` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x4cdfa0` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x4cdfa0` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x4cdfa0` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x4cdfa0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3859 | `0x4cdfa0` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3860 | `0x4cdfa0` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x4cdfa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x4cdfa0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x4cdfa0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x4cdfa0` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x4cdfa0` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x4cdfa0` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x4cdfa0` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x4cdfa0` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x4cdfa0` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x4cdfa0` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3871 | `0x4cdfa0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x4cdfa0` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x4cdfa0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x4cdfa0` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x4cdfa0` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x4cdfa0` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x4cdfb8` | **COPY** | `(ram, 0xa7684c, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| 3878 | `0x4cdfc8` | **COPY** | `(ram, 0xd90ab0, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| 3879 | `0x4cdfcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 3880 | `0x4cdfcc` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 3881 | `0x4cdfcc` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x4cdfcc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x4cdfcc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x4cdfcc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x4cdfcc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x4cdfcc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x4cdfcc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x4cdfcc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x4cdfcc` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x4cdfcc` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x4cdfcc` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x4cdfcc` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x4cdfcc` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x4cdfcc` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x4cdfcc` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x4cdfcc` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x4cdfcc` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x4cdfcc` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x4cdfcc` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x4cdfcc` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x4cdfcc` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x4cdfcc` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x4cdfcc` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x4cdfcc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x4cdfcc` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x4cdfcc` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x4cdfcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x4cdfcc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x4cdfcc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x4cdfcc` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x4cdfcc` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x4cdfcc` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x4cdfcc` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x4cdfcc` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3915 | `0x4cdfcc` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x4cdfcc` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3917 | `0x4cdfcc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x4cdfcc` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x4cdfcc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x4cdfcc` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x4cdfcc` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x4cdfcc` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3923 | `0x4cdfd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 3924 | `0x4cdfd0` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x4cdfd0` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x4cdfd0` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x4cdfd0` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3928 | `0x4cdfd0` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3929 | `0x4cdfd0` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x4cdfd0` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x4cdfd0` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x4cdfd0` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x4cdfd0` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x4cdfd0` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x4cdfd0` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x4cdfd0` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x4cdfd0` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x4cdfd0` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x4cdfd0` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x4cdfd0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x4cdfd0` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x4cdfd0` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3943 | `0x4cdfd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x4cdfd0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x4cdfd0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x4cdfd0` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x4cdfd0` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x4cdfd0` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x4cdfd0` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x4cdfd0` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x4cdfd0` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x4cdfd0` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x4cdfd0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x4cdfd0` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x4cdfd0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x4cdfd0` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x4cdfd0` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x4cdfd0` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x4cdfd0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 3960 | `0x4cdfd4` | **BRANCH** | `` | `(ram, 0x4ce564, 1)` | Unconditional jump to target address |
| 3961 | `0x4cdfe0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10001be5, 4)` | Signed integer less-than (<) |
| 3962 | `0x4cdfe0` | **CBRANCH** | `` | `(ram, 0x4cdff0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3963 | `0x4cdfe4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10001be5, 4), (register, 0x4048, 4)` | Integer subtraction |
| 3964 | `0x4cdfe8` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 3965 | `0x4cdfe8` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 3966 | `0x4cdfe8` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x79a00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 3967 | `0x4cdff0` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(unique, 0x10001be5, 4), (unique, 0x2b900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3968 | `0x4cdff4` | **CALL** | `` | `(ram, 0x32a7e0, 8), (unique, 0x10001f62, 8)` | Direct function call |
| 3969 | `0x4cdff4` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(unique, 0x10001b7c, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x4cdff4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10001b80, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x4cdff4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10001b84, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x4cdff4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001b88, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x4cdff4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10001b98, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x4cdff4` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(unique, 0x10001b9c, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x4cdff4` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(unique, 0x10001b9d, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3976 | `0x4cdff4` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(unique, 0x10001b9e, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3977 | `0x4cdff4` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(unique, 0x10001b9f, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x4cdff4` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(unique, 0x10001ba3, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x4cdff4` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(unique, 0x10001ba7, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x4cdff4` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x4cdff4` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(unique, 0x10001ba9, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x4cdff4` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(unique, 0x10001bad, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3983 | `0x4cdff4` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(unique, 0x10001bb5, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3984 | `0x4cdff4` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(unique, 0x10001bb9, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3985 | `0x4cdff4` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(unique, 0x10001bbd, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x4cdff4` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(unique, 0x10001bc1, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3987 | `0x4cdff4` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(unique, 0x10001bc5, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x4cdff4` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(unique, 0x10001bc6, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3989 | `0x4cdff4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(unique, 0x10001bc7, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x4cdff4` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(unique, 0x10001bc8, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3991 | `0x4cdff4` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(unique, 0x10001bc9, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3992 | `0x4cdff4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001bcd, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3993 | `0x4cdff4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(unique, 0x10001bd1, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x4cdff4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(unique, 0x10001bd5, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x4cdff4` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(unique, 0x10001bdd, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3996 | `0x4cdff4` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3997 | `0x4cdff4` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x4cdff4` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(unique, 0x10001bea, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x4cdff4` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(unique, 0x10001beb, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x4cdff4` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(unique, 0x10001bec, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x4cdff4` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(unique, 0x10001bed, 2), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x4cdff4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(unique, 0x10001bef, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x4cdff4` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(unique, 0x10001bf7, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x4cdff4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10001bf8, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x4cdff4` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(unique, 0x10001bf9, 2), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x4cdff4` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(unique, 0x10001bfb, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x4cdff4` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(unique, 0x10001bfc, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x4cdff4` | **PTRSUB** | `(unique, 0x10001f62, 8)` | `(unique, 0x10001bd5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4009 | `0x4cdffc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4010 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0xa82418, 4)` | `(unique, 0x10001b7c, 4), (unique, 0x10001b7c, 4), (ram, 0xa82418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4011 | `0x4cdffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10001b80, 4), (unique, 0x10001b80, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 4012 | `0x4cdffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10001b84, 4), (unique, 0x10001b84, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 4013 | `0x4cdffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001b88, 4), (unique, 0x10001b88, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 4014 | `0x4cdffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10001b98, 4), (unique, 0x10001b98, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 4015 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0x95f82c, 1)` | `(unique, 0x10001b9c, 1), (unique, 0x10001b9c, 1), (ram, 0x95f82c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4016 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0x95f82d, 1)` | `(unique, 0x10001b9d, 1), (unique, 0x10001b9d, 1), (ram, 0x95f82d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4017 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0x95f82e, 1)` | `(unique, 0x10001b9e, 1), (unique, 0x10001b9e, 1), (ram, 0x95f82e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4018 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0x95f830, 4)` | `(unique, 0x10001b9f, 4), (unique, 0x10001b9f, 4), (ram, 0x95f830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4019 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(unique, 0x10001ba3, 4), (unique, 0x10001ba3, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4020 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0xa7684c, 1)` | `(unique, 0x10001ba7, 1), (unique, 0x10001ba7, 1), (ram, 0xa7684c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4021 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4022 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0xa82114, 4)` | `(unique, 0x10001ba9, 4), (unique, 0x10001ba9, 4), (ram, 0xa82114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4023 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0xa8225c, 8)` | `(unique, 0x10001bad, 8), (unique, 0x10001bad, 8), (ram, 0xa8225c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4024 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(unique, 0x10001bb5, 4), (unique, 0x10001bb5, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4025 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(unique, 0x10001bb9, 4), (unique, 0x10001bb9, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4026 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(unique, 0x10001bbd, 4), (unique, 0x10001bbd, 4), (ram, 0xa8226c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4027 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(unique, 0x10001bc1, 4), (unique, 0x10001bc1, 4), (ram, 0xa82270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4028 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0xa9a5a4, 1)` | `(unique, 0x10001bc5, 1), (unique, 0x10001bc5, 1), (ram, 0xa9a5a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4029 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0xa9a5a5, 1)` | `(unique, 0x10001bc6, 1), (unique, 0x10001bc6, 1), (ram, 0xa9a5a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4030 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(unique, 0x10001bc7, 1), (unique, 0x10001bc7, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4031 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(unique, 0x10001bc8, 1), (unique, 0x10001bc8, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4032 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(unique, 0x10001bc9, 4), (unique, 0x10001bc9, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4033 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001bcd, 4), (unique, 0x10001bcd, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4034 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(unique, 0x10001bd1, 4), (unique, 0x10001bd1, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4035 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(unique, 0x10001bd5, 8), (unique, 0x10001bd5, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4036 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0xcdc740, 8)` | `(unique, 0x10001bdd, 8), (unique, 0x10001bdd, 8), (ram, 0xcdc740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4037 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(unique, 0x10001be5, 4), (unique, 0x10001be5, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4038 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (ram, 0xcdc850, 1), (ram, 0xcdc850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4039 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0xcdc8c5, 1)` | `(unique, 0x10001bea, 1), (unique, 0x10001bea, 1), (ram, 0xcdc8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4040 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0xcdc8c6, 1)` | `(unique, 0x10001beb, 1), (unique, 0x10001beb, 1), (ram, 0xcdc8c6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4041 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0xcdc8c8, 1)` | `(unique, 0x10001bec, 1), (unique, 0x10001bec, 1), (ram, 0xcdc8c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4042 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0xcdc8ca, 2)` | `(unique, 0x10001bed, 2), (unique, 0x10001bed, 2), (ram, 0xcdc8ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4043 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(unique, 0x10001bef, 8), (unique, 0x10001bef, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4044 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0xcdca28, 1)` | `(unique, 0x10001bf7, 1), (unique, 0x10001bf7, 1), (ram, 0xcdca28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4045 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10001bf8, 1), (unique, 0x10001bf8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4046 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(unique, 0x10001bf9, 2), (unique, 0x10001bf9, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4047 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0xd90ab0, 1)` | `(unique, 0x10001bfb, 1), (unique, 0x10001bfb, 1), (ram, 0xd90ab0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4048 | `0x4cdffc` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(unique, 0x10001bfc, 1), (unique, 0x10001bfc, 1), (ram, 0xd90ab1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4049 | `0x4cdffc` | **PTRSUB** | `(unique, 0x10000e3a, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4050 | `0x4cdffc` | **PTRSUB** | `(unique, 0x10000e4a, 8)` | `(unique, 0x10000e3a, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 4051 | `0x4cdffc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e4a, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 4052 | `0x4ce004` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4053 | `0x4ce004` | **PTRSUB** | `(unique, 0x10000e62, 8)` | `(unique, 0x10001ad2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4054 | `0x4ce004` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e62, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 4055 | `0x4ce008` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4056 | `0x4ce008` | **CBRANCH** | `` | `(ram, 0x4ce064, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4057 | `0x4ce00c` | **LOAD** | `(unique, 0x10001f6a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4058 | `0x4ce00c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 4059 | `0x4ce00c` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10001f6a, 8)` | Type cast without changing bit representation |
| 4060 | `0x4ce010` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x10001ad2, 8)` | Integer equality comparison (==) |
| 4061 | `0x4ce014` | **CBRANCH** | `` | `(ram, 0x4ce024, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4062 | `0x4ce01c` | **CALL** | `` | `(ram, 0x318ee0, 8), (register, 0x4000, 8), (unique, 0x10001f85, 8)` | Direct function call |
| 4063 | `0x4ce01c` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(unique, 0x10001a83, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x4ce01c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10001a87, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x4ce01c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10001a8b, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x4ce01c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001a8f, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x4ce01c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10001a93, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x4ce01c` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(unique, 0x10001a9a, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x4ce01c` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(unique, 0x10001a9b, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x4ce01c` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(unique, 0x10001a9c, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x4ce01c` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(unique, 0x10001a9d, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x4ce01c` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(unique, 0x10001aa1, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x4ce01c` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(unique, 0x10001aa5, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x4ce01c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(unique, 0x10001a98, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x4ce01c` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(unique, 0x10001aa6, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x4ce01c` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(unique, 0x10001aaa, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x4ce01c` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(unique, 0x10001ab2, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x4ce01c` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(unique, 0x10001ab6, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x4ce01c` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(unique, 0x10001aba, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x4ce01c` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(unique, 0x10001abe, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x4ce01c` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(unique, 0x10001ac2, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x4ce01c` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(unique, 0x10001ac3, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x4ce01c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(unique, 0x10001ac4, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x4ce01c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(unique, 0x10001ac5, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x4ce01c` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(unique, 0x10001ac6, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x4ce01c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001aca, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x4ce01c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(unique, 0x10001ace, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x4ce01c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(unique, 0x10001ad2, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x4ce01c` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(unique, 0x10001ada, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x4ce01c` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(unique, 0x10001ae2, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x4ce01c` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(unique, 0x10001a97, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x4ce01c` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(unique, 0x10001a99, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x4ce01c` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(unique, 0x10001ae6, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x4ce01c` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(unique, 0x10001ae7, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x4ce01c` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(unique, 0x10001ae8, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x4ce01c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(unique, 0x10001aea, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x4ce01c` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(unique, 0x10001af2, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x4ce01c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10001af3, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x4ce01c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(unique, 0x10001af4, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x4ce01c` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(unique, 0x10001af6, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x4ce01c` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(unique, 0x10001af7, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x4ce01c` | **PTRSUB** | `(unique, 0x10001f85, 8)` | `(unique, 0x10001ad2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4103 | `0x4ce020` | **BRANCH** | `` | `(ram, 0x4ce064, 1)` | Unconditional jump to target address |
| 4104 | `0x4ce024` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 4105 | `0x4ce02c` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10001f72, 8), (unique, 0x10001f7a, 8)` | Direct function call |
| 4106 | `0x4ce02c` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(unique, 0x10001a83, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x4ce02c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10001a87, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x4ce02c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10001a8b, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x4ce02c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001a8f, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x4ce02c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10001a93, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x4ce02c` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(unique, 0x10001a9a, 1), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x4ce02c` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(unique, 0x10001a9b, 1), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x4ce02c` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(unique, 0x10001a9c, 1), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x4ce02c` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(unique, 0x10001a9d, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x4ce02c` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(unique, 0x10001aa1, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x4ce02c` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(unique, 0x10001aa5, 1), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x4ce02c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(unique, 0x10001a98, 1), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x4ce02c` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(unique, 0x10001aa6, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x4ce02c` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(unique, 0x10001aaa, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x4ce02c` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(unique, 0x10001ab2, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x4ce02c` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(unique, 0x10001ab6, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x4ce02c` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(unique, 0x10001aba, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x4ce02c` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(unique, 0x10001abe, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x4ce02c` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(unique, 0x10001ac2, 1), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x4ce02c` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(unique, 0x10001ac3, 1), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x4ce02c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(unique, 0x10001ac4, 1), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x4ce02c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(unique, 0x10001ac5, 1), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x4ce02c` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(unique, 0x10001ac6, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x4ce02c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001aca, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x4ce02c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(unique, 0x10001ace, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x4ce02c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(unique, 0x10001ad2, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x4ce02c` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(unique, 0x10001ada, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x4ce02c` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(unique, 0x10001ae2, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x4ce02c` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(unique, 0x10001a97, 1), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x4ce02c` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(unique, 0x10001a99, 1), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x4ce02c` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(unique, 0x10001ae6, 1), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x4ce02c` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(unique, 0x10001ae7, 1), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x4ce02c` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(unique, 0x10001ae8, 2), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x4ce02c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(unique, 0x10001aea, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x4ce02c` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(unique, 0x10001af2, 1), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x4ce02c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10001af3, 1), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x4ce02c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(unique, 0x10001af4, 2), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x4ce02c` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(unique, 0x10001af6, 1), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x4ce02c` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(unique, 0x10001af7, 1), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x4ce02c` | **COPY** | `(unique, 0x10001d81, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 4146 | `0x4ce02c` | **CAST** | `(unique, 0x10001f72, 8)` | `(unique, 0x10001ad2, 8)` | Type cast without changing bit representation |
| 4147 | `0x4ce02c` | **CAST** | `(unique, 0x10001f7a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4148 | `0x4ce034` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4149 | `0x4ce034` | **PTRSUB** | `(unique, 0x10000e8a, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4150 | `0x4ce034` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e8a, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 4151 | `0x4ce038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 4152 | `0x4ce038` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x4ce038` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x4ce038` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x4ce038` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x4ce038` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x4ce038` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4158 | `0x4ce038` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x4ce038` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x4ce038` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x4ce038` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x4ce038` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x4ce038` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x4ce038` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x4ce038` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x4ce038` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x4ce038` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x4ce038` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x4ce038` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x4ce038` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x4ce038` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x4ce038` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x4ce038` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x4ce038` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x4ce038` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4176 | `0x4ce038` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4177 | `0x4ce038` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4178 | `0x4ce038` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4179 | `0x4ce038` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4180 | `0x4ce038` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4181 | `0x4ce038` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4182 | `0x4ce038` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4183 | `0x4ce038` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4184 | `0x4ce038` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4185 | `0x4ce038` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4186 | `0x4ce038` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4187 | `0x4ce038` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 4188 | `0x4ce03c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4189 | `0x4ce03c` | **PTRSUB** | `(unique, 0x10000eaa, 8)` | `(unique, 0x10001d81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4190 | `0x4ce03c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000eaa, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 4191 | `0x4ce040` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4192 | `0x4ce040` | **PTRSUB** | `(unique, 0x10000ec2, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4193 | `0x4ce040` | **PTRSUB** | `(unique, 0x10000ed2, 8)` | `(unique, 0x10000ec2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4194 | `0x4ce040` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ed2, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 4195 | `0x4ce044` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001f82, 1), (const, 0xf8, 1)` | Bitwise AND |
| 4196 | `0x4ce044` | **CAST** | `(unique, 0x10001f82, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 4197 | `0x4ce048` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer inequality comparison (!=) |
| 4198 | `0x4ce04c` | **CBRANCH** | `` | `(ram, 0x4ce064, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4199 | `0x4ce050` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4200 | `0x4ce050` | **PTRSUB** | `(unique, 0x10000eea, 8)` | `(unique, 0x10001d81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4201 | `0x4ce050` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000eea, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 4202 | `0x4ce058` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4203 | `0x4ce058` | **PTRSUB** | `(unique, 0x10000f02, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4204 | `0x4ce058` | **PTRSUB** | `(unique, 0x10000f12, 8)` | `(unique, 0x10000f02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4205 | `0x4ce058` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f12, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 4206 | `0x4ce05c` | **INT_AND** | `(unique, 0x10000602, 1)` | `(unique, 0x10001f83, 1), (const, 0x7, 1)` | Bitwise AND |
| 4207 | `0x4ce05c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000602, 1), (const, 0x20, 1)` | Bitwise OR |
| 4208 | `0x4ce05c` | **CAST** | `(unique, 0x10001f83, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 4209 | `0x4ce060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001f84, 1)` | Store value to memory address |
| 4210 | `0x4ce060` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x4ce060` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x4ce060` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x4ce060` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x4ce060` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x4ce060` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x4ce060` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x4ce060` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x4ce060` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x4ce060` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x4ce060` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x4ce060` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x4ce060` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x4ce060` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x4ce060` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x4ce060` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x4ce060` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x4ce060` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x4ce060` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x4ce060` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x4ce060` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x4ce060` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x4ce060` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x4ce060` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x4ce060` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x4ce060` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x4ce060` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x4ce060` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x4ce060` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x4ce060` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x4ce060` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x4ce060` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x4ce060` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x4ce060` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x4ce060` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x4ce060` | **PTRSUB** | `(unique, 0x10000f2a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4246 | `0x4ce060` | **PTRSUB** | `(unique, 0x10000f3a, 8)` | `(unique, 0x10000f2a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4247 | `0x4ce060` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f3a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 4248 | `0x4ce060` | **CAST** | `(unique, 0x10001f84, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 4249 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0xa82418, 4)` | `(unique, 0x10001a83, 4), (ram, 0xa82418, 4), (ram, 0xa82418, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4250 | `0x4ce064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10001a87, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 4251 | `0x4ce064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10001a8b, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 4252 | `0x4ce064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001a8f, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 4253 | `0x4ce064` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10001a93, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 4254 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0x95f82c, 1)` | `(unique, 0x10001a9a, 1), (ram, 0x95f82c, 1), (ram, 0x95f82c, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4255 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0x95f82d, 1)` | `(unique, 0x10001a9b, 1), (ram, 0x95f82d, 1), (ram, 0x95f82d, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4256 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0x95f82e, 1)` | `(unique, 0x10001a9c, 1), (ram, 0x95f82e, 1), (ram, 0x95f82e, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4257 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0x95f830, 4)` | `(unique, 0x10001a9d, 4), (ram, 0x95f830, 4), (ram, 0x95f830, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4258 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(unique, 0x10001aa1, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4259 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0xa7684c, 1)` | `(unique, 0x10001aa5, 1), (ram, 0xa7684c, 1), (ram, 0xa7684c, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4260 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(unique, 0x10001a98, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4261 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0xa82114, 4)` | `(unique, 0x10001aa6, 4), (ram, 0xa82114, 4), (ram, 0xa82114, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4262 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0xa8225c, 8)` | `(unique, 0x10001aaa, 8), (ram, 0xa8225c, 8), (ram, 0xa8225c, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4263 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(unique, 0x10001ab2, 4), (ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4264 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(unique, 0x10001ab6, 4), (ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4265 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(unique, 0x10001aba, 4), (ram, 0xa8226c, 4), (ram, 0xa8226c, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4266 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(unique, 0x10001abe, 4), (ram, 0xa82270, 4), (ram, 0xa82270, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4267 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0xa9a5a4, 1)` | `(unique, 0x10001ac2, 1), (ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4268 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0xa9a5a5, 1)` | `(unique, 0x10001ac3, 1), (ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4269 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(unique, 0x10001ac4, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4270 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(unique, 0x10001ac5, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4271 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(unique, 0x10001ac6, 4), (ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4272 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001aca, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4273 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(unique, 0x10001ace, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4274 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(unique, 0x10001ad2, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4275 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0xcdc740, 8)` | `(unique, 0x10001ada, 8), (ram, 0xcdc740, 8), (ram, 0xcdc740, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4276 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(unique, 0x10001ae2, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4277 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0xcdc850, 1)` | `(unique, 0x10001a97, 1), (ram, 0xcdc850, 1), (ram, 0xcdc850, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4278 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0xcdc8c5, 1)` | `(unique, 0x10001a99, 1), (ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4279 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0xcdc8c6, 1)` | `(unique, 0x10001ae6, 1), (ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4280 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0xcdc8c8, 1)` | `(unique, 0x10001ae7, 1), (ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4281 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0xcdc8ca, 2)` | `(unique, 0x10001ae8, 2), (ram, 0xcdc8ca, 2), (ram, 0xcdc8ca, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4282 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(unique, 0x10001aea, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4283 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0xcdca28, 1)` | `(unique, 0x10001af2, 1), (ram, 0xcdca28, 1), (ram, 0xcdca28, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4284 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10001af3, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4285 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(unique, 0x10001af4, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4286 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0xd90ab0, 1)` | `(unique, 0x10001af6, 1), (ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4287 | `0x4ce064` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(unique, 0x10001af7, 1), (ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 4288 | `0x4ce068` | **CALL** | `` | `(ram, 0x319340, 8), (const, 0x0, 1)` | Direct function call |
| 4289 | `0x4ce068` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x4ce068` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x4ce068` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x4ce068` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x4ce068` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x4ce068` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x4ce068` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x4ce068` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4297 | `0x4ce068` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x4ce068` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x4ce068` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x4ce068` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x4ce068` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x4ce068` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x4ce068` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x4ce068` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x4ce068` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x4ce068` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x4ce068` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x4ce068` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x4ce068` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x4ce068` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x4ce068` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x4ce068` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x4ce068` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x4ce068` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x4ce068` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x4ce068` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x4ce068` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x4ce068` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x4ce068` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x4ce068` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x4ce068` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x4ce068` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x4ce068` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x4ce068` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x4ce068` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x4ce068` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x4ce068` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x4ce084` | **CALL** | `` | `(ram, 0x321a00, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x1, 1)...` | Direct function call |
| 4329 | `0x4ce084` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x4ce084` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x4ce084` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x4ce084` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x4ce084` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x4ce084` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x4ce084` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x4ce084` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x4ce084` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x4ce084` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4339 | `0x4ce084` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x4ce084` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x4ce084` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x4ce084` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4343 | `0x4ce084` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4344 | `0x4ce084` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4345 | `0x4ce084` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4346 | `0x4ce084` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4347 | `0x4ce084` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4348 | `0x4ce084` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4349 | `0x4ce084` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4350 | `0x4ce084` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4351 | `0x4ce084` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4352 | `0x4ce084` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4353 | `0x4ce084` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4354 | `0x4ce084` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4355 | `0x4ce084` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4356 | `0x4ce084` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4357 | `0x4ce084` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4358 | `0x4ce084` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4359 | `0x4ce084` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4360 | `0x4ce084` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4361 | `0x4ce084` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4362 | `0x4ce084` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4363 | `0x4ce084` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4364 | `0x4ce084` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4365 | `0x4ce084` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4366 | `0x4ce084` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4367 | `0x4ce084` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4368 | `0x4ce088` | **CALL** | `` | `(ram, 0x32ec40, 8)` | Direct function call |
| 4369 | `0x4ce088` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4370 | `0x4ce088` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4371 | `0x4ce088` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4372 | `0x4ce088` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4373 | `0x4ce088` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4374 | `0x4ce088` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4375 | `0x4ce088` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4376 | `0x4ce088` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4377 | `0x4ce088` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4378 | `0x4ce088` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4379 | `0x4ce088` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4380 | `0x4ce088` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4381 | `0x4ce088` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4382 | `0x4ce088` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4383 | `0x4ce088` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4384 | `0x4ce088` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4385 | `0x4ce088` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4386 | `0x4ce088` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4387 | `0x4ce088` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4388 | `0x4ce088` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4389 | `0x4ce088` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4390 | `0x4ce088` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4391 | `0x4ce088` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4392 | `0x4ce088` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4393 | `0x4ce088` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4394 | `0x4ce088` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x4ce088` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x4ce088` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x4ce088` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4398 | `0x4ce088` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x4ce088` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4400 | `0x4ce088` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x4ce088` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4402 | `0x4ce088` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4403 | `0x4ce088` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4404 | `0x4ce088` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4405 | `0x4ce088` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4406 | `0x4ce088` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4407 | `0x4ce088` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4408 | `0x4ce08c` | **CALL** | `` | `(ram, 0x31b7e0, 8)` | Direct function call |
| 4409 | `0x4ce08c` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x4ce08c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x4ce08c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x4ce08c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x4ce08c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x4ce08c` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4415 | `0x4ce08c` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x4ce08c` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x4ce08c` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x4ce08c` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x4ce08c` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x4ce08c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x4ce08c` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x4ce08c` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x4ce08c` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x4ce08c` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x4ce08c` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4426 | `0x4ce08c` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4427 | `0x4ce08c` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x4ce08c` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4429 | `0x4ce08c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4430 | `0x4ce08c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4431 | `0x4ce08c` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4432 | `0x4ce08c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4433 | `0x4ce08c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4434 | `0x4ce08c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4435 | `0x4ce08c` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4436 | `0x4ce08c` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4437 | `0x4ce08c` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4438 | `0x4ce08c` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4439 | `0x4ce08c` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4440 | `0x4ce08c` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4441 | `0x4ce08c` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4442 | `0x4ce08c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4443 | `0x4ce08c` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4444 | `0x4ce08c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4445 | `0x4ce08c` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4446 | `0x4ce08c` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4447 | `0x4ce08c` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4448 | `0x4ce094` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b3f0, 8), (unique, 0x10000842, 8)` | Direct function call |
| 4449 | `0x4ce094` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4450 | `0x4ce094` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4451 | `0x4ce094` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4452 | `0x4ce094` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4453 | `0x4ce094` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4454 | `0x4ce094` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4455 | `0x4ce094` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4456 | `0x4ce094` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4457 | `0x4ce094` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4458 | `0x4ce094` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4459 | `0x4ce094` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4460 | `0x4ce094` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4461 | `0x4ce094` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4462 | `0x4ce094` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4463 | `0x4ce094` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4464 | `0x4ce094` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4465 | `0x4ce094` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4466 | `0x4ce094` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4467 | `0x4ce094` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4468 | `0x4ce094` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4469 | `0x4ce094` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4470 | `0x4ce094` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4471 | `0x4ce094` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4472 | `0x4ce094` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4473 | `0x4ce094` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4474 | `0x4ce094` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4475 | `0x4ce094` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4476 | `0x4ce094` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x4ce094` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4478 | `0x4ce094` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4479 | `0x4ce094` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4480 | `0x4ce094` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4481 | `0x4ce094` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4482 | `0x4ce094` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4483 | `0x4ce094` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4484 | `0x4ce094` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4485 | `0x4ce094` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4486 | `0x4ce094` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4487 | `0x4ce094` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4488 | `0x4ce094` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4489 | `0x4ce094` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4490 | `0x4ce094` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4491 | `0x4ce094` | **PTRSUB** | `(unique, 0x10000842, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 4492 | `0x4ce0a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 4493 | `0x4ce0b0` | **CALL** | `` | `(ram, 0x31cf20, 8), (unique, 0x23700, 8), (const, 0x457a0000, 4), (co...` | Direct function call |
| 4494 | `0x4ce0b0` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4495 | `0x4ce0b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4496 | `0x4ce0b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4497 | `0x4ce0b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4498 | `0x4ce0b0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4499 | `0x4ce0b0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4500 | `0x4ce0b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4501 | `0x4ce0b0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4502 | `0x4ce0b0` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x4ce0b0` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4504 | `0x4ce0b0` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4505 | `0x4ce0b0` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4506 | `0x4ce0b0` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4507 | `0x4ce0b0` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4508 | `0x4ce0b0` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4509 | `0x4ce0b0` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4510 | `0x4ce0b0` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4511 | `0x4ce0b0` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4512 | `0x4ce0b0` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4513 | `0x4ce0b0` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4514 | `0x4ce0b0` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4515 | `0x4ce0b0` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4516 | `0x4ce0b0` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4517 | `0x4ce0b0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4518 | `0x4ce0b0` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4519 | `0x4ce0b0` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4520 | `0x4ce0b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4521 | `0x4ce0b0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4522 | `0x4ce0b0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4523 | `0x4ce0b0` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4524 | `0x4ce0b0` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4525 | `0x4ce0b0` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4526 | `0x4ce0b0` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4527 | `0x4ce0b0` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4528 | `0x4ce0b0` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4529 | `0x4ce0b0` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4530 | `0x4ce0b0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4531 | `0x4ce0b0` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4532 | `0x4ce0b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4533 | `0x4ce0b0` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4534 | `0x4ce0b0` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4535 | `0x4ce0b0` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4536 | `0x4ce0b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4537 | `0x4ce0b8` | **PTRSUB** | `(unique, 0x10000f5a, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4538 | `0x4ce0b8` | **PTRSUB** | `(unique, 0x10000f6a, 8)` | `(unique, 0x10000f5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4539 | `0x4ce0b8` | **PTRSUB** | `(unique, 0x10000f7a, 8)` | `(unique, 0x10000f6a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4540 | `0x4ce0b8` | **PTRSUB** | `(unique, 0x10000f8a, 8)` | `(unique, 0x10000f7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4541 | `0x4ce0b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f8a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4542 | `0x4ce0bc` | **PTRSUB** | `(unique, 0x10000fa2, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4543 | `0x4ce0bc` | **PTRSUB** | `(unique, 0x10000fb2, 8)` | `(unique, 0x10000fa2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4544 | `0x4ce0bc` | **PTRSUB** | `(unique, 0x10000fc2, 8)` | `(unique, 0x10000fb2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4545 | `0x4ce0bc` | **PTRSUB** | `(unique, 0x10000fd2, 8)` | `(unique, 0x10000fc2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4546 | `0x4ce0bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000fd2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4547 | `0x4ce0c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4548 | `0x4ce0c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4549 | `0x4ce0c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4550 | `0x4ce0c8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001ddd, 8), (unique, 0x10001de5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4551 | `0x4ce0c8` | **COPY** | `(unique, 0x10001ddd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4552 | `0x4ce0c8` | **COPY** | `(unique, 0x10001de5, 8)` | `(unique, 0x10001f8d, 8)` | Direct copy/assignment of a value |
| 4553 | `0x4ce0c8` | **CAST** | `(unique, 0x10001f8d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4554 | `0x4ce0cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4555 | `0x4ce0cc` | **PTRSUB** | `(unique, 0x10000ff2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4556 | `0x4ce0cc` | **PTRSUB** | `(unique, 0x10001002, 8)` | `(unique, 0x10000ff2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4557 | `0x4ce0cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001002, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4558 | `0x4ce0d4` | **PTRSUB** | `(unique, 0x10001d11, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4559 | `0x4ce0d4` | **PTRSUB** | `(unique, 0x10001d19, 8)` | `(unique, 0x10001d11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4560 | `0x4ce0d4` | **PTRSUB** | `(unique, 0x10001d21, 8)` | `(unique, 0x10001d19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4561 | `0x4ce0d4` | **PTRSUB** | `(unique, 0x10001d29, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4562 | `0x4ce0d4` | **PTRSUB** | `(unique, 0x10001d31, 8)` | `(unique, 0x10001d29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4563 | `0x4ce0d4` | **PTRSUB** | `(unique, 0x10001d39, 8)` | `(unique, 0x10001d31, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4564 | `0x4ce0d4` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d21, 8)` | Load value from memory address |
| 4565 | `0x4ce0d4` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d39, 8)` | Load value from memory address |
| 4566 | `0x4ce0dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4567 | `0x4ce0dc` | **PTRSUB** | `(unique, 0x10001022, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4568 | `0x4ce0dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001022, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 4569 | `0x4ce0e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4570 | `0x4ce0e0` | **CBRANCH** | `` | `(ram, 0x4ce0ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4571 | `0x4ce0e0` | **COPY** | `(unique, 0x10001e8d, 4)` | `(unique, 0x10001f95, 4)` | Direct copy/assignment of a value |
| 4572 | `0x4ce0e0` | **COPY** | `(unique, 0x10001ea5, 4)` | `(unique, 0x10001f99, 4)` | Direct copy/assignment of a value |
| 4573 | `0x4ce0e0` | **CAST** | `(unique, 0x10001f95, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 4574 | `0x4ce0e0` | **CAST** | `(unique, 0x10001f99, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 4575 | `0x4ce0e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 4576 | `0x4ce0e8` | **CALL** | `` | `(ram, 0x3312f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 4577 | `0x4ce0e8` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4578 | `0x4ce0e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4579 | `0x4ce0e8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4580 | `0x4ce0e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4581 | `0x4ce0e8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10001e8d, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4582 | `0x4ce0e8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10001ea5, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4583 | `0x4ce0e8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x48f00, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4584 | `0x4ce0e8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4585 | `0x4ce0e8` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4586 | `0x4ce0e8` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4587 | `0x4ce0e8` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4588 | `0x4ce0e8` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4589 | `0x4ce0e8` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4590 | `0x4ce0e8` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4591 | `0x4ce0e8` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4592 | `0x4ce0e8` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4593 | `0x4ce0e8` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4594 | `0x4ce0e8` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4595 | `0x4ce0e8` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4596 | `0x4ce0e8` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4597 | `0x4ce0e8` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4598 | `0x4ce0e8` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4599 | `0x4ce0e8` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4600 | `0x4ce0e8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4601 | `0x4ce0e8` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4602 | `0x4ce0e8` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4603 | `0x4ce0e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4604 | `0x4ce0e8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4605 | `0x4ce0e8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4606 | `0x4ce0e8` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4607 | `0x4ce0e8` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4608 | `0x4ce0e8` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4609 | `0x4ce0e8` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4610 | `0x4ce0e8` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4611 | `0x4ce0e8` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4612 | `0x4ce0e8` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4613 | `0x4ce0e8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4614 | `0x4ce0e8` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4615 | `0x4ce0e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4616 | `0x4ce0e8` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4617 | `0x4ce0e8` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4618 | `0x4ce0e8` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4619 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (ram, 0xa82418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4620 | `0x4ce0ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4621 | `0x4ce0ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4622 | `0x4ce0ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4623 | `0x4ce0ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10001e8d, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4624 | `0x4ce0ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10001ea5, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4625 | `0x4ce0ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4626 | `0x4ce0ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4627 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (ram, 0x95f82c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4628 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (ram, 0x95f82d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4629 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (ram, 0x95f82e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4630 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (ram, 0x95f830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4631 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4632 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (ram, 0xa7684c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4633 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4634 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (ram, 0xa82114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4635 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (ram, 0xa8225c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4636 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4637 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4638 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4639 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4640 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4641 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4642 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4643 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4644 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4645 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4646 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4647 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4648 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (ram, 0xcdc740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4649 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4650 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (ram, 0xcdc850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4651 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4652 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4653 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4654 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (ram, 0xcdc8ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4655 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4656 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (ram, 0xcdca28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4657 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4658 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4659 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4660 | `0x4ce0ec` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4661 | `0x4ce0f0` | **PIECE** | `(unique, 0x100006f9, 8)` | `(unique, 0x100006fd, 4), (unique, 0x100006f9, 4)` | Concatenate two values into a larger one |
| 4662 | `0x4ce0f0` | **PIECE** | `(unique, 0x100006f9, 12)` | `(unique, 0x10000701, 4), (unique, 0x100006f9, 8)` | Concatenate two values into a larger one |
| 4663 | `0x4ce0f0` | **COPY** | `(unique, 0x10000701, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 4664 | `0x4ce0f0` | **COPY** | `(unique, 0x100006fd, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| 4665 | `0x4ce0f0` | **COPY** | `(unique, 0x100006f9, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| 4666 | `0x4ce0f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 4667 | `0x4ce0fc` | **CALL** | `` | `(ram, 0x31c4d0, 8), (unique, 0x100006f9, 12), (register, 0x8, 8), (un...` | Direct function call |
| 4668 | `0x4ce0fc` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4669 | `0x4ce0fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4670 | `0x4ce0fc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4671 | `0x4ce0fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4672 | `0x4ce0fc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4673 | `0x4ce0fc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4674 | `0x4ce0fc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4675 | `0x4ce0fc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4676 | `0x4ce0fc` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4677 | `0x4ce0fc` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4678 | `0x4ce0fc` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4679 | `0x4ce0fc` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4680 | `0x4ce0fc` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4681 | `0x4ce0fc` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4682 | `0x4ce0fc` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4683 | `0x4ce0fc` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4684 | `0x4ce0fc` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4685 | `0x4ce0fc` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4686 | `0x4ce0fc` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4687 | `0x4ce0fc` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4688 | `0x4ce0fc` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4689 | `0x4ce0fc` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4690 | `0x4ce0fc` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4691 | `0x4ce0fc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4692 | `0x4ce0fc` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4693 | `0x4ce0fc` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4694 | `0x4ce0fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4695 | `0x4ce0fc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4696 | `0x4ce0fc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4697 | `0x4ce0fc` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4698 | `0x4ce0fc` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4699 | `0x4ce0fc` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4700 | `0x4ce0fc` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4701 | `0x4ce0fc` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4702 | `0x4ce0fc` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4703 | `0x4ce0fc` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4704 | `0x4ce0fc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4705 | `0x4ce0fc` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4706 | `0x4ce0fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4707 | `0x4ce0fc` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4708 | `0x4ce0fc` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4709 | `0x4ce0fc` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4710 | `0x4ce108` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4711 | `0x4ce108` | **CBRANCH** | `` | `(ram, 0x4ce160, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4712 | `0x4ce10c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4713 | `0x4ce10c` | **CBRANCH** | `` | `(ram, 0x4ce160, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4714 | `0x4ce138` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xa82264, 4)` | Direct copy/assignment of a value |
| 4715 | `0x4ce13c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xa82268, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 4716 | `0x4ce140` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 4717 | `0x4ce148` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(ram, 0xa8225c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4718 | `0x4ce148` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(ram, 0xa8225c, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4719 | `0x4ce154` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 4720 | `0x4ce154` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4721 | `0x4ce154` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4722 | `0x4ce154` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4723 | `0x4ce154` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4724 | `0x4ce154` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4725 | `0x4ce154` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4726 | `0x4ce154` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4727 | `0x4ce154` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x5000, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4728 | `0x4ce154` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4729 | `0x4ce154` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4730 | `0x4ce154` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4731 | `0x4ce154` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4732 | `0x4ce154` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4733 | `0x4ce154` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4734 | `0x4ce154` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4735 | `0x4ce154` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4736 | `0x4ce154` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4737 | `0x4ce154` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4738 | `0x4ce154` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4739 | `0x4ce154` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4740 | `0x4ce154` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4741 | `0x4ce154` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4742 | `0x4ce154` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4743 | `0x4ce154` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4744 | `0x4ce154` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4745 | `0x4ce154` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4746 | `0x4ce154` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4747 | `0x4ce154` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4748 | `0x4ce154` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4749 | `0x4ce154` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4750 | `0x4ce154` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4751 | `0x4ce154` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4752 | `0x4ce154` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4753 | `0x4ce154` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4754 | `0x4ce154` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4755 | `0x4ce154` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4756 | `0x4ce154` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4757 | `0x4ce154` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4758 | `0x4ce154` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4759 | `0x4ce154` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4760 | `0x4ce154` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4761 | `0x4ce154` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4762 | `0x4ce158` | **CALL** | `` | `(ram, 0x4ced28, 8), (unique, 0x10001f9d, 8)` | Direct function call |
| 4763 | `0x4ce158` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4764 | `0x4ce158` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4765 | `0x4ce158` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4766 | `0x4ce158` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4767 | `0x4ce158` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4768 | `0x4ce158` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4769 | `0x4ce158` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4770 | `0x4ce158` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4771 | `0x4ce158` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4772 | `0x4ce158` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4773 | `0x4ce158` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4774 | `0x4ce158` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4775 | `0x4ce158` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4776 | `0x4ce158` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4777 | `0x4ce158` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4778 | `0x4ce158` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4779 | `0x4ce158` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4780 | `0x4ce158` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4781 | `0x4ce158` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4782 | `0x4ce158` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4783 | `0x4ce158` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4784 | `0x4ce158` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4785 | `0x4ce158` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4786 | `0x4ce158` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4787 | `0x4ce158` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4788 | `0x4ce158` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4789 | `0x4ce158` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4790 | `0x4ce158` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4791 | `0x4ce158` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4792 | `0x4ce158` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4793 | `0x4ce158` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4794 | `0x4ce158` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4795 | `0x4ce158` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4796 | `0x4ce158` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4797 | `0x4ce158` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4798 | `0x4ce158` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4799 | `0x4ce158` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4800 | `0x4ce158` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4801 | `0x4ce158` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4802 | `0x4ce158` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4803 | `0x4ce158` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4804 | `0x4ce158` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4805 | `0x4ce158` | **PTRSUB** | `(unique, 0x10001f9d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4806 | `0x4ce160` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4807 | `0x4ce160` | **CBRANCH** | `` | `(ram, 0x4ce1ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4808 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (ram, 0xa82418, 4), (ram, 0xa82418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4809 | `0x4ce160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4810 | `0x4ce160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4811 | `0x4ce160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4812 | `0x4ce160` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4813 | `0x4ce160` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4814 | `0x4ce160` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4815 | `0x4ce160` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4816 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (ram, 0x95f82c, 1), (ram, 0x95f82c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4817 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (ram, 0x95f82d, 1), (ram, 0x95f82d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4818 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (ram, 0x95f82e, 1), (ram, 0x95f82e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4819 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (ram, 0x95f830, 4), (ram, 0x95f830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4820 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4821 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (ram, 0xa7684c, 1), (ram, 0xa7684c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4822 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4823 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (ram, 0xa82114, 4), (ram, 0xa82114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4824 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (ram, 0xa8225c, 8), (ram, 0xa8225c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4825 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4826 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4827 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4), (ram, 0xa8226c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4828 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4), (ram, 0xa82270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4829 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4830 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4831 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4832 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4833 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4834 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4835 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4836 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4837 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (ram, 0xcdc740, 8), (ram, 0xcdc740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4838 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4839 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (ram, 0xcdc850, 1), (ram, 0xcdc850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4840 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4841 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4842 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4843 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (ram, 0xcdc8ca, 2), (ram, 0xcdc8ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4844 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4845 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (ram, 0xcdca28, 1), (ram, 0xcdca28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4846 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4847 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4848 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4849 | `0x4ce160` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4850 | `0x4ce164` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x10001fa5, 8)` | Direct function call |
| 4851 | `0x4ce164` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4852 | `0x4ce164` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4853 | `0x4ce164` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4854 | `0x4ce164` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4855 | `0x4ce164` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4856 | `0x4ce164` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4857 | `0x4ce164` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4858 | `0x4ce164` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4859 | `0x4ce164` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4860 | `0x4ce164` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4861 | `0x4ce164` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4862 | `0x4ce164` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4863 | `0x4ce164` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4864 | `0x4ce164` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4865 | `0x4ce164` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4866 | `0x4ce164` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4867 | `0x4ce164` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4868 | `0x4ce164` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4869 | `0x4ce164` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4870 | `0x4ce164` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4871 | `0x4ce164` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4872 | `0x4ce164` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4873 | `0x4ce164` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4874 | `0x4ce164` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4875 | `0x4ce164` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4876 | `0x4ce164` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4877 | `0x4ce164` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4878 | `0x4ce164` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4879 | `0x4ce164` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4880 | `0x4ce164` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4881 | `0x4ce164` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4882 | `0x4ce164` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4883 | `0x4ce164` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4884 | `0x4ce164` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4885 | `0x4ce164` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4886 | `0x4ce164` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4887 | `0x4ce164` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4888 | `0x4ce164` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4889 | `0x4ce164` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4890 | `0x4ce164` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4891 | `0x4ce164` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4892 | `0x4ce164` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4893 | `0x4ce164` | **CAST** | `(unique, 0x10001fa5, 8)` | `(ram, 0xcdc910, 8)` | Type cast without changing bit representation |
| 4894 | `0x4ce16c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4895 | `0x4ce16c` | **CBRANCH** | `` | `(ram, 0x4ce17c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4896 | `0x4ce170` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001c47, 8)` | Load value from memory address |
| 4897 | `0x4ce170` | **PTRSUB** | `(unique, 0x1000104a, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4898 | `0x4ce170` | **PTRSUB** | `(unique, 0x10001b33, 8)` | `(unique, 0x1000104a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4899 | `0x4ce170` | **PTRSUB** | `(unique, 0x10001c07, 8)` | `(unique, 0x10001b33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4900 | `0x4ce170` | **PTRSUB** | `(unique, 0x10001c2f, 8)` | `(unique, 0x10001c07, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4901 | `0x4ce170` | **PTRSUB** | `(unique, 0x10001c47, 8)` | `(unique, 0x10001c2f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4902 | `0x4ce174` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4903 | `0x4ce174` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4904 | `0x4ce178` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 4905 | `0x4ce178` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4906 | `0x4ce178` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4907 | `0x4ce178` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4908 | `0x4ce178` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4909 | `0x4ce178` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4910 | `0x4ce178` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4911 | `0x4ce178` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4912 | `0x4ce178` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4913 | `0x4ce178` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4914 | `0x4ce178` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4915 | `0x4ce178` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4916 | `0x4ce178` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4917 | `0x4ce178` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4918 | `0x4ce178` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4919 | `0x4ce178` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4920 | `0x4ce178` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4921 | `0x4ce178` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4922 | `0x4ce178` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4923 | `0x4ce178` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4924 | `0x4ce178` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4925 | `0x4ce178` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4926 | `0x4ce178` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4927 | `0x4ce178` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4928 | `0x4ce178` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4929 | `0x4ce178` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4930 | `0x4ce178` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4931 | `0x4ce178` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4932 | `0x4ce178` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4933 | `0x4ce178` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4934 | `0x4ce178` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4935 | `0x4ce178` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4936 | `0x4ce178` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4937 | `0x4ce178` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4938 | `0x4ce178` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4939 | `0x4ce178` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4940 | `0x4ce178` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4941 | `0x4ce178` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4942 | `0x4ce178` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4943 | `0x4ce178` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4944 | `0x4ce178` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4945 | `0x4ce178` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4946 | `0x4ce178` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4947 | `0x4ce17c` | **MULTIEQUAL** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (ram, 0xa82418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4948 | `0x4ce17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4949 | `0x4ce17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4950 | `0x4ce17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4951 | `0x4ce17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4952 | `0x4ce17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4953 | `0x4ce17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4954 | `0x4ce17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4955 | `0x4ce17c` | **MULTIEQUAL** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (ram, 0x95f82c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4956 | `0x4ce17c` | **MULTIEQUAL** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (ram, 0x95f82d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4957 | `0x4ce17c` | **MULTIEQUAL** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (ram, 0x95f82e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4958 | `0x4ce17c` | **MULTIEQUAL** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (ram, 0x95f830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4959 | `0x4ce17c` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4960 | `0x4ce17c` | **MULTIEQUAL** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (ram, 0xa7684c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4961 | `0x4ce17c` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4962 | `0x4ce17c` | **MULTIEQUAL** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (ram, 0xa82114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4963 | `0x4ce17c` | **MULTIEQUAL** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (ram, 0xa8225c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4964 | `0x4ce17c` | **MULTIEQUAL** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (ram, 0xa82264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4965 | `0x4ce17c` | **MULTIEQUAL** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (ram, 0xa82268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4966 | `0x4ce17c` | **MULTIEQUAL** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (ram, 0xa8226c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4967 | `0x4ce17c` | **MULTIEQUAL** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (ram, 0xa82270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4968 | `0x4ce17c` | **MULTIEQUAL** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (ram, 0xa9a5a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4969 | `0x4ce17c` | **MULTIEQUAL** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (ram, 0xa9a5a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4970 | `0x4ce17c` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4971 | `0x4ce17c` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4972 | `0x4ce17c` | **MULTIEQUAL** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (ram, 0xcbaa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4973 | `0x4ce17c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4974 | `0x4ce17c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4975 | `0x4ce17c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4976 | `0x4ce17c` | **MULTIEQUAL** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (ram, 0xcdc740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4977 | `0x4ce17c` | **MULTIEQUAL** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (ram, 0xcdc828, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4978 | `0x4ce17c` | **MULTIEQUAL** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (ram, 0xcdc850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4979 | `0x4ce17c` | **MULTIEQUAL** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (ram, 0xcdc8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4980 | `0x4ce17c` | **MULTIEQUAL** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (ram, 0xcdc8c6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4981 | `0x4ce17c` | **MULTIEQUAL** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (ram, 0xcdc8c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4982 | `0x4ce17c` | **MULTIEQUAL** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (ram, 0xcdc8ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4983 | `0x4ce17c` | **MULTIEQUAL** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (ram, 0xcdca28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4984 | `0x4ce17c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4985 | `0x4ce17c` | **MULTIEQUAL** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4986 | `0x4ce17c` | **MULTIEQUAL** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (ram, 0xd90ab0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4987 | `0x4ce17c` | **MULTIEQUAL** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (ram, 0xd90ab1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4988 | `0x4ce184` | **COPY** | `(ram, 0xcdc910, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4989 | `0x4ce188` | **CALL** | `` | `(ram, 0x32da60, 8), (ram, 0xcdc738, 8), (const, 0x0, 1)` | Direct function call |
| 4990 | `0x4ce188` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4991 | `0x4ce188` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4992 | `0x4ce188` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4993 | `0x4ce188` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4994 | `0x4ce188` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4995 | `0x4ce188` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4996 | `0x4ce188` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4997 | `0x4ce188` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4998 | `0x4ce188` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4999 | `0x4ce188` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5000 | `0x4ce188` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5001 | `0x4ce188` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5002 | `0x4ce188` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5003 | `0x4ce188` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5004 | `0x4ce188` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5005 | `0x4ce188` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5006 | `0x4ce188` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5007 | `0x4ce188` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5008 | `0x4ce188` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5009 | `0x4ce188` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5010 | `0x4ce188` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5011 | `0x4ce188` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5012 | `0x4ce188` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5013 | `0x4ce188` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5014 | `0x4ce188` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5015 | `0x4ce188` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5016 | `0x4ce188` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5017 | `0x4ce188` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5018 | `0x4ce188` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5019 | `0x4ce188` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5020 | `0x4ce188` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5021 | `0x4ce188` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5022 | `0x4ce188` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5023 | `0x4ce188` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5024 | `0x4ce188` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5025 | `0x4ce188` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5026 | `0x4ce188` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5027 | `0x4ce188` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5028 | `0x4ce188` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5029 | `0x4ce188` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5030 | `0x4ce188` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5031 | `0x4ce188` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5032 | `0x4ce190` | **PTRSUB** | `(unique, 0x10001052, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5033 | `0x4ce190` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001052, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 5034 | `0x4ce194` | **PTRSUB** | `(unique, 0x1000106a, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5035 | `0x4ce194` | **PTRSUB** | `(unique, 0x1000107a, 8)` | `(unique, 0x1000106a, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 5036 | `0x4ce194` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000107a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5037 | `0x4ce198` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10001fad, 8)` | Load value from memory address |
| 5038 | `0x4ce198` | **CAST** | `(unique, 0x10001fad, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 5039 | `0x4ce19c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10001fb5, 8)` | Load value from memory address |
| 5040 | `0x4ce19c` | **CAST** | `(unique, 0x10001fb5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 5041 | `0x4ce1a0` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffe7ffffff, 8)` | Bitwise AND |
| 5042 | `0x4ce1a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001fbd, 8), (register, 0x4058, 8)` | Store value to memory address |
| 5043 | `0x4ce1a4` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5044 | `0x4ce1a4` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5045 | `0x4ce1a4` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5046 | `0x4ce1a4` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5047 | `0x4ce1a4` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5048 | `0x4ce1a4` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5049 | `0x4ce1a4` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5050 | `0x4ce1a4` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5051 | `0x4ce1a4` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5052 | `0x4ce1a4` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5053 | `0x4ce1a4` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5054 | `0x4ce1a4` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5055 | `0x4ce1a4` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5056 | `0x4ce1a4` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5057 | `0x4ce1a4` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5058 | `0x4ce1a4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5059 | `0x4ce1a4` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5060 | `0x4ce1a4` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5061 | `0x4ce1a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5062 | `0x4ce1a4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5063 | `0x4ce1a4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5064 | `0x4ce1a4` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5065 | `0x4ce1a4` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5066 | `0x4ce1a4` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5067 | `0x4ce1a4` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5068 | `0x4ce1a4` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5069 | `0x4ce1a4` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5070 | `0x4ce1a4` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5071 | `0x4ce1a4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5072 | `0x4ce1a4` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5073 | `0x4ce1a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5074 | `0x4ce1a4` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5075 | `0x4ce1a4` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5076 | `0x4ce1a4` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5077 | `0x4ce1a4` | **CAST** | `(unique, 0x10001fbd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 5078 | `0x4ce1a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001fc5, 8), (register, 0x4050, 8)` | Store value to memory address |
| 5079 | `0x4ce1a8` | **INDIRECT** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5080 | `0x4ce1a8` | **INDIRECT** | `(ram, 0x95f82c, 1)` | `(ram, 0x95f82c, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5081 | `0x4ce1a8` | **INDIRECT** | `(ram, 0x95f82d, 1)` | `(ram, 0x95f82d, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5082 | `0x4ce1a8` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5083 | `0x4ce1a8` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5084 | `0x4ce1a8` | **INDIRECT** | `(ram, 0xa7684c, 1)` | `(ram, 0xa7684c, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5085 | `0x4ce1a8` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5086 | `0x4ce1a8` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5087 | `0x4ce1a8` | **INDIRECT** | `(ram, 0xa8225c, 8)` | `(ram, 0xa8225c, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5088 | `0x4ce1a8` | **INDIRECT** | `(ram, 0xa82264, 4)` | `(ram, 0xa82264, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5089 | `0x4ce1a8` | **INDIRECT** | `(ram, 0xa82268, 4)` | `(ram, 0xa82268, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5090 | `0x4ce1a8` | **INDIRECT** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5091 | `0x4ce1a8` | **INDIRECT** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5092 | `0x4ce1a8` | **INDIRECT** | `(ram, 0xa9a5a4, 1)` | `(ram, 0xa9a5a4, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5093 | `0x4ce1a8` | **INDIRECT** | `(ram, 0xa9a5a5, 1)` | `(ram, 0xa9a5a5, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5094 | `0x4ce1a8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5095 | `0x4ce1a8` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5096 | `0x4ce1a8` | **INDIRECT** | `(ram, 0xcbaa00, 4)` | `(ram, 0xcbaa00, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5097 | `0x4ce1a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5098 | `0x4ce1a8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5099 | `0x4ce1a8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5100 | `0x4ce1a8` | **INDIRECT** | `(ram, 0xcdc740, 8)` | `(ram, 0xcdc740, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5101 | `0x4ce1a8` | **INDIRECT** | `(ram, 0xcdc828, 4)` | `(ram, 0xcdc828, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5102 | `0x4ce1a8` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5103 | `0x4ce1a8` | **INDIRECT** | `(ram, 0xcdc8c5, 1)` | `(ram, 0xcdc8c5, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5104 | `0x4ce1a8` | **INDIRECT** | `(ram, 0xcdc8c6, 1)` | `(ram, 0xcdc8c6, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5105 | `0x4ce1a8` | **INDIRECT** | `(ram, 0xcdc8c8, 1)` | `(ram, 0xcdc8c8, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5106 | `0x4ce1a8` | **INDIRECT** | `(ram, 0xcdc8ca, 2)` | `(ram, 0xcdc8ca, 2), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5107 | `0x4ce1a8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5108 | `0x4ce1a8` | **INDIRECT** | `(ram, 0xcdca28, 1)` | `(ram, 0xcdca28, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5109 | `0x4ce1a8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5110 | `0x4ce1a8` | **INDIRECT** | `(ram, 0xd1ff80, 2)` | `(ram, 0xd1ff80, 2), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5111 | `0x4ce1a8` | **INDIRECT** | `(ram, 0xd90ab0, 1)` | `(ram, 0xd90ab0, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5112 | `0x4ce1a8` | **INDIRECT** | `(ram, 0xd90ab1, 1)` | `(ram, 0xd90ab1, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5113 | `0x4ce1a8` | **CAST** | `(unique, 0x10001fc5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 5114 | `0x4ce1ac` | **MULTIEQUAL** | `(ram, 0xa82418, 4)` | `(ram, 0xa82418, 4), (ram, 0xa82418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5115 | `0x4ce1ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5116 | `0x4ce1ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5117 | `0x4ce1ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5118 | `0x4ce1ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5119 | `0x4ce1ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |

---

[Next part →](CGameLogic_Update_0x4cd630_2.md)