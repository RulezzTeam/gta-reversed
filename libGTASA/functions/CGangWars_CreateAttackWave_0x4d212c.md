# Function: `CreateAttackWave`

> **Qualified Name:** `CGangWars::CreateAttackWave`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d212c` |
| **Signature** | `bool CreateAttackWave(Int32 Ferocity, Int32 Number)` |
| **Return Type** | `bool` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 832 |
| **Body Range** | `0x4d212c` .. `0x4d2e2b` |

## Function Metadata

**Comment:**

gangwars.cpp:782
DWARF DIE: 57153e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d212c
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: bool CreateAttackWave(Int32 Ferocity, Int32 Number)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: AreNodesLoadedForArea @ 0x31b830 | CPathFind
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: FindGroundZFor3DCoord @ 0x31eda0 | CWorld
 * CALLEE: GenerateNewOne @ 0x32e390 | CPickups
 * CALLEE: GenerateCarCreationCoors2 @ 0x32dc20 | CCarCtrl
 * CALLEE: IsSphereVisible @ 0x326280 | CCamera
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: operator_new @ 0x322f20 | CPed
 * CALLEE: CCivilianPed @ 0x32b250 | CCivilianPed
 * CALLEE: SetCharCreatedBy @ 0x322d90 | CPed
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexKillPedOnFoot @ 0x328040 | CTaskComplexKillPedOnFoot
 * CALLEE: CEventScriptCommand @ 0x319b90 | CEventScriptCommand
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: GiveWeapon @ 0x324800 | CPed
 * CALLEE: SetCurrentWeapon @ 0x320d90 | CPed
 * CALLEE: SetEntityBlip @ 0x31cde0 | CRadar
 * CALLEE: ChangeBlipScale @ 0x32ce80 | CRadar
 * CALLEE: ChangeBlipColour @ 0x32d820 | CRadar
 * CALLEE: ~CEventScriptCommand @ 0x32bae0 | CEventScriptCommand
 * CALLEE: PickGangCar @ 0x32ebe0 | CPopulation
 * CALLEE: GenerateOneEmergencyServicesCar @ 0x3214f0 | CCarCtrl
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: JoinCarWithRoadSystemGotoCoors @ 0x31df60 | CCarCtrl
 * CALLEE: SetUpDriverAndPassengersForVehicle @ 0x329240 | CCarCtrl
 * CALLEE: SetPedDecisionMakerType @ 0x32f0c0 | CPedIntelligence
 * CALLEE: GiveDelayedWeapon @ 0x324140 | CPed
 * CALLEE: CTaskSimpleGangDriveBy @ 0x3259b0 | CTaskSimpleGangDriveBy
 * TYPE: /DWARF/Vehicle.h/CVehicle/CVehicleFlags
pack()
Structure CVehicleFlags {
   0   UInt8:1(0)   1   bIs | /DWARF/Vehicle.h/CVehicle/CVehicleFlags
pack()
Structure CVehicleFlags {
   0   UInt8:1(0)   1   bIsLawEnforcer   ""
   0   UInt8:1(1)   1   bIsAmbulanceOnDuty   ""
   0   UInt8:1(2)   1   bIsFireTruckOnDuty   ""
   0   UInt8:1(3)   1   bIsLocked   ""
   0   UInt8:1(4)   1   bEngineOn   ""
   0   UInt8:1(5)   1   bIsHandbrakeOn   ""
   0   UInt8:1(6)   1   bLightsOn   ""
   0   UInt8:1(7)   1   bFreebies   ""
   1   UInt8:1(0)   1   bIsVan   ""
   1   UInt8:1(1)   1   bIsBus   ""
   1   UInt8:1(2)   1   bIsBig   ""
   1   UInt8:1(3)   1   bLowVehicle   ""
   1   UInt8:1(4)   1   bComedyControls   ""
   1   UInt8:1(5)   1   bWarnedPeds   ""
   1   UInt8:1(6)   1   bCraneMessageDone   ""
   1   UInt8:1(7)   1   bTakeLessDamage   ""
   2   UInt8:1(0)   1   bIsDamaged   ""
   2   UInt8:1(1)   1   bHasBeenOwnedByPlayer   ""
   2   UInt8:1(2)   1   bFadeOut   ""
   2   UInt8:1(3)   1   bIsBeingCarJacked   ""
   2   UInt8:1(4)   1   bCreateRoadBlockPeds   ""
   2   UInt8:1(5)   1   bCanBeDamaged   ""
   2   UInt8:1(6)   1   bOccupantsHaveBeenGenerated   ""
   2   UInt8:1(7)   1   bGunSwitchedOff   ""
   3   UInt8:1(0)   1   bVehicleColProcessed   ""
   3   UInt8:1(1)   1   bIsCarParkVehicle   ""
   3   UInt8:1(2)   1   bHasAlreadyBeenRecorded   ""
   3   UInt8:1(3)   1   bPartOfConvoy   ""
   3   UInt8:1(4)   1   bHeliMinimumTilt   ""
   3   UInt8:1(5)   1   bAudioChangingGear   ""
   3   UInt8:1(6)   1   bIsDrowning   ""
   3   UInt8:1(7)   1   bTyresDontBurst   ""
   4   UInt8:1(0)   1   bCreatedAsPoliceVehicle   ""
   4   UInt8:1(1)   1   bRestingOnPhysical   ""
   4   UInt8:1(2)   1   bParking   ""
   4   UInt8:1(3)   1   bCanPark   ""
   4   UInt8:1(4)   1   bFireGun   ""
   4   UInt8:1(5)   1   bDriverLastFrame   ""
   4   UInt8:1(6)   1   bNeverUseSmallerRemovalRange   ""
   4   UInt8:1(7)   1   bIsRCVehicle   ""
   5   UInt8:1(0)   1   bAlwaysSkidMarks   ""
   5   UInt8:1(1)   1   bEngineBroken   ""
   5   UInt8:1(2)   1   bVehicleCanBeTargetted   ""
   5   UInt8:1(3)   1   bPartOfAttackWave   ""
   5   UInt8:1(4)   1   bWinchCanPickMeUp   ""
   5   UInt8:1(5)   1   bImpounded   ""
   5   UInt8:1(6)   1   bVehicleCanBeTargettedByHS   ""
   5   UInt8:1(7)   1   bSirenOrAlarm   ""
   6   UInt8:1(0)   1   bHasGangLeaningOn   ""
   6   UInt8:1(1)   1   bGangMembersForRoadBlock   ""
   6   UInt8:1(2)   1   bDoesProvideCover   ""
   6   UInt8:1(3)   1   bMadDriver   ""
   6   UInt8:1(4)   1   bUpgradedStereo   ""
   6   UInt8:1(5)   1   bConsideredByPlayer   ""
   6   UInt8:1(6)   1   bPetrolTankIsWeakPoint   ""
   6   UInt8:1(7)   1   bDisableParticles   ""
   7   UInt8:1(0)   1   bHasBeenResprayed   ""
   7   UInt8:1(1)   1   bUseCarCheats   ""
   7   UInt8:1(2)   1   bDontSetColourWhenRemapping   ""
}
Length: 8 Alignment: 1
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: eWeaponType | eWeaponType
 * TYPE: long | long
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
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: CNodeAddress[2] | CNodeAddress[2
 * TYPE: ushort | ushort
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
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: bool | bool
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CTaskComplexKillPedOnFoot * | CTaskComplexKillPedOnFoot
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: UInt16 * | UInt16
 * TYPE: ulong | ulong
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* gangwars.cpp:782
   DWARF DIE: 57153e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGangWars::CreateAttackWave(Int32 Ferocity,Int32 Number)

{
  undefined1 *puVar1;
  uint uVar2;
  CEntityInfo CVar3;
  ushort uVar4;
  uint nColour;
  bool bVar5;
  Int32 IVar6;
  CAutomobile *pCVar7;
  RwReal RVar8;
  RwReal RVar9;
  RwReal RVar10;
  bool bVar11;
  bool bVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int32 iVar17;
  CPlayerPed *pCVar18;
  CTaskComplexKillPedOnFoot *this;
  CTaskSimpleGangDriveBy *this_00;
  UInt32 ModelIndex;
  ulong uVar19;
  UInt16 *pUVar20;
  CMatrix *pCVar21;
  CPed *pCVar22;
  int iVar23;
  CVehicleFlags CVar24;
  eWeaponType eVar25;
  long lVar26;
  eWeaponType eVar27;
  eWeaponType weaponType;
  float fVar28;
  float fVar29;
  float fVar30;
  float unaff_s10;
  float unaff_s11;
  float unaff_s12;
  float x;
  float fVar31;
  float y;
  float fVar32;
  CVector CVar33;
  CVector Coors;
  int local_114;
  undefined1[8] local_e0 [8];
  float local_d8;
  CVector local_b8;
  float fStack_ac;
  CNodeAddress local_a8 [2];
  
                    /* Unresolved local var: CVector PlayerCoors@[???]
                       Unresolved local var: Int32 WaveWeaponType2@[???]
                       Unresolved local var: Int32 WaveWeaponMI2@[???]
                       Unresolved local var: Int32 WaveWeaponType@[???]
                       Unresolved local var: Int32 WaveWeaponMI@[???]
                       Unresolved local var: Int32 GuysInGroup@[???]
                       Unresolved local var: Int32 Gang@[???]
                       Unresolved local var: bool bCreatedSome@[???]
                       Unresolved local var: CPed * pPlayerPed@[???]
                       Unresolved local var: CVector OtherGroup@[???]
                       Unresolved local var: CVector BestSoFar@[???] */
  CVar33 = FindPlayerCoors(-1);
  fVar30 = CVar33.super_RwV3d.y;
  fVar28 = CVar33.super_RwV3d.x;
  pCVar18 = FindPlayerPed(-1);
  if (CGame::currArea != AREA_MAIN_MAP) {
    return false;
  }
  if (950.0 < CVar33.super_RwV3d.z) {
    return false;
  }
  bVar11 = CPathFind::AreNodesLoadedForArea
                     (&ThePaths,fVar28 + -20.0,fVar28 + 20.0,fVar30 + -20.0,fVar30 + 20.0);
  if (bVar11) {
                    /* Begin: inline bool PedStreamedInForThisGang(Int32 Gang)
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: Int32 C@[???]
                       Begin: inline Int32 GetNumPedsInGroup(Int32 PedGroup, Int32 WorldZone) */
    uVar16 = CPopulation::m_TranslationArray[Gang1 + 0x12][0];
    if (0 < (long)CPopulation::m_nNumPedsInGroup[uVar16]) {
                    /* Begin: inline Int32 GetPedGroupPed(Int32 PedGroup, Int32 PedWithinGroup,
                       Int32 WorldZone) */
      lVar26 = 0;
      do {
                    /* Begin: inline bool HasModelLoaded(int32 index) */
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
        if (CStreaming::ms_aInfoForModel[CPopulation::m_PedGroups[uVar16][lVar26]].m_status ==
            '\x01') goto LAB_004d2278;
        lVar26 = lVar26 + 1;
      } while (lVar26 < CPopulation::m_nNumPedsInGroup[uVar16]);
    }
                    /* Begin: inline Int32 GetPedGroupPed(Int32 PedGroup, Int32 PedWithinGroup,
                       Int32 WorldZone)
                       Unresolved local var: Int32 Result@[???] */
    CStreaming::RequestModel((uint)CPopulation::m_PedGroups[uVar16][0],8);
LAB_004d2278:
    if (Gang1 != Gang2) {
                    /* Begin: inline bool PedStreamedInForThisGang(Int32 Gang)
                       Begin: lexical_block_2_0
                       Unresolved local var: Int32 C@[???] */
                    /* Begin: inline Int32 GetNumPedsInGroup(Int32 PedGroup, Int32 WorldZone) */
      uVar16 = CPopulation::m_TranslationArray[Gang2 + 0x12][0];
      if (0 < (long)CPopulation::m_nNumPedsInGroup[uVar16]) {
                    /* Begin: inline Int32 GetPedGroupPed(Int32 PedGroup, Int32 PedWithinGroup,
                       Int32 WorldZone) */
        lVar26 = 0;
        do {
                    /* Begin: inline bool HasModelLoaded(int32 index) */
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
          if (CStreaming::ms_aInfoForModel[CPopulation::m_PedGroups[uVar16][lVar26]].m_status ==
              '\x01') goto LAB_004d2310;
          lVar26 = lVar26 + 1;
        } while (lVar26 < CPopulation::m_nNumPedsInGroup[uVar16]);
      }
                    /* Begin: inline Int32 GetPedGroupPed(Int32 PedGroup, Int32 PedWithinGroup,
                       Int32 WorldZone)
                       Unresolved local var: Int32 Result@[???] */
      CStreaming::RequestModel((uint)CPopulation::m_PedGroups[uVar16][0],8);
    }
LAB_004d2310:
    uVar16 = Ferocity - 1;
    if (uVar16 < 5) {
      uVar19 = -(ulong)(uVar16 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar16 << 2;
      eVar27 = *(eWeaponType *)(&DAT_00840590 + uVar19);
      iVar14 = *(int *)(&DAT_008405b0 + uVar19);
      eVar25 = *(eWeaponType *)(&DAT_008405d0 + uVar19);
      iVar13 = *(int *)(&DAT_008405f0 + uVar19);
    }
    else {
      iVar13 = 0x150;
      eVar25 = WEAPONTYPE_BASEBALLBAT;
      iVar14 = 0x15a;
      eVar27 = WEAPONTYPE_PISTOL;
    }
    if (bTrainingMission != false) {
      if (Ferocity == 0) {
        iVar14 = 0x150;
        eVar27 = WEAPONTYPE_BASEBALLBAT;
        eVar25 = WEAPONTYPE_BASEBALLBAT;
        iVar13 = 0x150;
      }
      else if (Ferocity == 1) {
        iVar14 = 0x15a;
        eVar27 = WEAPONTYPE_PISTOL;
        eVar25 = WEAPONTYPE_PISTOL;
        iVar13 = 0x15a;
      }
      else {
        iVar14 = 0x174;
        eVar27 = WEAPONTYPE_TEC9;
        eVar25 = WEAPONTYPE_TEC9;
        iVar13 = 0x174;
      }
    }
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
    if ((CStreaming::ms_aInfoForModel[iVar13].m_status == '\x01') &&
       (CStreaming::ms_aInfoForModel[iVar14].m_status == '\x01')) {
                    /* Begin: inline bool PedStreamedInForThisGang(Int32 Gang)
                       Begin: lexical_block_6_0 - Disjoint
                       Unresolved local var: Int32 C@[???]
                       Begin: inline Int32 GetNumPedsInGroup(Int32 PedGroup, Int32 WorldZone) */
      if (0 < (long)CPopulation::m_nNumPedsInGroup[CPopulation::m_TranslationArray[Gang1 + 0x12][0]]
         ) {
                    /* Begin: inline Int32 GetPedGroupPed(Int32 PedGroup, Int32 PedWithinGroup,
                       Int32 WorldZone) */
        lVar26 = 0;
                    /* Begin: inline bool HasModelLoaded(int32 index) */
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
        while (CStreaming::ms_aInfoForModel
               [CPopulation::m_PedGroups[CPopulation::m_TranslationArray[Gang1 + 0x12][0]][lVar26]].
               m_status != '\x01') {
          lVar26 = lVar26 + 1;
          if (CPopulation::m_nNumPedsInGroup[CPopulation::m_TranslationArray[Gang1 + 0x12][0]] <=
              lVar26) {
            return false;
          }
        }
                    /* Begin: inline bool PedStreamedInForThisGang(Int32 Gang)
                       Begin: lexical_block_7_0 - Disjoint
                       Unresolved local var: Int32 C@[???]
                       Begin: inline Int32 GetNumPedsInGroup(Int32 PedGroup, Int32 WorldZone) */
        if (0 < (long)CPopulation::m_nNumPedsInGroup
                      [CPopulation::m_TranslationArray[Gang2 + 0x12][0]]) {
                    /* Begin: inline Int32 GetPedGroupPed(Int32 PedGroup, Int32 PedWithinGroup,
                       Int32 WorldZone) */
          lVar26 = 0;
                    /* Begin: inline bool HasModelLoaded(int32 index) */
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
          while (CStreaming::ms_aInfoForModel
                 [CPopulation::m_PedGroups[CPopulation::m_TranslationArray[Gang2 + 0x12][0]][lVar26]
                 ].m_status != '\x01') {
            lVar26 = lVar26 + 1;
            if (CPopulation::m_nNumPedsInGroup[CPopulation::m_TranslationArray[Gang2 + 0x12][0]] <=
                lVar26) {
              return false;
            }
          }
          bVar11 = false;
          local_114 = 0;
          fVar32 = 999999.9;
          fVar29 = 999999.9;
          fVar31 = fVar32;
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: Int32 Group@[???] */
          do {
            IVar6 = Gang2;
            iVar13 = Gang1;
            bVar5 = false;
            iVar14 = 0;
            do {
              while( true ) {
                    /* Begin: lexical_block_8_0_1
                       Unresolved local var: float Fraction@[???]
                       Unresolved local var: CNodeAddress ToNode@[???]
                       Unresolved local var: CNodeAddress FromNode@[???]
                       Unresolved local var: CVector Result@[???] */
                local_b8.super_RwV3d.x = (RwReal)CONCAT22(local_b8.super_RwV3d.x._2_2_,0xffff);
                local_a8[0].Region = 0xffff;
                iVar14 = iVar14 + 1;
                bVar12 = CCarCtrl::GenerateCarCreationCoors2
                                   (CVar33,1.0,0.0,-1.0,true,50.0,50.0,(CVector *)local_e0,
                                    (CNodeAddress *)&local_b8,local_a8,&fStack_ac,false,true);
                if (!bVar12) break;
                bVar12 = CCamera::IsSphereVisible(&TheCamera,(CVector *)local_e0,7.0);
                if (bVar12) {
                  if (!bVar5) {
                    unaff_s12 = (float)local_e0._4_4_;
                    unaff_s10 = local_d8;
                    unaff_s11 = (float)local_e0._0_4_;
                  }
                }
                else {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                  unaff_s12 = (float)local_e0._4_4_;
                  unaff_s10 = local_d8;
                  unaff_s11 = (float)local_e0._0_4_;
                  if (15.0 < SQRT((fVar31 - (float)local_e0._4_4_) *
                                  (fVar31 - (float)local_e0._4_4_) +
                                  (fVar29 - (float)local_e0._0_4_) *
                                  (fVar29 - (float)local_e0._0_4_) +
                                  (fVar32 - local_d8) * (fVar32 - local_d8))) {
                    bVar5 = true;
                    iVar14 = 0x14;
                    break;
                  }
                }
                bVar5 = true;
                if (0x13 < iVar14) goto LAB_004d2778;
              }
            } while (iVar14 < 0x14);
LAB_004d2778:
            if (local_114 != 0) {
              iVar13 = IVar6;
            }
            if (bVar5) {
              local_b8.super_RwV3d.y = unaff_s11 - fVar28;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
              local_b8.super_RwV3d.z = 0.0;
              local_b8.super_RwV3d.x = fVar30 - unaff_s12;
              CVector::Normalise(&local_b8);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
              local_b8.super_RwV3d.x = local_b8.super_RwV3d.x * 1.2;
              uVar16 = 2;
              if (bTrainingMission == false) {
                uVar16 = (int)((Difficulty * 0.3 + 0.7) * (float)(Ferocity + 3));
              }
              local_b8.super_RwV3d.y = local_b8.super_RwV3d.y * 1.2;
              uVar2 = 10;
              if (Ferocity != 5) {
                uVar2 = uVar16;
              }
              local_b8.super_RwV3d.z = local_b8.super_RwV3d.z * 1.2;
                    /* Begin: lexical_block_8_0_0_4 - Disjoint
                       Unresolved local var: Int32 Members@[???] */
              if (0 < (int)uVar2) {
                uVar16 = 0;
                do {
                  RVar10 = local_b8.super_RwV3d.z;
                  RVar9 = local_b8.super_RwV3d.y;
                  RVar8 = local_b8.super_RwV3d.x;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
                  iVar14 = rand();
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
                  iVar15 = rand();
                    /* Begin: inline Int32 GetNumPedsInGroup(Int32 PedGroup, Int32 WorldZone) */
                  if (0 < CPopulation::m_nNumPedsInGroup
                          [CPopulation::m_TranslationArray[(long)iVar13 + 0x12][0]]) {
                    fVar29 = (float)(int)((uVar16 - (uVar2 >> 1)) * 2);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    fVar32 = unaff_s11 + fVar29 * RVar8 + (float)iVar14 * 4.656613e-10 * 3.0 + -1.5;
                    iVar14 = 0;
                    fVar31 = unaff_s12 + fVar29 * RVar9 + (float)iVar15 * 4.656613e-10 * 3.0 + -1.5;
                    do {
                      iVar15 = 0;
                      iVar23 = (int)CPopulation::m_nNumPedsInGroup
                                    [CPopulation::m_TranslationArray[(long)iVar13 + 0x12][0]];
                      if (iVar23 != 0) {
                        iVar15 = (PickStreamedInPedForThisGang::ModelToTry + 1) / iVar23;
                      }
                      PickStreamedInPedForThisGang::ModelToTry =
                           (PickStreamedInPedForThisGang::ModelToTry + 1) - iVar15 * iVar23;
                    /* Begin: inline bool HasModelLoaded(int32 index) */
                      uVar4 = CPopulation::m_PedGroups
                              [CPopulation::m_TranslationArray[(long)iVar13 + 0x12][0]]
                              [PickStreamedInPedForThisGang::ModelToTry];
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
                      if (CStreaming::ms_aInfoForModel[uVar4].m_status == '\x01') {
                    /* Begin: lexical_block_8_0_0_4_0_1 - Disjoint
                       Unresolved local var: CTaskComplexKillPedOnFoot * pTask@[???]
                       Unresolved local var: CEventScriptCommand event@[???]
                       Unresolved local var: UInt32 Colour@[???]
                       Unresolved local var: Int32 Blip@[???]
                       Unresolved local var: CPed * pPed@[???] */
                        fVar29 = CWorld::FindGroundZFor3DCoord
                                           (fVar32,fVar31,unaff_s10 + fVar29 * RVar10 + 2.0,
                                            (bool *)0x0,(CEntity **)0x0);
                        pCVar22 = CPed::operator_new(0x988);
                        CCivilianPed::CCivilianPed
                                  ((CCivilianPed *)pCVar22,Gang1 + PEDTYPE_GANG1,(uint)uVar4);
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
                        pCVar21 = (pCVar22->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                        if (pCVar21 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
                          (pCVar22->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.
                          m_translate.super_RwV3d.x = fVar32;
                          (pCVar22->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.
                          m_translate.super_RwV3d.y = fVar31;
                          (pCVar22->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.
                          m_translate.super_RwV3d.z = fVar29 + 1.3;
                        }
                        else {
                          pCVar21->tx = fVar32;
                          ((pCVar22->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty =
                               fVar31;
                          ((pCVar22->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz =
                               fVar29 + 1.3;
                        }
                        CPed::SetCharCreatedBy(pCVar22,'\x02');
                        CWorld::Add((CEntity *)pCVar22);
                        this = CTask::operator_new(0x50);
                        CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot
                                  (this,&pCVar18->super_CPed,-1,0,0,0,2);
                        CEventScriptCommand::CEventScriptCommand
                                  ((CEventScriptCommand *)local_e0,3,(CTask *)this,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
                        CEventGroup::Add(&pCVar22->m_pPedIntelligence->m_eventGroup,
                                         (CEvent *)local_e0,false);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
                        iVar14 = rand();
                        weaponType = eVar27;
                        if (Difficulty < (float)iVar14 * 4.656613e-10 * 1.5999999 + -0.3) {
                          weaponType = eVar25;
                        }
                        CPed::GiveWeapon(pCVar22,weaponType,5000,false);
                        CPed::SetCurrentWeapon(pCVar22,weaponType);
                        puVar1 = &(pCVar22->m_nPedFlags).field_0x8;
                        pCVar22->m_nShootingAccuracy = (uint8)(int)(Difficulty * 25.0 + 70.0);
                        *(ulong *)puVar1 = *(ulong *)puVar1 | 0x3000;
                        pCVar22->m_nHealth = 120.0;
                        pCVar22->m_nMaxHealth = 120.0;
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CPed,_CCopPed> * this, CPed * pT)
                       Unresolved local var: int32 index@[???] */
                        iVar14 = (int)((long)pCVar22 - (long)CPools::ms_pPedPool->m_aStorage >> 3);
                        nColour = (uint)gaGangColoursG[iVar13] << 0x10 |
                                  (uint)gaGangColoursR[iVar13] << 0x18 |
                                  (uint)gaGangColoursB[iVar13] << 8 | 0xff;
                        iVar17 = CRadar::SetEntityBlip
                                           (BLIPTYPE_CHAR,
                                            (uint)CPools::ms_pPedPool->m_aFlags[iVar14 * 0x39409d09]
                                            | iVar14 * 0x409d0900,nColour,BLIPDISPLAY_BLIPONLY,
                                            (Char *)"CODEGW2");
                        CRadar::ChangeBlipScale(iVar17,2);
                        CRadar::ChangeBlipColour(iVar17,nColour);
                        CEventScriptCommand::~CEventScriptCommand((CEventScriptCommand *)local_e0);
                        bVar11 = true;
                        break;
                      }
                      iVar14 = iVar14 + 1;
                    } while (iVar14 < iVar23);
                  }
                  uVar16 = uVar16 + 1;
                } while (uVar16 != uVar2);
              }
                    /* Begin: lexical_block_8_0 - Disjoint
                       Unresolved local var: Int32 Try@[???]
                       Unresolved local var: bool bFoundPoint@[???]
                       Begin: lexical_block_8_0_0 - Disjoint
                       Unresolved local var: CVector PickupCoors@[???]
                       Unresolved local var: CVector Side@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
              iVar14 = rand();
              x = unaff_s11 + (float)iVar14 * 4.656613e-10 * 4.0 + -2.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
              iVar14 = rand();
              y = unaff_s12 + (float)iVar14 * 4.656613e-10 * 4.0 + -2.0;
              fVar29 = CWorld::FindGroundZFor3DCoord
                                 (x,y,unaff_s10 + 1.0,(bool *)0x0,(CEntity **)0x0);
              Coors.super_RwV3d.z = fVar29 + 0.75;
              fVar31 = unaff_s12;
              fVar32 = unaff_s10;
              fVar29 = unaff_s11;
              if (Number == 0) {
                if (local_114 == 0) {
                  pUVar20 = &MI_PICKUP_HEALTH;
                  goto LAB_004d2650;
                }
              }
              else if (Number == 1) {
                if (local_114 == 0) {
                  pUVar20 = &MI_PICKUP_BODYARMOUR;
                  goto LAB_004d2650;
                }
              }
              else if (Number == 2) {
                pUVar20 = &MI_PICKUP_HEALTH;
                if (local_114 != 0) {
                  pUVar20 = &MI_PICKUP_BODYARMOUR;
                }
LAB_004d2650:
                Coors.super_RwV3d.y = y;
                Coors.super_RwV3d.x = x;
                CPickups::GenerateNewOne(Coors,(uint)*pUVar20,'\x05',0,0,false,(char *)0x0);
              }
            }
            local_114 = local_114 + 1;
          } while (local_114 != 2);
          if (bVar11) {
            if (bTrainingMission != false) {
              return true;
            }
            if (pDriveByCar != (CAutomobile *)0x0) {
              return true;
            }
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: Int32 MI@[???] */
            uVar16 = CPopulation::PickGangCar(Gang1);
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
            if ((-1 < (int)uVar16) && (CStreaming::ms_aInfoForModel[(int)uVar16].m_status == '\x01')
               ) {
              CVar33 = FindPlayerCoors(-1);
              pDriveByCar = CCarCtrl::GenerateOneEmergencyServicesCar
                                      ((CCarCtrl *)(ulong)uVar16,ModelIndex,CVar33);
              if (pDriveByCar != (CAutomobile *)0x0) {
                    /* Begin: lexical_block_9_1 - Disjoint
                       Unresolved local var: UInt32 Colour@[???]
                       Unresolved local var: Int32 Blip@[???] */
                CEntity::RegisterReference((CEntity *)pDriveByCar,(CEntity **)&pDriveByCar);
                pCVar7 = pDriveByCar;
                CVar33 = FindPlayerCoors(-1);
                local_d8 = CVar33.super_RwV3d.z;
                local_e0._4_4_ = CVar33.super_RwV3d.y;
                local_e0._0_4_ = CVar33.super_RwV3d.x;
                CCarCtrl::JoinCarWithRoadSystemGotoCoors
                          (&pCVar7->super_CVehicle,(CVector *)local_e0,false,false);
                pCVar7 = pDriveByCar;
                CVar24 = (pDriveByCar->super_CVehicle).m_nVehicleFlags;
                (pDriveByCar->super_CVehicle).AutoPilot.Mission = '=';
                (pCVar7->super_CVehicle).AutoPilot.CruiseSpeed = '\n';
                (pCVar7->super_CVehicle).m_nVehicleFlags =
                     (CVehicleFlags)((ulong)CVar24 | 0x80000000000);
                pCVar18 = FindPlayerPed(-1);
                pCVar7 = pDriveByCar;
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
                CVar3 = (pDriveByCar->super_CVehicle).super_CPhysical.super_CEntity.m_info;
                (pDriveByCar->super_CVehicle).AutoPilot.DrivingMode = '\x02';
                CVar24 = (pCVar7->super_CVehicle).m_nVehicleFlags;
                (pCVar7->super_CVehicle).AutoPilot.pTargetEntity = (CEntity *)pCVar18;
                (pCVar7->super_CVehicle).super_CPhysical.super_CEntity.m_info =
                     (CEntityInfo)((byte)CVar3 & 7 | 0x18);
                (pCVar7->super_CVehicle).m_nVehicleFlags =
                     (CVehicleFlags)((ulong)CVar24 | 0x4000000000);
                (pCVar7->super_CVehicle).AutoPilot.AISwitchToStraightLineDistance = '\x1e';
                CCarCtrl::SetUpDriverAndPassengersForVehicle
                          (&pCVar7->super_CVehicle,Gang1 + 0xe,1,false,false,1);
                pCVar22 = (pDriveByCar->super_CVehicle).pDriver;
                if (pCVar22 != (CPed *)0x0) {
                  CPedIntelligence::SetPedDecisionMakerType(pCVar22->m_pPedIntelligence,-1);
                }
                lVar26 = 0xb5;
                do {
                    /* Begin: lexical_block_9_1_2
                       Unresolved local var: Int32 Passenger@[???] */
                  pCVar22 = (CPed *)(&(pDriveByCar->super_CVehicle).super_CPhysical.super_CEntity.
                                      super_CPlaceable._vptr_CPlaceable)[lVar26];
                  if (pCVar22 != (CPed *)0x0) {
                    /* Begin: lexical_block_9_1_2_0 - Disjoint
                       Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: CEventScriptCommand event@[???]
                       Unresolved local var: CEvent * pEvent@[???] */
                    CPed::GiveDelayedWeapon(pCVar22,WEAPONTYPE_MICRO_UZI,0x5dc);
                    CPed::SetCurrentWeapon
                              ((CPed *)(&(pDriveByCar->super_CVehicle).super_CPhysical.super_CEntity
                                         .super_CPlaceable._vptr_CPlaceable)[lVar26],
                               WEAPONTYPE_MICRO_UZI);
                    this_00 = CTask::operator_new(0x60);
                    pCVar18 = FindPlayerPed(-1);
                    CTaskSimpleGangDriveBy::CTaskSimpleGangDriveBy
                              (this_00,(CEntity *)pCVar18,(CVector *)0x0,100.0,'2','\b',
                               (lVar26 - 0xb5U & 1) == 0);
                    CEventScriptCommand::CEventScriptCommand
                              ((CEventScriptCommand *)local_e0,3,(CTask *)this_00,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
                    CEventGroup::Add((CEventGroup *)
                                     ((&(pDriveByCar->super_CVehicle).super_CPhysical.super_CEntity.
                                        super_CPlaceable._vptr_CPlaceable)[lVar26][0xa7] + 200),
                                     (CEvent *)local_e0,false);
                    CEventScriptCommand::~CEventScriptCommand((CEventScriptCommand *)local_e0);
                  }
                  lVar26 = lVar26 + 1;
                } while (lVar26 != 0xbd);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CPed,_CCopPed> * this, CPed * pT)
                       Unresolved local var: int32 index@[???] */
                iVar14 = (int)((long)(pDriveByCar->super_CVehicle).pDriver -
                               (long)CPools::ms_pPedPool->m_aStorage >> 3);
                uVar16 = (uint)gaGangColoursG[iVar13] << 0x10 | (uint)gaGangColoursR[iVar13] << 0x18
                         | (uint)gaGangColoursB[iVar13] << 8 | 0xff;
                iVar17 = CRadar::SetEntityBlip
                                   (BLIPTYPE_CHAR,
                                    (uint)CPools::ms_pPedPool->m_aFlags[iVar14 * 0x39409d09] |
                                    iVar14 * 0x409d0900,uVar16,BLIPDISPLAY_BLIPONLY,
                                    (Char *)"CODEGW3");
                CRadar::ChangeBlipScale(iVar17,3);
                CRadar::ChangeBlipColour(iVar17,uVar16);
                puVar1 = &(((pDriveByCar->super_CVehicle).pDriver)->m_nPedFlags).field_0x8;
                *(ulong *)puVar1 = *(ulong *)puVar1 | 0x2000;
              }
            }
            return true;
          }
        }
      }
    }
    else {
      CStreaming::RequestModel(iVar13,0);
      CStreaming::RequestModel(iVar14,0);
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d2168` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x4d2168` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4d2168` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4d2168` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x4d2168` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4d2168` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4d2168` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4d2168` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4d2168` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4d2168` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4d2168` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4d2168` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4d2168` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4d2168` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4d2168` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4d2168` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4d2168` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4d2168` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4d217c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 19 | `0x4d217c` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4d217c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4d217c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4d217c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4d217c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4d217c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4d217c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4d217c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4d217c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4d217c` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4d217c` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4d217c` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4d217c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4d217c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4d2194` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x4d2194` | **CBRANCH** | `` | `(ram, 0x4d2474, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4d21a4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x446d8000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 36 | `0x4d21a4` | **CBRANCH** | `` | `(ram, 0x4d2474, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4d21bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc1a00000, 4)` | Floating-point addition |
| 38 | `0x4d21c0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| 39 | `0x4d21c4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0xc1a00000, 4)` | Floating-point addition |
| 40 | `0x4d21c8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| 41 | `0x4d21cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b830, 8), (unique, 0x1000052d, 8), (register, 0x5000, 4), (...` | Direct function call |
| 42 | `0x4d21cc` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4d21cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4d21cc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4d21cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4d21cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4d21cc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4d21cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4d21cc` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4d21cc` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4d21cc` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4d21cc` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4d21cc` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4d21cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4d21cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4d21cc` | **PTRSUB** | `(unique, 0x1000052d, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4d21d0` | **CBRANCH** | `` | `(ram, 0x4d2470, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4d21ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa82520, 4), (const, 0x12, 4)` | Integer addition |
| 59 | `0x4d21f0` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 60 | `0x4d21f8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100009d4, 8)` | Load value from memory address |
| 61 | `0x4d21f8` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(const, 0x0, 8), (const, 0x98c46c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4d21f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000475, 8), (unique, 0x70200, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4d21f8` | **PTRSUB** | `(unique, 0x100009d4, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4d21f8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 65 | `0x4d21f8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 66 | `0x4d21f8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 67 | `0x4d2200` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 68 | `0x4d2200` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 69 | `0x4d2200` | **PTRSUB** | `(unique, 0x10000575, 8)` | `(const, 0x0, 8), (const, 0xd91a5e, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4d2200` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000575, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x4d2208` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 72 | `0x4d2208` | **CBRANCH** | `` | `(ram, 0x4d2250, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4d2218` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 74 | `0x4d2220` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4d222c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 76 | `0x4d222c` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 77 | `0x4d222c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x4d222c` | **PTRADD** | `(unique, 0x100005b5, 8)` | `(unique, 0x1000053d, 8), (register, 0x4048, 8), (const, 0x2a, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x4d222c` | **PTRSUB** | `(unique, 0x100005bd, 8)` | `(unique, 0x100005b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4d222c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005bd, 8), (register, 0x4058, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x4d2238` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 82 | `0x4d2238` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4d2238` | **PTRADD** | `(unique, 0x1000093d, 8)` | `(unique, 0x100004a5, 8), (register, 0x4078, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x4d2238` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000093d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4d223c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 86 | `0x4d2240` | **CBRANCH** | `` | `(ram, 0x4d2278, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x4d2244` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 88 | `0x4d224c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 89 | `0x4d224c` | **CBRANCH** | `` | `(ram, 0x4d222c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 90 | `0x4d2264` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x100009e4, 8)` | Load value from memory address |
| 91 | `0x4d2264` | **PTRSUB** | `(unique, 0x10000545, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4d2264` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000545, 8), (register, 0x4048, 8), (const, 0x2a, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x4d2264` | **PTRSUB** | `(unique, 0x100009e4, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4d2268` | **CALL** | `` | `(ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x8, 4)` | Direct function call |
| 95 | `0x4d2268` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 96 | `0x4d2268` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4d2268` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4d2268` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4d2268` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4d2268` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4d2268` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4d2268` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4d2268` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4d2268` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4d2268` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4d2268` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4d2268` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4d2268` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4d2268` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4d2278` | **MULTIEQUAL** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (ram, 0xa825b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4d2278` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4d2278` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4d2278` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4d2278` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x4d2278` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x4d2278` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x4d2278` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4d2278` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4d2278` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4d2278` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4d2278` | **MULTIEQUAL** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (ram, 0xa825a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4d2278` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x4d2278` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4d2284` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa82520, 4), (ram, 0xa82568, 4)` | Integer inequality comparison (!=) |
| 125 | `0x4d2288` | **CBRANCH** | `` | `(ram, 0x4d2310, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x4d228c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa82568, 4), (const, 0x12, 4)` | Integer addition |
| 127 | `0x4d2294` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 128 | `0x4d229c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100009ec, 8)` | Load value from memory address |
| 129 | `0x4d229c` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(const, 0x0, 8), (const, 0x98c46c, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4d229c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000047d, 8), (unique, 0x70200, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x4d229c` | **PTRSUB** | `(unique, 0x100009ec, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4d229c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 133 | `0x4d229c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 134 | `0x4d229c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 135 | `0x4d22a4` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 136 | `0x4d22a4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 137 | `0x4d22a4` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(const, 0x0, 8), (const, 0xd91a5e, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4d22a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000057d, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x4d22ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 140 | `0x4d22ac` | **CBRANCH** | `` | `(ram, 0x4d22f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 141 | `0x4d22bc` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 142 | `0x4d22c4` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4d22d0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 144 | `0x4d22d0` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 145 | `0x4d22d0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x4d22d0` | **PTRADD** | `(unique, 0x100005f5, 8)` | `(unique, 0x1000054d, 8), (register, 0x4040, 8), (const, 0x2a, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x4d22d0` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(unique, 0x100005f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4d22d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005fd, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x4d22dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 150 | `0x4d22dc` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4d22dc` | **PTRADD** | `(unique, 0x1000094d, 8)` | `(unique, 0x100004b5, 8), (register, 0x4070, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x4d22dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000094d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4d22e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 154 | `0x4d22e4` | **CBRANCH** | `` | `(ram, 0x4d2310, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x4d22e8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 156 | `0x4d22f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 157 | `0x4d22f0` | **CBRANCH** | `` | `(ram, 0x4d22d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 158 | `0x4d2308` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x100009fc, 8)` | Load value from memory address |
| 159 | `0x4d2308` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4d2308` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000555, 8), (register, 0x4040, 8), (const, 0x2a, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x4d2308` | **PTRSUB** | `(unique, 0x100009fc, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4d230c` | **CALL** | `` | `(ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x8, 4)` | Direct function call |
| 163 | `0x4d230c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 164 | `0x4d230c` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4d230c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4d230c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4d230c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4d230c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4d230c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4d230c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4d230c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4d230c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4d230c` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4d230c` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4d230c` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4d230c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4d230c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4d2310` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 179 | `0x4d2310` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 180 | `0x4d2310` | **MULTIEQUAL** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (ram, 0xa825b0, 4), (ram, 0xa825b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x4d2310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x4d2310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x4d2310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x4d2310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x4d2310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x4d2310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x4d2310` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x4d2310` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x4d2310` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4), (ram, 0xa82528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x4d2310` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa82568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x4d2310` | **MULTIEQUAL** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (ram, 0xa825a8, 8), (ram, 0xa825a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x4d2310` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x4d2310` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x4d2318` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 195 | `0x4d2318` | **CBRANCH** | `` | `(ram, 0x4d2354, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 196 | `0x4d232c` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 197 | `0x4d232c` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000026a, 4)` | Zero-extend integer to a larger bit-width |
| 198 | `0x4d232c` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 199 | `0x4d232c` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 200 | `0x4d232c` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 201 | `0x4d232c` | **INT_RIGHT** | `(unique, 0x1000026a, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 202 | `0x4d2340` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000415, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x4d2340` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e86, 8)` | Load value from memory address |
| 204 | `0x4d2340` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(const, 0x0, 8), (const, 0x840590, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4d2340` | **CAST** | `(unique, 0x10000e86, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 206 | `0x4d2344` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000041d, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x4d2344` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e8e, 8)` | Load value from memory address |
| 208 | `0x4d2344` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(const, 0x0, 8), (const, 0x8405b0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4d2344` | **CAST** | `(unique, 0x10000e8e, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 210 | `0x4d2348` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000425, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x4d2348` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e96, 8)` | Load value from memory address |
| 212 | `0x4d2348` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(const, 0x0, 8), (const, 0x8405d0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x4d2348` | **CAST** | `(unique, 0x10000e96, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 214 | `0x4d234c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000042d, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x4d234c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e9e, 8)` | Load value from memory address |
| 216 | `0x4d234c` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(const, 0x0, 8), (const, 0x8405f0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x4d234c` | **CAST** | `(unique, 0x10000e9e, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 218 | `0x4d2350` | **BRANCH** | `` | `(ram, 0x4d2364, 1)` | Unconditional jump to target address |
| 219 | `0x4d2354` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x150, 4)` | Direct copy/assignment of a value |
| 220 | `0x4d2358` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 221 | `0x4d235c` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x15a, 4)` | Direct copy/assignment of a value |
| 222 | `0x4d2360` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 223 | `0x4d2364` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x49a00, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x4d2364` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x49a00, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x4d2364` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x49a00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x4d2364` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x4d2370` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa82509, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 228 | `0x4d2370` | **CBRANCH** | `` | `(ram, 0x4d23b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 229 | `0x4d2374` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 230 | `0x4d2374` | **CBRANCH** | `` | `(ram, 0x4d2394, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 231 | `0x4d2378` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 232 | `0x4d237c` | **CBRANCH** | `` | `(ram, 0x4d23a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 233 | `0x4d2380` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x15a, 4)` | Direct copy/assignment of a value |
| 234 | `0x4d2384` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 235 | `0x4d2388` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 236 | `0x4d238c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x15a, 4)` | Direct copy/assignment of a value |
| 237 | `0x4d2390` | **BRANCH** | `` | `(ram, 0x4d23b8, 1)` | Unconditional jump to target address |
| 238 | `0x4d2394` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x150, 4)` | Direct copy/assignment of a value |
| 239 | `0x4d2398` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 240 | `0x4d239c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 241 | `0x4d23a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x150, 4)` | Direct copy/assignment of a value |
| 242 | `0x4d23a4` | **BRANCH** | `` | `(ram, 0x4d23b8, 1)` | Unconditional jump to target address |
| 243 | `0x4d23a8` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x174, 4)` | Direct copy/assignment of a value |
| 244 | `0x4d23ac` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 245 | `0x4d23b0` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 246 | `0x4d23b4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x174, 4)` | Direct copy/assignment of a value |
| 247 | `0x4d23b8` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (register, 0x4068, 4), (register, 0x4068, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x4d23b8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x4d23b8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x4d23b8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x4d23c4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 252 | `0x4d23c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 253 | `0x4d23c8` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x4d23c8` | **PTRADD** | `(unique, 0x1000095d, 8)` | `(unique, 0x100004c5, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x4d23c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000095d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x4d23cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 257 | `0x4d23d0` | **CBRANCH** | `` | `(ram, 0x4d245c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 258 | `0x4d23d4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 259 | `0x4d23d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 260 | `0x4d23d8` | **PTRSUB** | `(unique, 0x100004d5, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x4d23d8` | **PTRADD** | `(unique, 0x1000096d, 8)` | `(unique, 0x100004d5, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x4d23d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000096d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x4d23dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 264 | `0x4d23e0` | **CBRANCH** | `` | `(ram, 0x4d245c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 265 | `0x4d23f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa82520, 4), (const, 0x12, 4)` | Integer addition |
| 266 | `0x4d23f8` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 267 | `0x4d23fc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a04, 8)` | Load value from memory address |
| 268 | `0x4d23fc` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(const, 0x0, 8), (const, 0x98c46c, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x4d23fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000485, 8), (unique, 0x70200, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x4d23fc` | **PTRSUB** | `(unique, 0x10000a04, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x4d23fc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 272 | `0x4d23fc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 273 | `0x4d2408` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 274 | `0x4d2408` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 275 | `0x4d2408` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(const, 0x0, 8), (const, 0xd91a5e, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x4d2408` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000585, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x4d2410` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 278 | `0x4d2410` | **CBRANCH** | `` | `(ram, 0x4d2470, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 279 | `0x4d2424` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 280 | `0x4d2428` | **PTRSUB** | `(unique, 0x1000055d, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x4d2430` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 282 | `0x4d2430` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 283 | `0x4d2430` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x4d2430` | **PTRADD** | `(unique, 0x10000645, 8)` | `(unique, 0x1000055d, 8), (register, 0x4050, 8), (const, 0x2a, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x4d2430` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(unique, 0x10000645, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x4d2430` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000064d, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x4d243c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 288 | `0x4d243c` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x4d243c` | **PTRADD** | `(unique, 0x1000097d, 8)` | `(unique, 0x100004e5, 8), (register, 0x4060, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x4d243c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000097d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x4d2440` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 292 | `0x4d2444` | **CBRANCH** | `` | `(ram, 0x4d24a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 293 | `0x4d2448` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 294 | `0x4d2454` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 295 | `0x4d2454` | **CBRANCH** | `` | `(ram, 0x4d2430, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 296 | `0x4d2460` | **CALL** | `` | `(ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x0, 4)` | Direct function call |
| 297 | `0x4d2460` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4d2460` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4d2460` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4d2460` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4d2460` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4d2460` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4d2460` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4d2460` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4d246c` | **CALL** | `` | `(ram, 0x322000, 8), (register, 0x40c0, 4), (const, 0x0, 4)` | Direct function call |
| 306 | `0x4d246c` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4d246c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4d246c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4d246c` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4d246c` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4d246c` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4d246c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4d246c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4d2470` | **MULTIEQUAL** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (ram, 0xa825b0, 4), (ram, 0xa825b0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x4d2470` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x4d2470` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x4d2470` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4), (ram, 0xa82528, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x4d2470` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x4d2470` | **MULTIEQUAL** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (ram, 0xa825a8, 8), (ram, 0xa825a8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x4d2470` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x4d2470` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x4d2474` | **COPY** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4)` | Direct copy/assignment of a value |
| 323 | `0x4d2474` | **COPY** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1)` | Direct copy/assignment of a value |
| 324 | `0x4d2474` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 325 | `0x4d2474` | **COPY** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4)` | Direct copy/assignment of a value |
| 326 | `0x4d2474` | **COPY** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4)` | Direct copy/assignment of a value |
| 327 | `0x4d2474` | **COPY** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8)` | Direct copy/assignment of a value |
| 328 | `0x4d2474` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 329 | `0x4d2474` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 330 | `0x4d24a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 331 | `0x4d24a0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 332 | `0x4d24a0` | **COPY** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4)` | Direct copy/assignment of a value |
| 333 | `0x4d24a0` | **COPY** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1)` | Direct copy/assignment of a value |
| 334 | `0x4d24a0` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 335 | `0x4d24a0` | **COPY** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4)` | Direct copy/assignment of a value |
| 336 | `0x4d24a0` | **COPY** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4)` | Direct copy/assignment of a value |
| 337 | `0x4d24a0` | **COPY** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8)` | Direct copy/assignment of a value |
| 338 | `0x4d24a0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 339 | `0x4d24a0` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 340 | `0x4d24a0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 341 | `0x4d24a0` | **COPY** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4)` | Direct copy/assignment of a value |
| 342 | `0x4d24a0` | **COPY** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1)` | Direct copy/assignment of a value |
| 343 | `0x4d24a0` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 344 | `0x4d24a0` | **COPY** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4)` | Direct copy/assignment of a value |
| 345 | `0x4d24a0` | **COPY** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4)` | Direct copy/assignment of a value |
| 346 | `0x4d24a0` | **COPY** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8)` | Direct copy/assignment of a value |
| 347 | `0x4d24a0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 348 | `0x4d24a0` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 349 | `0x4d24a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 350 | `0x4d24a0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 351 | `0x4d24a0` | **COPY** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4)` | Direct copy/assignment of a value |
| 352 | `0x4d24a0` | **COPY** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1)` | Direct copy/assignment of a value |
| 353 | `0x4d24a0` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 354 | `0x4d24a0` | **COPY** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4)` | Direct copy/assignment of a value |
| 355 | `0x4d24a0` | **COPY** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4)` | Direct copy/assignment of a value |
| 356 | `0x4d24a0` | **COPY** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8)` | Direct copy/assignment of a value |
| 357 | `0x4d24a0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 358 | `0x4d24a0` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 359 | `0x4d24a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 360 | `0x4d24a0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 361 | `0x4d24a0` | **COPY** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4)` | Direct copy/assignment of a value |
| 362 | `0x4d24a0` | **COPY** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1)` | Direct copy/assignment of a value |
| 363 | `0x4d24a0` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 364 | `0x4d24a0` | **COPY** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4)` | Direct copy/assignment of a value |
| 365 | `0x4d24a0` | **COPY** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4)` | Direct copy/assignment of a value |
| 366 | `0x4d24a0` | **COPY** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8)` | Direct copy/assignment of a value |
| 367 | `0x4d24a0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 368 | `0x4d24a0` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 369 | `0x4d24a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 370 | `0x4d24a0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 371 | `0x4d24a0` | **COPY** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4)` | Direct copy/assignment of a value |
| 372 | `0x4d24a0` | **COPY** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1)` | Direct copy/assignment of a value |
| 373 | `0x4d24a0` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 374 | `0x4d24a0` | **COPY** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4)` | Direct copy/assignment of a value |
| 375 | `0x4d24a0` | **COPY** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4)` | Direct copy/assignment of a value |
| 376 | `0x4d24a0` | **COPY** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8)` | Direct copy/assignment of a value |
| 377 | `0x4d24a0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 378 | `0x4d24a0` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 379 | `0x4d24a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 380 | `0x4d24a0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 381 | `0x4d24a0` | **COPY** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4)` | Direct copy/assignment of a value |
| 382 | `0x4d24a0` | **COPY** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1)` | Direct copy/assignment of a value |
| 383 | `0x4d24a0` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 384 | `0x4d24a0` | **COPY** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4)` | Direct copy/assignment of a value |
| 385 | `0x4d24a0` | **COPY** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4)` | Direct copy/assignment of a value |
| 386 | `0x4d24a0` | **COPY** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8)` | Direct copy/assignment of a value |
| 387 | `0x4d24a0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 388 | `0x4d24a0` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 389 | `0x4d24a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 390 | `0x4d24a0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 391 | `0x4d24a0` | **COPY** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4)` | Direct copy/assignment of a value |
| 392 | `0x4d24a0` | **COPY** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1)` | Direct copy/assignment of a value |
| 393 | `0x4d24a0` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 394 | `0x4d24a0` | **COPY** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4)` | Direct copy/assignment of a value |
| 395 | `0x4d24a0` | **COPY** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4)` | Direct copy/assignment of a value |
| 396 | `0x4d24a0` | **COPY** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8)` | Direct copy/assignment of a value |
| 397 | `0x4d24a0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 398 | `0x4d24a0` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 399 | `0x4d24a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 400 | `0x4d24a0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 401 | `0x4d24a0` | **COPY** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4)` | Direct copy/assignment of a value |
| 402 | `0x4d24a0` | **COPY** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1)` | Direct copy/assignment of a value |
| 403 | `0x4d24a0` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 404 | `0x4d24a0` | **COPY** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4)` | Direct copy/assignment of a value |
| 405 | `0x4d24a0` | **COPY** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4)` | Direct copy/assignment of a value |
| 406 | `0x4d24a0` | **COPY** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8)` | Direct copy/assignment of a value |
| 407 | `0x4d24a0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 408 | `0x4d24a0` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 409 | `0x4d24a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 410 | `0x4d24b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa82568, 4), (const, 0x12, 4)` | Integer addition |
| 411 | `0x4d24b8` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 412 | `0x4d24bc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a14, 8)` | Load value from memory address |
| 413 | `0x4d24bc` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(const, 0x0, 8), (const, 0x98c46c, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x4d24bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000048d, 8), (unique, 0x70200, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x4d24bc` | **PTRSUB** | `(unique, 0x10000a14, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x4d24bc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 417 | `0x4d24bc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 418 | `0x4d24c8` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 419 | `0x4d24c8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 420 | `0x4d24c8` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(const, 0x0, 8), (const, 0xd91a5e, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x4d24c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000058d, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 422 | `0x4d24d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 423 | `0x4d24d0` | **CBRANCH** | `` | `(ram, 0x4d2470, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 424 | `0x4d24d8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 425 | `0x4d24dc` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x4d24e4` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 427 | `0x4d24e4` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 428 | `0x4d24e4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x4d24e4` | **PTRADD** | `(unique, 0x1000067d, 8)` | `(unique, 0x10000565, 8), (register, 0x4050, 8), (const, 0x2a, 8)` | Pointer arithmetic with element-size scaling |
| 430 | `0x4d24e4` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(unique, 0x1000067d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x4d24e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000685, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x4d24f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 433 | `0x4d24f0` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x4d24f0` | **PTRADD** | `(unique, 0x1000098d, 8)` | `(unique, 0x100004f5, 8), (register, 0x4060, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 435 | `0x4d24f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000098d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x4d24f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 437 | `0x4d24f8` | **CBRANCH** | `` | `(ram, 0x4d2510, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 438 | `0x4d24fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 439 | `0x4d2508` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 440 | `0x4d2508` | **CBRANCH** | `` | `(ram, 0x4d24e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 441 | `0x4d2510` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer addition |
| 442 | `0x4d251c` | **COPY** | `(unique, 0x10000404, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 443 | `0x4d2520` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 444 | `0x4d252c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 445 | `0x4d2558` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| 446 | `0x4d2584` | **COPY** | `(unique, 0x10000411, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| 447 | `0x4d258c` | **BRANCH** | `` | `(ram, 0x4d26a8, 1)` | Unconditional jump to target address |
| 448 | `0x4d258c` | **COPY** | `(unique, 0x10000e06, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 449 | `0x4d259c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 450 | `0x4d259c` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x4d259c` | **MULTIEQUAL** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (ram, 0xa825b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x4d259c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x4d259c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x4d259c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x4d259c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x4d259c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4d259c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x4d259c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4d259c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x4d259c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x4d259c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x4d259c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4d259c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x4d259c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4d259c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff58, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x4d259c` | **MULTIEQUAL** | `(unique, 0x100003fe, 1)` | `(unique, 0x100003ff, 1), (unique, 0x10000403, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x4d259c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4d259c` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x4d259c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4d259c` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x4d259c` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4d259c` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x4d259c` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4d259c` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x4d259c` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4d259c` | **MULTIEQUAL** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (ram, 0xa825a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x4d259c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4d259c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x4d259c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4d259c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x4d25a4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 482 | `0x4d25b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 483 | `0x4d25b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 484 | `0x4d25b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 485 | `0x4d25bc` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 486 | `0x4d25c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 487 | `0x4d25c0` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x4d25c0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x4d25c0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x4d25c0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4d25c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x4d25c0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x4d25c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x4d25c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4d25c0` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x4d25c0` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x4d25c0` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x4d25c0` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x4d25c0` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x4d25c0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x4d25c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x4d25c4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 503 | `0x4d25c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 504 | `0x4d25d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 505 | `0x4d25d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 506 | `0x4d25d8` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point addition |
| 507 | `0x4d25e0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 508 | `0x4d25f4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31eda0, 8), (register, 0x51a0, 4), (register, 0x51e0, 4), (re...` | Direct function call |
| 509 | `0x4d25f4` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x4d25f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x4d25f4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x4d25f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x4d25f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x4d25f4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x4d25f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x4d25f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x4d25f4` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x4d25f4` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x4d25f4` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x4d25f4` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x4d25f4` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x4d25f4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x4d25f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x4d2600` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point addition |
| 525 | `0x4d2604` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 526 | `0x4d2604` | **CBRANCH** | `` | `(ram, 0x4d2634, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 527 | `0x4d2604` | **COPY** | `(unique, 0x10000e6e, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 528 | `0x4d2604` | **COPY** | `(unique, 0x10000e76, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 529 | `0x4d2604` | **COPY** | `(unique, 0x10000e82, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 530 | `0x4d2608` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 531 | `0x4d260c` | **CBRANCH** | `` | `(ram, 0x4d2644, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 532 | `0x4d2610` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 533 | `0x4d2614` | **CBRANCH** | `` | `(ram, 0x4d2674, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 534 | `0x4d2620` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x98622a, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x4d2624` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x986226, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x4d2628` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 537 | `0x4d262c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 538 | `0x4d262c` | **COPY** | `(unique, 0x10000dee, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 539 | `0x4d262c` | **COPY** | `(unique, 0x10000df6, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 540 | `0x4d2634` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 541 | `0x4d2634` | **CBRANCH** | `` | `(ram, 0x4d2674, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 542 | `0x4d263c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x98622a, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x4d2640` | **BRANCH** | `` | `(ram, 0x4d2650, 1)` | Unconditional jump to target address |
| 544 | `0x4d2640` | **COPY** | `(unique, 0x10000de6, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 545 | `0x4d2644` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 546 | `0x4d2644` | **CBRANCH** | `` | `(ram, 0x4d2674, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 547 | `0x4d264c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x986226, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x4d264c` | **COPY** | `(unique, 0x10000dde, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 549 | `0x4d2650` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 550 | `0x4d2650` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000dde, 8), (unique, 0x10000de6, 8), (unique, 0x10000dee...` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x4d2670` | **CALL** | `` | `(ram, 0x32e390, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 4), (cons...` | Direct function call |
| 552 | `0x4d2670` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 553 | `0x4d2670` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 554 | `0x4d2670` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 555 | `0x4d2670` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4d2670` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x4d2670` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4d2670` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4d2670` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x4d2670` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4d2670` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x4d2670` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4d2670` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x4d2670` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x4d2670` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4d2670` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x4d2670` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x4d2670` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x4d2670` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x4d2670` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 571 | `0x4d2670` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 572 | `0x4d2680` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1, 4)` | Integer addition |
| 573 | `0x4d2680` | **MULTIEQUAL** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (ram, 0xa825b0, 4), (ram, 0xa825b0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x4d2680` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x4d2680` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x4d2680` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x4d2680` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x4d2680` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x4d2680` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x4d2680` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff58, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x4d2680` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(unique, 0x10000e0a, 4), (unique, 0x10000e6e, 4), (unique, 0x10000e6e...` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x4d2680` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x10000e2a, 4), (unique, 0x10000e76, 4), (unique, 0x10000e76...` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x4d2680` | **MULTIEQUAL** | `(unique, 0x100003fc, 1)` | `(unique, 0x10000403, 1), (unique, 0x100003fe, 1), (unique, 0x100003fe...` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x4d2680` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x4d2680` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x4d2680` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4), (ram, 0xa82528, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x4d2680` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x4d2680` | **MULTIEQUAL** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (ram, 0xa825a8, 8), (ram, 0xa825a8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x4d2680` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x4d2680` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x4d2680` | **MULTIEQUAL** | `(unique, 0x10000409, 4)` | `(unique, 0x10000e5a, 4), (unique, 0x10000e82, 4), (unique, 0x10000e82...` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x4d2684` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 593 | `0x4d2688` | **CBRANCH** | `` | `(ram, 0x4d2b70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 594 | `0x4d26a8` | **MULTIEQUAL** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (ram, 0xa825b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x4d26a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x4d26a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x4d26a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x4d26a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x4d26a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x4d26a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x4d26a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x4d26a8` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x5020, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x4d26a8` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(unique, 0x10000e06, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x4d26a8` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x4d26a8` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x4d26a8` | **COPY** | `(unique, 0x100003de, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 607 | `0x4d26a8` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x4d26a8` | **MULTIEQUAL** | `(unique, 0x10000403, 1)` | `(unique, 0x10000404, 1), (unique, 0x100003fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x4d26a8` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x4d26a8` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x4d26a8` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x4d26a8` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x4d26a8` | **MULTIEQUAL** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (ram, 0xa825a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x4d26a8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x4d26a8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x4d26a8` | **MULTIEQUAL** | `(unique, 0x1000040d, 4)` | `(unique, 0x10000411, 4), (unique, 0x10000409, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x4d26a8` | **COPY** | `(unique, 0x10000d9a, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 618 | `0x4d26a8` | **COPY** | `(unique, 0x10000d9e, 4)` | `(ram, 0xa82568, 4)` | Direct copy/assignment of a value |
| 619 | `0x4d26ac` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 620 | `0x4d26b0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x4d26b0` | **MULTIEQUAL** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (ram, 0xa825b0, 4), (ram, 0xa825b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x4d26b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x4d26b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x4d26b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x4d26b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x4d26b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x4d26b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x4d26b0` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x4d26b0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x4d26b0` | **MULTIEQUAL** | `(unique, 0x100003d8, 1)` | `(unique, 0x100003de, 1), (unique, 0x100003dd, 1), (unique, 0x100003d9...` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x4d26b0` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x4d26b0` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x4d26b0` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x4d26b0` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4), (ram, 0xa82528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x4d26b0` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa82568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x4d26b0` | **MULTIEQUAL** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (ram, 0xa825a8, 8), (ram, 0xa825a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x4d26b0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x4d26b0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x4d26bc` | **PTRSUB** | `(unique, 0x10000ea6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x4d26bc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000ea6, 8)` | Type cast without changing bit representation |
| 641 | `0x4d26c0` | **PTRSUB** | `(unique, 0x10000eae, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x4d26c0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000eae, 8)` | Type cast without changing bit representation |
| 643 | `0x4d26c4` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x4d26c8` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x4d26ec` | **SUBPIECE** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 646 | `0x4d26ec` | **PIECE** | `(unique, 0x10000eb6, 4)` | `(stack, 0xffffffffffffff4a, 2), (const, 0xffff, 2)` | Concatenate two values into a larger one |
| 647 | `0x4d26ec` | **CAST** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000eb6, 4)` | Type cast without changing bit representation |
| 648 | `0x4d26f0` | **COPY** | `(stack, 0xffffffffffffff58, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 649 | `0x4d26f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 650 | `0x4d26f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32dc20, 8), (VARIABLE, 0x0, 12), (const, 0x3f800000, 4), (con...` | Direct function call |
| 651 | `0x4d26f8` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x4d26f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x4d26f8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x4d26f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x4d26f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x4d26f8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x4d26f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x4d26f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x4d26f8` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x4d26f8` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x4d26f8` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x4d26f8` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x4d26f8` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x4d26f8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x4d26f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x4d26fc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 667 | `0x4d26fc` | **CBRANCH** | `` | `(ram, 0x4d2760, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 668 | `0x4d2700` | **PTRSUB** | `(unique, 0x10000eba, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x4d2700` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000eba, 8)` | Type cast without changing bit representation |
| 670 | `0x4d270c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x10000535, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 671 | `0x4d270c` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x4d270c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x4d270c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x4d270c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x4d270c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x4d270c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x4d270c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x4d270c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x4d270c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x4d270c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x4d270c` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x4d270c` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x4d270c` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x4d270c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x4d270c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x4d270c` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x4d2710` | **CBRANCH** | `` | `(ram, 0x4d2724, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 688 | `0x4d2714` | **CBRANCH** | `` | `(ram, 0x4d276c, 1), (unique, 0x100003df, 1)` | Conditional branch based on boolean condition |
| 689 | `0x4d2714` | **BOOL_NEGATE** | `(unique, 0x100003df, 1)` | `(unique, 0x100003d8, 1)` | Boolean NOT (logical negation) |
| 690 | `0x4d2714` | **COPY** | `(unique, 0x10000e4a, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 691 | `0x4d2720` | **BRANCH** | `` | `(ram, 0x4d276c, 1)` | Unconditional jump to target address |
| 692 | `0x4d2720` | **COPY** | `(unique, 0x10000e22, 4)` | `(unique, 0x10000ed2, 4)` | Direct copy/assignment of a value |
| 693 | `0x4d2720` | **COPY** | `(unique, 0x10000e42, 4)` | `(stack, 0xffffffffffffff28, 4)` | Direct copy/assignment of a value |
| 694 | `0x4d2720` | **COPY** | `(unique, 0x10000e4e, 4)` | `(unique, 0x10000ed6, 4)` | Direct copy/assignment of a value |
| 695 | `0x4d2720` | **CAST** | `(unique, 0x10000ed2, 4)` | `(stack, 0xffffffffffffff24, 4)` | Type cast without changing bit representation |
| 696 | `0x4d2720` | **CAST** | `(unique, 0x10000ed6, 4)` | `(stack, 0xffffffffffffff20, 4)` | Type cast without changing bit representation |
| 697 | `0x4d2730` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (unique, 0x10000ec2, 4)` | Floating-point subtraction |
| 698 | `0x4d2730` | **CAST** | `(unique, 0x10000ec2, 4)` | `(stack, 0xffffffffffffff24, 4)` | Type cast without changing bit representation |
| 699 | `0x4d2734` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x1000040d, 4), (unique, 0x10000ec6, 4)` | Floating-point subtraction |
| 700 | `0x4d2734` | **CAST** | `(unique, 0x10000ec6, 4)` | `(stack, 0xffffffffffffff20, 4)` | Type cast without changing bit representation |
| 701 | `0x4d2738` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 702 | `0x4d273c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (stack, 0xffffffffffffff28, 4)` | Floating-point subtraction |
| 703 | `0x4d2740` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 704 | `0x4d2740` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 705 | `0x4d2744` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 706 | `0x4d2744` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 707 | `0x4d2748` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 708 | `0x4d2754` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41700000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 709 | `0x4d2754` | **CBRANCH** | `` | `(ram, 0x4d276c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 710 | `0x4d2754` | **COPY** | `(unique, 0x10000e26, 4)` | `(unique, 0x10000eca, 4)` | Direct copy/assignment of a value |
| 711 | `0x4d2754` | **COPY** | `(unique, 0x10000e46, 4)` | `(stack, 0xffffffffffffff28, 4)` | Direct copy/assignment of a value |
| 712 | `0x4d2754` | **COPY** | `(unique, 0x10000e52, 4)` | `(unique, 0x10000ece, 4)` | Direct copy/assignment of a value |
| 713 | `0x4d2754` | **CAST** | `(unique, 0x10000eca, 4)` | `(stack, 0xffffffffffffff24, 4)` | Type cast without changing bit representation |
| 714 | `0x4d2754` | **CAST** | `(unique, 0x10000ece, 4)` | `(stack, 0xffffffffffffff20, 4)` | Type cast without changing bit representation |
| 715 | `0x4d2758` | **COPY** | `(unique, 0x100003dc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 716 | `0x4d275c` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| 717 | `0x4d275c` | **COPY** | `(unique, 0x10000e1e, 4)` | `(stack, 0xffffffffffffff24, 4)` | Direct copy/assignment of a value |
| 718 | `0x4d275c` | **COPY** | `(unique, 0x10000e3e, 4)` | `(stack, 0xffffffffffffff28, 4)` | Direct copy/assignment of a value |
| 719 | `0x4d275c` | **COPY** | `(unique, 0x10000e56, 4)` | `(stack, 0xffffffffffffff20, 4)` | Direct copy/assignment of a value |
| 720 | `0x4d2760` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x22f00, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x4d2760` | **MULTIEQUAL** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (ram, 0xa825b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x4d2760` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x4d2760` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x4d2760` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x4d2760` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x4d2760` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x4d2760` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x4d2760` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff58, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x4d2760` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (unique, 0x10000e1e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x4d2760` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (unique, 0x10000e3e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x4d2760` | **MULTIEQUAL** | `(unique, 0x100003d9, 1)` | `(unique, 0x100003d8, 1), (unique, 0x100003dc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x4d2760` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (unique, 0x10000e56, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x4d2760` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x4d2760` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x4d2760` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x4d2760` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x4d2760` | **MULTIEQUAL** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (ram, 0xa825a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x4d2760` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x4d2760` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x4d2764` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40c0, 4), (const, 0x14, 4)` | Signed integer less-than (<) |
| 741 | `0x4d2764` | **CBRANCH** | `` | `(ram, 0x4d26b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 742 | `0x4d276c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (unique, 0x10000e22, 4), (unique, 0x10000e26, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x4d276c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (unique, 0x10000e42, 4), (unique, 0x10000e46, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x4d276c` | **COPY** | `(unique, 0x100003dd, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 745 | `0x4d276c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10000e4a, 4), (unique, 0x10000e4e, 4), (unique, 0x10000e52...` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x4d2774` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x13, 4), (unique, 0x22f00, 4)` | Signed integer less-than (<) |
| 747 | `0x4d2774` | **CBRANCH** | `` | `(ram, 0x4d26b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 748 | `0x4d2778` | **MULTIEQUAL** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (ram, 0xa825b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x4d2778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x4d2778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x4d2778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x4d2778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x4d2778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x4d2778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x4d2778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff58, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x4d2778` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x4d2778` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x4d2778` | **MULTIEQUAL** | `(unique, 0x100003da, 1)` | `(unique, 0x100003dd, 1), (unique, 0x100003d9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x4d2778` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x4d2778` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x4d2778` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x4d2778` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x4d2778` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x4d2778` | **MULTIEQUAL** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (ram, 0xa825a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x4d2778` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x4d2778` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x4d277c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 768 | `0x4d2780` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 769 | `0x4d2780` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000dd6, 4), (unique, 0x10000dda, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x4d2780` | **COPY** | `(unique, 0x10000dd6, 4)` | `(unique, 0x10000d9a, 4)` | Direct copy/assignment of a value |
| 771 | `0x4d2780` | **COPY** | `(unique, 0x10000dda, 4)` | `(unique, 0x10000d9e, 4)` | Direct copy/assignment of a value |
| 772 | `0x4d2788` | **CBRANCH** | `` | `(ram, 0x4d2680, 1), (unique, 0x100003da, 1)` | Conditional branch based on boolean condition |
| 773 | `0x4d2788` | **COPY** | `(unique, 0x10000e0a, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 774 | `0x4d2788` | **COPY** | `(unique, 0x10000e2a, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 775 | `0x4d2788` | **COPY** | `(unique, 0x10000e5a, 4)` | `(unique, 0x1000040d, 4)` | Direct copy/assignment of a value |
| 776 | `0x4d2790` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 777 | `0x4d2794` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x4d2798` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 779 | `0x4d279c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 780 | `0x4d27a4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 781 | `0x4d27a4` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x4d27a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x4d27a4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x4d27a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x4d27a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x4d27a4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5020, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x4d27a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x4d27a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x4d27a4` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x4d27a4` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x4d27a4` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x4d27a4` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x4d27a4` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x4d27a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x4d27a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x4d27cc` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| 797 | `0x4d27d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa82509, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 798 | `0x4d27d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xa82528, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 799 | `0x4d27d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f333333, 4)` | Floating-point addition |
| 800 | `0x4d27e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 801 | `0x4d27e8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 802 | `0x4d27ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 803 | `0x4d27ec` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000dce, 4), (unique, 0x10000dd2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x4d27ec` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 805 | `0x4d27ec` | **COPY** | `(unique, 0x10000dce, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 806 | `0x4d27ec` | **COPY** | `(unique, 0x10000dd2, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 807 | `0x4d27f8` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| 808 | `0x4d2800` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 809 | `0x4d2808` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 810 | `0x4d2808` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000dc6, 4), (unique, 0x10000dca, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x4d2808` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 812 | `0x4d2808` | **COPY** | `(unique, 0x10000dc6, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 813 | `0x4d2808` | **COPY** | `(unique, 0x10000dca, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 814 | `0x4d280c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| 815 | `0x4d2818` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000eda, 4)` | Signed integer less-than (<) |
| 816 | `0x4d2818` | **CBRANCH** | `` | `(ram, 0x4d2598, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 817 | `0x4d2818` | **CAST** | `(unique, 0x10000eda, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 818 | `0x4d2820` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 819 | `0x4d282c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 820 | `0x4d282c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 821 | `0x4d282c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 822 | `0x4d283c` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 823 | `0x4d2840` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 824 | `0x4d2844` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(const, 0x0, 8), (const, 0x98c46c, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x4d2844` | **INT_ADD** | `(unique, 0x1000099d, 8)` | `(unique, 0x6db00, 8), (const, 0x12, 8)` | Integer addition |
| 826 | `0x4d2844` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000495, 8), (unique, 0x1000099d, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 827 | `0x4d284c` | **BRANCH** | `` | `(ram, 0x4d2ab4, 1)` | Unconditional jump to target address |
| 828 | `0x4d286c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 829 | `0x4d2884` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31eda0, 8), (register, 0x51e0, 4), (register, 0x51a0, 4), (re...` | Direct function call |
| 830 | `0x4d2884` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(unique, 0x55700, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x4d2884` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x4d2884` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x4d2884` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x4d2884` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x4d2884` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x4d2884` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x4d2884` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x4d2884` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x4d2884` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x4d2884` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x4d2884` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x4d2884` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x4d2884` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x4d2884` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x4d2894` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3fa66666, 4)` | Floating-point addition |
| 846 | `0x4d2898` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322f20, 8), (const, 0x988, 8)` | Direct function call |
| 847 | `0x4d2898` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x4d2898` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x4d2898` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x4d2898` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x4d2898` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x4d2898` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x4d2898` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x4d2898` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x4d2898` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x4d2898` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x4d2898` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x4d2898` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x4d2898` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x4d2898` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x4d2898` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x4d28b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa82520, 4), (const, 0x7, 4)` | Integer addition |
| 863 | `0x4d28b4` | **CALL** | `` | `(ram, 0x32b250, 8), (unique, 0x10000ee2, 8), (unique, 0x22f00, 4), (r...` | Direct function call |
| 864 | `0x4d28b4` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 865 | `0x4d28b4` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x4d28b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x4d28b4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x4d28b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x4d28b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x4d28b4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x4d28b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x4d28b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x4d28b4` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x4d28b4` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x4d28b4` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x4d28b4` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x4d28b4` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x4d28b4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x4d28b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x4d28b4` | **CAST** | `(unique, 0x10000ee2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 881 | `0x4d28b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 882 | `0x4d28b8` | **PTRSUB** | `(unique, 0x100006d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x4d28b8` | **PTRSUB** | `(unique, 0x10000a24, 8)` | `(unique, 0x100006d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x4d28b8` | **PTRSUB** | `(unique, 0x10000b84, 8)` | `(unique, 0x10000a24, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x4d28b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b84, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x4d28bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 887 | `0x4d28bc` | **CBRANCH** | `` | `(ram, 0x4d28d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 888 | `0x4d28c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51e0, 4)` | Store value to memory address |
| 889 | `0x4d28c0` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x4d28c0` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x4d28c0` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x4d28c0` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x4d28c0` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x4d28c0` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x4d28c0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x4d28c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x4d28c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x4d28c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 899 | `0x4d28c4` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x4d28c4` | **PTRSUB** | `(unique, 0x10000a34, 8)` | `(unique, 0x100006ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x4d28c4` | **PTRSUB** | `(unique, 0x10000b94, 8)` | `(unique, 0x10000a34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x4d28c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b94, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x4d28c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51a0, 4)` | Store value to memory address |
| 904 | `0x4d28c8` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x4d28c8` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x4d28c8` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x4d28c8` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x4d28c8` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x4d28c8` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x4d28c8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x4d28c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x4d28c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x4d28cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 914 | `0x4d28cc` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x4d28cc` | **PTRSUB** | `(unique, 0x10000a44, 8)` | `(unique, 0x10000705, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x4d28cc` | **PTRSUB** | `(unique, 0x10000ba4, 8)` | `(unique, 0x10000a44, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x4d28cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ba4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x4d28d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 919 | `0x4d28d0` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x4d28d0` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x4d28d0` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x4d28d0` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x4d28d0` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x4d28d0` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x4d28d0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x4d28d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x4d28d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x4d28d4` | **BRANCH** | `` | `(ram, 0x4d28e0, 1)` | Unconditional jump to target address |
| 929 | `0x4d28d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bb4, 8), (register, 0x51e0, 4)` | Store value to memory address |
| 930 | `0x4d28d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x51a0, 4)` | Store value to memory address |
| 931 | `0x4d28d8` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x4d28d8` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x4d28d8` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x4d28d8` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x4d28d8` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x4d28d8` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x4d28d8` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x4d28d8` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x4d28d8` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x4d28d8` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x4d28d8` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x4d28d8` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x4d28d8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x4d28d8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x4d28d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x4d28d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x4d28d8` | **PTRSUB** | `(unique, 0x1000071d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x4d28d8` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x4d28d8` | **PTRSUB** | `(unique, 0x10000735, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x4d28d8` | **PTRSUB** | `(unique, 0x10000a54, 8)` | `(unique, 0x1000072d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x4d28d8` | **PTRSUB** | `(unique, 0x10000a5c, 8)` | `(unique, 0x1000071d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x4d28d8` | **PTRSUB** | `(unique, 0x10000a6c, 8)` | `(unique, 0x10000735, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x4d28d8` | **PTRSUB** | `(unique, 0x10000bb4, 8)` | `(unique, 0x10000a54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x4d28d8` | **PTRSUB** | `(unique, 0x10000bbc, 8)` | `(unique, 0x10000a5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x4d28d8` | **PTRSUB** | `(unique, 0x10000bcc, 8)` | `(unique, 0x10000a6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x4d28d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000bbc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x4d28d8` | **PTRSUB** | `(unique, 0x10000c84, 8)` | `(unique, 0x10000bcc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x4d28d8` | **PTRSUB** | `(unique, 0x10000ce4, 8)` | `(unique, 0x10000c84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x4d28d8` | **PTRSUB** | `(unique, 0x10000d34, 8)` | `(unique, 0x10000ce4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x4d28d8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000d34, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x4d28dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 962 | `0x4d28dc` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x4d28dc` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x4d28dc` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x4d28dc` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x4d28dc` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x4d28dc` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x4d28dc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x4d28dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x4d28dc` | **PTRSUB** | `(unique, 0x10000745, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x4d28dc` | **PTRSUB** | `(unique, 0x10000a7c, 8)` | `(unique, 0x10000745, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x4d28dc` | **PTRSUB** | `(unique, 0x10000bdc, 8)` | `(unique, 0x10000a7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x4d28dc` | **PTRSUB** | `(unique, 0x10000c94, 8)` | `(unique, 0x10000bdc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x4d28dc` | **PTRSUB** | `(unique, 0x10000cf4, 8)` | `(unique, 0x10000c94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x4d28dc` | **PTRSUB** | `(unique, 0x10000d44, 8)` | `(unique, 0x10000cf4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x4d28dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d44, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x4d28e0` | **MULTIEQUAL** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (ram, 0xa825b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x4d28e0` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x4d28e0` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x4d28e0` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x4d28e0` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x4d28e0` | **MULTIEQUAL** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (ram, 0xa825a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x4d28e0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x4d28e0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x4d28e8` | **CALL** | `` | `(ram, 0x322d90, 8), (register, 0x4000, 8), (const, 0x2, 1)` | Direct function call |
| 986 | `0x4d28e8` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x4d28e8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x4d28e8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x4d28e8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x4d28e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x4d28e8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x4d28e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x4d28e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x4d28e8` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x4d28e8` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x4d28e8` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x4d28e8` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x4d28e8` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x4d28e8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x4d28e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x4d28f0` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000eea, 8)` | Direct function call |
| 1002 | `0x4d28f0` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x4d28f0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x4d28f0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x4d28f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x4d28f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x4d28f0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x4d28f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x4d28f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x4d28f0` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x4d28f0` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x4d28f0` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x4d28f0` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x4d28f0` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x4d28f0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x4d28f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x4d28f0` | **CAST** | `(unique, 0x10000eea, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1018 | `0x4d28f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 1019 | `0x4d28f8` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x4d28f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x4d28f8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x4d28f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x4d28f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x4d28f8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x4d28f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x4d28f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x4d28f8` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x4d28f8` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x4d28f8` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x4d28f8` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x4d28f8` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x4d28f8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x4d28f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x4d2918` | **CALL** | `` | `(ram, 0x328040, 8), (register, 0x4000, 8), (unique, 0x10000ef2, 8), (...` | Direct function call |
| 1035 | `0x4d2918` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x8ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x4d2918` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x4d2918` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x4d2918` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x4d2918` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x4d2918` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x4d2918` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x4d2918` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x8ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x4d2918` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x8ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x4d2918` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x8ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x4d2918` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x8ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x4d2918` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x8ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x4d2918` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x8ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x4d2918` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x4d2918` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x4d2918` | **PTRSUB** | `(unique, 0x10000ef2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1051 | `0x4d291c` | **PTRSUB** | `(unique, 0x10000efa, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x4d291c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000efa, 8)` | Type cast without changing bit representation |
| 1053 | `0x4d292c` | **CALL** | `` | `(ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique, 0...` | Direct function call |
| 1054 | `0x4d292c` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x4d292c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x4d292c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x4d292c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x4d292c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x4d292c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x4d292c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x4d292c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x4d292c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x4d292c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x4d292c` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x4d292c` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x4d292c` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x4d292c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x4d292c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x4d292c` | **CAST** | `(unique, 0x10000f02, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1070 | `0x4d2930` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1071 | `0x4d2930` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x4d2934` | **PTRSUB** | `(unique, 0x10000f0a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x4d2934` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000f0a, 8)` | Type cast without changing bit representation |
| 1074 | `0x4d293c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x4d2940` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1076 | `0x4d2940` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x4d2940` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x4d2940` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x4d2940` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x4d2940` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x4d2940` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x4d2940` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x4d2940` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x4d2940` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x4d2940` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x4d2940` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x4d2940` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x4d2940` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x4d2940` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x4d2940` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x4d2944` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1092 | `0x4d2944` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x4d2944` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x4d2944` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x4d2944` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x4d2944` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x4d2944` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x4d2944` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x4d2944` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x912, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x4d2944` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x912, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x4d2944` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x4d2944` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x4d2944` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x4d2944` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x912, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x4d2944` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x4d2944` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x912, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x4d2964` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1108 | `0x4d2970` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1109 | `0x4d2974` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3fcccccc, 4)` | Floating-point multiplication |
| 1110 | `0x4d2974` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbe99999a, 4)` | Floating-point addition |
| 1111 | `0x4d2984` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(ram, 0xa82528, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1112 | `0x4d2984` | **CBRANCH** | `` | `(ram, 0x4d2990, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1113 | `0x4d2984` | **COPY** | `(unique, 0x10000e02, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 1114 | `0x4d298c` | **BRANCH** | `` | `(ram, 0x4d2994, 1)` | Unconditional jump to target address |
| 1115 | `0x4d298c` | **COPY** | `(unique, 0x10000dfe, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 1116 | `0x4d2994` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10000dfe, 4), (unique, 0x10000e02, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x4d299c` | **CALL** | `` | `(ram, 0x324800, 8), (register, 0x4000, 8), (register, 0x40d8, 4), (co...` | Direct function call |
| 1118 | `0x4d299c` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x4d299c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x4d299c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x4d299c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x4d299c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x4d299c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x4d299c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x4d299c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x4d299c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x4d299c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x4d299c` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x4d299c` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x4d299c` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x4d299c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x4d299c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x4d29a8` | **CALL** | `` | `(ram, 0x320d90, 8), (register, 0x4000, 8), (register, 0x40d8, 4)` | Direct function call |
| 1134 | `0x4d29a8` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x4d29a8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x4d29a8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x4d29a8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x4d29a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x4d29a8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x4d29a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x4d29a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x4d29a8` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x4d29a8` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x4d29a8` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x4d29a8` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x4d29a8` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x4d29a8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x4d29a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x4d29cc` | **PTRSUB** | `(unique, 0x1000077d, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x4d29cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000077d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x4d29d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xa82528, 4), (const, 0x41c80000, 4)` | Floating-point multiplication |
| 1152 | `0x4d29d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x428c0000, 4)` | Floating-point addition |
| 1153 | `0x4d29dc` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1154 | `0x4d29e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1155 | `0x4d29e0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1156 | `0x4d29e0` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x4d29e0` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x4d29e0` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x4d29e0` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x4d29e0` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x4d29e0` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x4d29e0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x4d29e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x4d29e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8de, 8)` | Pointer subtraction or struct field offset access |
| 1165 | `0x4d29e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f12, 8)` | Load value from memory address |
| 1166 | `0x4d29e4` | **CAST** | `(unique, 0x10000f12, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1167 | `0x4d29f4` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3000, 8)` | Bitwise OR |
| 1168 | `0x4d29f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f1a, 8), (register, 0x4048, 8)` | Store value to memory address |
| 1169 | `0x4d29f8` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x4d29f8` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x4d29f8` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x4d29f8` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x4d29f8` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x4d29f8` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x4d29f8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x4d29f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x4d29f8` | **CAST** | `(unique, 0x10000f1a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1178 | `0x4d2a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d8a, 8), (const, 0x42f00000, 4)` | Store value to memory address |
| 1179 | `0x4d2a04` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x4d2a04` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x99f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x4d2a04` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x4d2a04` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x4d2a04` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x4d2a04` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x99f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x4d2a04` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x4d2a04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x99f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x4d2a04` | **PTRSUB** | `(unique, 0x10000d8a, 8)` | `(register, 0x4000, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 1188 | `0x4d2a04` | **PTRSUB** | `(unique, 0x10000d92, 8)` | `(register, 0x4000, 8), (const, 0x6b0, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x4d2a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d92, 8), (const, 0x42f00000, 4)` | Store value to memory address |
| 1190 | `0x4d2a20` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000795, 8)` | Load value from memory address |
| 1191 | `0x4d2a20` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 1192 | `0x4d2a20` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x4d2a20` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x4d2a24` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000455, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1195 | `0x4d2a24` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1196 | `0x4d2a24` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(const, 0x0, 8), (const, 0x98bdda, 8)` | Pointer subtraction or struct field offset access |
| 1197 | `0x4d2a2c` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x10000f22, 8), (unique, 0x10000f2a, 8)` | Integer subtraction |
| 1198 | `0x4d2a2c` | **CAST** | `(unique, 0x10000f22, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1199 | `0x4d2a2c` | **CAST** | `(unique, 0x10000f2a, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 1200 | `0x4d2a30` | **INT_SRIGHT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 1201 | `0x4d2a34` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4048, 4), (const, 0x10, 4)` | Left bit shift |
| 1202 | `0x4d2a34` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1203 | `0x4d2a38` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000445, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1204 | `0x4d2a38` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1205 | `0x4d2a38` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(const, 0x0, 8), (const, 0x98bdd0, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x4d2a40` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4058, 4), (const, 0x18, 4)` | Left bit shift |
| 1207 | `0x4d2a40` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x4fd00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 1208 | `0x4d2a40` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1209 | `0x4d2a44` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000465, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1210 | `0x4d2a44` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1211 | `0x4d2a44` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(const, 0x0, 8), (const, 0x98bde4, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x4d2a58` | **INT_MULT** | `(register, 0x4050, 4)` | `(unique, 0x100002f2, 4), (const, 0x39409d09, 4)` | Integer multiplication |
| 1213 | `0x4d2a5c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 1214 | `0x4d2a5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1215 | `0x4d2a5c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1216 | `0x4d2a5c` | **SUBPIECE** | `(unique, 0x100002f2, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1217 | `0x4d2a60` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4060, 4), (const, 0x8, 4)` | Left bit shift |
| 1218 | `0x4d2a60` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28400, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 1219 | `0x4d2a60` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1220 | `0x4d2a64` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x28800, 4), (const, 0xff, 4)` | Bitwise OR |
| 1221 | `0x4d2a6c` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4008, 4), (unique, 0x1000030e, 4)` | Bitwise OR |
| 1222 | `0x4d2a6c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1223 | `0x4d2a6c` | **INT_MULT** | `(unique, 0x1000030e, 4)` | `(unique, 0x100002f2, 4), (const, 0x409d0900, 4)` | Integer multiplication |
| 1224 | `0x4d2a70` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cde0, 8), (const, 0x2, 4), (unique, 0x28400, 4), (unique, 0...` | Direct function call |
| 1225 | `0x4d2a70` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x4d2a70` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x4d2a70` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x4d2a70` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x4d2a70` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x4d2a70` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x4d2a70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x4d2a70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x4d2a70` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x4d2a70` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x4d2a70` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x4d2a70` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x4d2a70` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x4d2a70` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x4d2a70` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x4d2a70` | **COPY** | `(unique, 0x10000435, 8)` | `(const, 0x840659, 8)` | Direct copy/assignment of a value |
| 1241 | `0x4d2a70` | **CAST** | `(unique, 0x10000f32, 8)` | `(unique, 0x10000435, 8)` | Type cast without changing bit representation |
| 1242 | `0x4d2a7c` | **CALL** | `` | `(ram, 0x32ce80, 8), (register, 0x4000, 4), (const, 0x2, 4)` | Direct function call |
| 1243 | `0x4d2a7c` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x4d2a7c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x4d2a7c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x4d2a7c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x4d2a7c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x4d2a7c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x4d2a7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x4d2a7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x4d2a7c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x4d2a7c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x4d2a7c` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x4d2a7c` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x4d2a7c` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x4d2a7c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x4d2a7c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x4d2a88` | **CALL** | `` | `(ram, 0x32d820, 8), (register, 0x4000, 4), (unique, 0x59b00, 4)` | Direct function call |
| 1259 | `0x4d2a88` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x4d2a88` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x4d2a88` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x4d2a88` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x4d2a88` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x4d2a88` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x4d2a88` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x4d2a88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x4d2a88` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x4d2a88` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x4d2a88` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x4d2a88` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x4d2a88` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x4d2a88` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x4d2a88` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x4d2a8c` | **PTRSUB** | `(unique, 0x10000f3a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1275 | `0x4d2a8c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000f3a, 8)` | Type cast without changing bit representation |
| 1276 | `0x4d2a90` | **CALL** | `` | `(ram, 0x32bae0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1277 | `0x4d2a90` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0xa20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x4d2a90` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x4d2a90` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x4d2a90` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x4d2a90` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x4d2a90` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x4d2a90` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x4d2a90` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0xa20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x4d2a90` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0xa20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x4d2a90` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0xa20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x4d2a90` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0xa20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x4d2a90` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0xa20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x4d2a90` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0xa20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x4d2a90` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x4d2a90` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x4d2a98` | **COPY** | `(unique, 0x10000402, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1293 | `0x4d2aa0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 1294 | `0x4d2aa0` | **MULTIEQUAL** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (ram, 0xa825b0, 4), (unique, 0x55700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x4d2aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x4d2aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x4d2aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x4d2aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x4d2aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x4d2aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x4d2aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff58, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x4d2aa0` | **MULTIEQUAL** | `(unique, 0x100003ff, 1)` | `(unique, 0x10000400, 1), (unique, 0x10000402, 1), (unique, 0x10000400...` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x4d2aa0` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x4d2aa0` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x4d2aa0` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4), (ram, 0xa82528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x4d2aa0` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa82568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x4d2aa0` | **MULTIEQUAL** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (ram, 0xa825a8, 8), (ram, 0xa825a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x4d2aa0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x4d2aa0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x4d2aa4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | Integer inequality comparison (!=) |
| 1311 | `0x4d2aa8` | **CBRANCH** | `` | `(ram, 0x4d2590, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1312 | `0x4d2ab4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1313 | `0x4d2ab4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x4d2ab4` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x4d2ab4` | **MULTIEQUAL** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (ram, 0xa825b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x4d2ab4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x4d2ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x4d2ab4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x4d2ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x4d2ab4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x4d2ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x4d2ab4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x4d2ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x51a0, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x4d2ab4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x4d2ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x51e0, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x4d2ab4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x4d2ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x4d2ab4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x4d2ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff58, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x4d2ab4` | **MULTIEQUAL** | `(unique, 0x10000400, 1)` | `(unique, 0x10000403, 1), (unique, 0x100003ff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x4d2ab4` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x4d2ab4` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x4d2ab4` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x4d2ab4` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x4d2ab4` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x4d2ab4` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x4d2ab4` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x4d2ab4` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x4d2ab4` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x4d2ab4` | **MULTIEQUAL** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (ram, 0xa825a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x4d2ab4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x4d2ab4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x4d2ab4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x4d2ab4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x4d2ab4` | **COPY** | `(unique, 0x10000dba, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| 1346 | `0x4d2ab4` | **COPY** | `(unique, 0x10000dbe, 4)` | `(stack, 0xffffffffffffff4c, 4)` | Direct copy/assignment of a value |
| 1347 | `0x4d2ab4` | **COPY** | `(unique, 0x10000dc2, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 1348 | `0x4d2abc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1349 | `0x4d2abc` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x4d2abc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x4d2abc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x4d2abc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x4d2abc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x4d2abc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x4d2abc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x4d2abc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x4d2abc` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x4d2abc` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x4d2abc` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x4d2abc` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x4d2abc` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x4d2abc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x4d2abc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x4d2ac8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a94, 8)` | Load value from memory address |
| 1365 | `0x4d2ac8` | **PTRSUB** | `(unique, 0x10000a94, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1366 | `0x4d2ac8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1367 | `0x4d2ac8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1368 | `0x4d2ad0` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1369 | `0x4d2ad0` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(const, 0x0, 8), (const, 0xd91a5e, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x4d2ad0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000595, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1371 | `0x4d2ad8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4c700, 2)` | Signed integer less-than (<) |
| 1372 | `0x4d2ad8` | **CBRANCH** | `` | `(ram, 0x4d285c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1373 | `0x4d2ae4` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1374 | `0x4d2aec` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40c0, 4), (unique, 0x50c00, 4)` | Integer subtraction |
| 1375 | `0x4d2af0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Integer multiplication |
| 1376 | `0x4d2af4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000ede, 4)` | P-code operation |
| 1377 | `0x4d2af4` | **CAST** | `(unique, 0x10000ede, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 1378 | `0x4d2af8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1379 | `0x4d2b00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000dba, 4)` | Floating-point multiplication |
| 1380 | `0x4d2b00` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1381 | `0x4d2b04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 1382 | `0x4d2b04` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0xbfc00000, 4)` | Floating-point addition |
| 1383 | `0x4d2b0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000dbe, 4)` | Floating-point multiplication |
| 1384 | `0x4d2b0c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1385 | `0x4d2b10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000dc2, 4)` | Floating-point multiplication |
| 1386 | `0x4d2b10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1387 | `0x4d2b14` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 1388 | `0x4d2b18` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1389 | `0x4d2b24` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1390 | `0x4d2b28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 1391 | `0x4d2b28` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xbfc00000, 4)` | Floating-point addition |
| 1392 | `0x4d2b30` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1393 | `0x4d2b34` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1394 | `0x4d2b38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 1395 | `0x4d2b38` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(ram, 0xa825b0, 4), (unique, 0x55700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x4d2b38` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x4d2b3c` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1398 | `0x4d2b3c` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1399 | `0x4d2b3c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 1400 | `0x4d2b3c` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x22f00, 4), (register, 0x4048, 4)` | Signed integer division |
| 1401 | `0x4d2b3c` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x4d2b3c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 1403 | `0x4d2b40` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (register, 0x4048, 4)` | Integer multiplication |
| 1404 | `0x4d2b40` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 1405 | `0x4d2b44` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 1406 | `0x4d2b48` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x55700, 4)` | Sign-extend integer to a larger bit-width |
| 1407 | `0x4d2b48` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1408 | `0x4d2b48` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 1409 | `0x4d2b48` | **PTRADD** | `(unique, 0x100007bd, 8)` | `(unique, 0x1000056d, 8), (register, 0x4040, 8), (const, 0x2a, 8)` | Pointer arithmetic with element-size scaling |
| 1410 | `0x4d2b48` | **PTRSUB** | `(unique, 0x100007c5, 8)` | `(unique, 0x100007bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1411 | `0x4d2b48` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007c5, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1412 | `0x4d2b54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1413 | `0x4d2b54` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 1414 | `0x4d2b54` | **PTRADD** | `(unique, 0x100009ad, 8)` | `(unique, 0x10000505, 8), (register, 0x40d8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1415 | `0x4d2b54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009ad, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1416 | `0x4d2b58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1417 | `0x4d2b5c` | **CBRANCH** | `` | `(ram, 0x4d2864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1418 | `0x4d2b60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 1419 | `0x4d2b68` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 1420 | `0x4d2b68` | **CBRANCH** | `` | `(ram, 0x4d2b38, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1421 | `0x4d2b74` | **CBRANCH** | `` | `(ram, 0x4d2470, 1), (unique, 0x100003fc, 1)` | Conditional branch based on boolean condition |
| 1422 | `0x4d2b88` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa82509, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1423 | `0x4d2b88` | **CBRANCH** | `` | `(ram, 0x4d2474, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1424 | `0x4d2b98` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xa825a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1425 | `0x4d2b98` | **CBRANCH** | `` | `(ram, 0x4d2474, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1426 | `0x4d2ba8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ebe0, 8), (ram, 0xa82520, 4)` | Direct function call |
| 1427 | `0x4d2ba8` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x4d2ba8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x4d2ba8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x4d2ba8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x4d2ba8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x4d2ba8` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x4d2ba8` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x4d2ba8` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x4d2ba8` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x4d2ba8` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x4d2ba8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x4d2ba8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x4d2bac` | **INT_ZEXT** | `(unique, 0x10000f42, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1440 | `0x4d2bac` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000f42, 8)` | Type cast without changing bit representation |
| 1441 | `0x4d2bb0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000f4a, 4)` | Signed integer less-than (<) |
| 1442 | `0x4d2bb0` | **CBRANCH** | `` | `(ram, 0x4d2e24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1443 | `0x4d2bb0` | **CAST** | `(unique, 0x10000f4a, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1444 | `0x4d2bb8` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x10000f4e, 4)` | Sign-extend integer to a larger bit-width |
| 1445 | `0x4d2bb8` | **CAST** | `(unique, 0x10000f4e, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1446 | `0x4d2bbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1447 | `0x4d2bbc` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 1448 | `0x4d2bbc` | **PTRADD** | `(unique, 0x100009bd, 8)` | `(unique, 0x10000515, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1449 | `0x4d2bbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009bd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x4d2bc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1451 | `0x4d2bc4` | **CBRANCH** | `` | `(ram, 0x4d2e24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1452 | `0x4d2bcc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1453 | `0x4d2bcc` | **INDIRECT** | `(register, 0x4008, 4)` | `(const, 0x0, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x4d2bcc` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x4d2bcc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x4d2bcc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x4d2bcc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x4d2bcc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x4d2bcc` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x4d2bcc` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x4d2bcc` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x4d2bcc` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x4d2bcc` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x4d2bcc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x4d2bcc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x4d2bd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3214f0, 8), (register, 0x40a0, 8), (register, 0x4008, 4), (VA...` | Direct function call |
| 1467 | `0x4d2bd4` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x4d2bd4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x4d2bd4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x4d2bd4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x4d2bd4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x4d2bd4` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x4d2bd4` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x4d2bd4` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x4d2bd4` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x4d2bd4` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x4d2bd4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x4d2bd4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x4d2bdc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1480 | `0x4d2bdc` | **CBRANCH** | `` | `(ram, 0x4d2e24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1481 | `0x4d2be4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000f52, 8), (unique, 0x10000f5a, 8)` | Direct function call |
| 1482 | `0x4d2be4` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x4d2be4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x4d2be4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x4d2be4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x4d2be4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x4d2be4` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x4d2be4` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x4d2be4` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x4d2be4` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x4d2be4` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(register, 0x4000, 8), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x4d2be4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x4d2be4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x4d2be4` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(const, 0x0, 8), (const, 0xa825a8, 8)` | Pointer subtraction or struct field offset access |
| 1495 | `0x4d2be4` | **COPY** | `(unique, 0x10000da2, 8)` | `(ram, 0xa825a8, 8)` | Direct copy/assignment of a value |
| 1496 | `0x4d2be4` | **CAST** | `(unique, 0x10000f52, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1497 | `0x4d2be4` | **CAST** | `(unique, 0x10000f5a, 8)` | `(unique, 0x10000525, 8)` | Type cast without changing bit representation |
| 1498 | `0x4d2bf0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1499 | `0x4d2bf0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1500 | `0x4d2bf0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1501 | `0x4d2bf0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1502 | `0x4d2bf0` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x4d2bf0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x4d2bf0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x4d2bf0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x4d2bf0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x4d2bf0` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x4d2bf0` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x4d2bf0` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x4d2bf0` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x4d2bf0` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x4d2bf0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x4d2bf0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x4d2bf4` | **PTRSUB** | `(unique, 0x10000f62, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1515 | `0x4d2bf4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000f62, 8)` | Type cast without changing bit representation |
| 1516 | `0x4d2c0c` | **CALL** | `` | `(ram, 0x31df60, 8), (unique, 0x10000f6a, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 1517 | `0x4d2c0c` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x4d2c0c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x4d2c0c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5020, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x4d2c0c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5040, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x4d2c0c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x4d2c0c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x4d2c0c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x4d2c0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x4d2c0c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x4d2c0c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x4d2c0c` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x4d2c0c` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x4d2c0c` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x4d2c0c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x4d2c0c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x4d2c0c` | **COPY** | `(unique, 0x10000daa, 8)` | `(ram, 0xa825a8, 8)` | Direct copy/assignment of a value |
| 1533 | `0x4d2c0c` | **PTRSUB** | `(unique, 0x10000f6a, 8)` | `(unique, 0x10000da2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1534 | `0x4d2c20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1535 | `0x4d2c20` | **PTRSUB** | `(unique, 0x100007ed, 8)` | `(ram, 0xa825a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1536 | `0x4d2c20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007ed, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1537 | `0x4d2c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3d, 1)` | Store value to memory address |
| 1538 | `0x4d2c24` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x4d2c24` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x4d2c24` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x4d2c24` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x4d2c24` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x4d2c24` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x4d2c24` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x4d2c24` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x4d2c24` | **PTRSUB** | `(unique, 0x100007fd, 8)` | `(ram, 0xa825a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1547 | `0x4d2c24` | **PTRSUB** | `(unique, 0x10000aac, 8)` | `(unique, 0x100007fd, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1548 | `0x4d2c24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000aac, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 1549 | `0x4d2c28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1)` | Store value to memory address |
| 1550 | `0x4d2c28` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x4d2c28` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x4d2c28` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x4d2c28` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x4d2c28` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x4d2c28` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x4d2c28` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x4d2c28` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x4d2c28` | **PTRSUB** | `(unique, 0x1000080d, 8)` | `(unique, 0x10000daa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1559 | `0x4d2c28` | **PTRSUB** | `(unique, 0x10000abc, 8)` | `(unique, 0x1000080d, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1560 | `0x4d2c28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000abc, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1561 | `0x4d2c2c` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10000f72, 8), (const, 0x80000000000, 8)` | Bitwise OR |
| 1562 | `0x4d2c2c` | **CAST** | `(unique, 0x10000f72, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1563 | `0x4d2c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f7a, 8)` | Store value to memory address |
| 1564 | `0x4d2c30` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x4d2c30` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x4d2c30` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x4d2c30` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x4d2c30` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x4d2c30` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x4d2c30` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x4d2c30` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x4d2c30` | **PTRSUB** | `(unique, 0x1000081d, 8)` | `(unique, 0x10000daa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1573 | `0x4d2c30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000081d, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1574 | `0x4d2c30` | **CAST** | `(unique, 0x10000f7a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1575 | `0x4d2c34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1576 | `0x4d2c34` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x4d2c34` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x4d2c34` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x4d2c34` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x4d2c34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x4d2c34` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x4d2c34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x4d2c34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x4d2c34` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x4d2c34` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x4d2c34` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x4d2c34` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x4d2c34` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x4d2c34` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x4d2c34` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x71b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x4d2c34` | **COPY** | `(unique, 0x10000db2, 8)` | `(ram, 0xa825a8, 8)` | Direct copy/assignment of a value |
| 1592 | `0x4d2c48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1593 | `0x4d2c48` | **PTRSUB** | `(unique, 0x1000082d, 8)` | `(ram, 0xa825a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1594 | `0x4d2c48` | **PTRSUB** | `(unique, 0x10000ad4, 8)` | `(unique, 0x1000082d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1595 | `0x4d2c48` | **PTRSUB** | `(unique, 0x10000bfc, 8)` | `(unique, 0x10000ad4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1596 | `0x4d2c48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bfc, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1597 | `0x4d2c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 1598 | `0x4d2c4c` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x4d2c4c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x4d2c4c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x4d2c4c` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x4d2c4c` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x4d2c4c` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x4d2c4c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x4d2c4c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x4d2c4c` | **PTRSUB** | `(unique, 0x1000083d, 8)` | `(ram, 0xa825a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1607 | `0x4d2c4c` | **PTRSUB** | `(unique, 0x10000ae4, 8)` | `(unique, 0x1000083d, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1608 | `0x4d2c4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ae4, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 1609 | `0x4d2c50` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1610 | `0x4d2c50` | **PTRSUB** | `(unique, 0x1000084d, 8)` | `(unique, 0x10000db2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1611 | `0x4d2c50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000084d, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1612 | `0x4d2c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f82, 8)` | Store value to memory address |
| 1613 | `0x4d2c54` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x4d2c54` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x4d2c54` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x4d2c54` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x4d2c54` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x4d2c54` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x4d2c54` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x4d2c54` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x4d2c54` | **PTRSUB** | `(unique, 0x1000085d, 8)` | `(unique, 0x10000db2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1622 | `0x4d2c54` | **PTRSUB** | `(unique, 0x10000afc, 8)` | `(unique, 0x1000085d, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1623 | `0x4d2c54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000afc, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1624 | `0x4d2c54` | **CAST** | `(unique, 0x10000f82, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1625 | `0x4d2c58` | **INT_AND** | `(unique, 0x1000039f, 1)` | `(unique, 0x10000f8a, 1), (const, 0x7, 1)` | Bitwise AND |
| 1626 | `0x4d2c58` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000039f, 1), (const, 0x18, 1)` | Bitwise OR |
| 1627 | `0x4d2c58` | **CAST** | `(unique, 0x10000f8a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1628 | `0x4d2c60` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10000f8b, 8), (const, 0x4000000000, 8)` | Bitwise OR |
| 1629 | `0x4d2c60` | **CAST** | `(unique, 0x10000f8b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1630 | `0x4d2c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000f93, 1)` | Store value to memory address |
| 1631 | `0x4d2c64` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x4d2c64` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x4d2c64` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x4d2c64` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x4d2c64` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x4d2c64` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x4d2c64` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x4d2c64` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x4d2c64` | **PTRSUB** | `(unique, 0x1000086d, 8)` | `(unique, 0x10000db2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1640 | `0x4d2c64` | **PTRSUB** | `(unique, 0x10000b0c, 8)` | `(unique, 0x1000086d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1641 | `0x4d2c64` | **PTRSUB** | `(unique, 0x10000c1c, 8)` | `(unique, 0x10000b0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1642 | `0x4d2c64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c1c, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1643 | `0x4d2c64` | **CAST** | `(unique, 0x10000f93, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 1644 | `0x4d2c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f94, 8)` | Store value to memory address |
| 1645 | `0x4d2c68` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x4d2c68` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x73d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x4d2c68` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x4d2c68` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x4d2c68` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x4d2c68` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x73d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x4d2c68` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x4d2c68` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x73d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x4d2c68` | **PTRSUB** | `(unique, 0x1000087d, 8)` | `(unique, 0x10000db2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1654 | `0x4d2c68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000087d, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1655 | `0x4d2c68` | **CAST** | `(unique, 0x10000f94, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1656 | `0x4d2c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1e, 1)` | Store value to memory address |
| 1657 | `0x4d2c6c` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x4d2c6c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x4d2c6c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x4d2c6c` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x4d2c6c` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x4d2c6c` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x4d2c6c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x4d2c6c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x4d2c6c` | **PTRSUB** | `(unique, 0x1000088d, 8)` | `(unique, 0x10000db2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1666 | `0x4d2c6c` | **PTRSUB** | `(unique, 0x10000b24, 8)` | `(unique, 0x1000088d, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1667 | `0x4d2c6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b24, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 1668 | `0x4d2c8c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa82520, 4), (const, 0xe, 4)` | Integer addition |
| 1669 | `0x4d2c90` | **CALL** | `` | `(ram, 0x329240, 8), (unique, 0x10000f9c, 8), (unique, 0x22f00, 4), (c...` | Direct function call |
| 1670 | `0x4d2c90` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x4d2c90` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x4d2c90` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x4d2c90` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x4d2c90` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x4d2c90` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x4d2c90` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x4d2c90` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x4d2c90` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x4d2c90` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x4d2c90` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x4d2c90` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x4d2c90` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x4d2c90` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x4d2c90` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x4d2c90` | **PTRSUB** | `(unique, 0x10000f9c, 8)` | `(unique, 0x10000db2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1686 | `0x4d2c98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1687 | `0x4d2c98` | **PTRSUB** | `(unique, 0x1000089d, 8)` | `(ram, 0xa825a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1688 | `0x4d2c98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000089d, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 1689 | `0x4d2c9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1690 | `0x4d2c9c` | **CBRANCH** | `` | `(ram, 0x4d2cac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1691 | `0x4d2ca0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1692 | `0x4d2ca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1693 | `0x4d2ca8` | **CALL** | `` | `(ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1694 | `0x4d2ca8` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x4d2ca8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x4d2ca8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x4d2ca8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x4d2ca8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x4d2ca8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x4d2ca8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x4d2ca8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x4d2ca8` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x4d2ca8` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x4d2ca8` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x4d2ca8` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x4d2ca8` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x4d2ca8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x4d2ca8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x4d2cac` | **MULTIEQUAL** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (ram, 0xa825b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x4d2cac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x4d2cac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x4d2cac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x4d2cac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x4d2cac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1715 | `0x4d2cac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x4d2cac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff58, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x4d2cac` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x4d2cac` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x4d2cac` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x4d2cac` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x4d2cac` | **MULTIEQUAL** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (ram, 0xa825a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x4d2cac` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x4d2cac` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x4d2cb8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0xb5, 8)` | Direct copy/assignment of a value |
| 1725 | `0x4d2cbc` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 1726 | `0x4d2cbc` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 1727 | `0x4d2cbc` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 1728 | `0x4d2cc0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1729 | `0x4d2cc0` | **MULTIEQUAL** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (ram, 0xa825b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1730 | `0x4d2cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1731 | `0x4d2cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1732 | `0x4d2cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1733 | `0x4d2cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1734 | `0x4d2cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1735 | `0x4d2cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1736 | `0x4d2cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff58, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x4d2cc0` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x4d2cc0` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x4d2cc0` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x4d2cc0` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x4d2cc0` | **MULTIEQUAL** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (ram, 0xa825a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x4d2cc0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x4d2cc0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x4d2cc4` | **LOAD** | `(unique, 0x10000fa4, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1745 | `0x4d2cc4` | **PTRSUB** | `(unique, 0x100008b5, 8)` | `(ram, 0xa825a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1746 | `0x4d2cc4` | **PTRSUB** | `(unique, 0x10000b3c, 8)` | `(unique, 0x100008b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1747 | `0x4d2cc4` | **PTRSUB** | `(unique, 0x10000c34, 8)` | `(unique, 0x10000b3c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1748 | `0x4d2cc4` | **PTRSUB** | `(unique, 0x10000cb4, 8)` | `(unique, 0x10000c34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1749 | `0x4d2cc4` | **PTRSUB** | `(unique, 0x10000d04, 8)` | `(unique, 0x10000cb4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1750 | `0x4d2cc4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000d04, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1751 | `0x4d2cc4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000fa4, 8)` | Type cast without changing bit representation |
| 1752 | `0x4d2cc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1753 | `0x4d2cc8` | **CBRANCH** | `` | `(ram, 0x4d2d60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1754 | `0x4d2cd4` | **INT_SUB** | `(register, 0x40b8, 8)` | `(register, 0x40b0, 8), (const, 0xb5, 8)` | Integer subtraction |
| 1755 | `0x4d2cd8` | **CALL** | `` | `(ram, 0x324140, 8), (register, 0x4000, 8), (const, 0x1c, 4), (const, ...` | Direct function call |
| 1756 | `0x4d2cd8` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x4d2cd8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x4d2cd8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x4d2cd8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x4d2cd8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x4d2cd8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x4d2cd8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x4d2cd8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x4d2cd8` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x4d2cd8` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x4d2cd8` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x4d2cd8` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x4d2cd8` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x4d2cd8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x4d2cd8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x4d2ce8` | **LOAD** | `(unique, 0x10000fac, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1772 | `0x4d2ce8` | **PTRSUB** | `(unique, 0x100008c5, 8)` | `(ram, 0xa825a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1773 | `0x4d2ce8` | **PTRSUB** | `(unique, 0x10000b4c, 8)` | `(unique, 0x100008c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1774 | `0x4d2ce8` | **PTRSUB** | `(unique, 0x10000c44, 8)` | `(unique, 0x10000b4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1775 | `0x4d2ce8` | **PTRSUB** | `(unique, 0x10000cc4, 8)` | `(unique, 0x10000c44, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1776 | `0x4d2ce8` | **PTRSUB** | `(unique, 0x10000d14, 8)` | `(unique, 0x10000cc4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1777 | `0x4d2ce8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000d14, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1778 | `0x4d2ce8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000fac, 8)` | Type cast without changing bit representation |
| 1779 | `0x4d2cec` | **CALL** | `` | `(ram, 0x320d90, 8), (register, 0x4000, 8), (const, 0x1c, 4)` | Direct function call |
| 1780 | `0x4d2cec` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x4d2cec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x4d2cec` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x4d2cec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x4d2cec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x4d2cec` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x4d2cec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x4d2cec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x4d2cec` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x4d2cec` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x4d2cec` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x4d2cec` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x4d2cec` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x4d2cec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x4d2cec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x4d2cf4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 1796 | `0x4d2cf4` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x4d2cf4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x4d2cf4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x4d2cf4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x4d2cf4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x4d2cf4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x4d2cf4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x4d2cf4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x4d2cf4` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x4d2cf4` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x4d2cf4` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x4d2cf4` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x4d2cf4` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x4d2cf4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x4d2cf4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x4d2d00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1812 | `0x4d2d00` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x4d2d00` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x4d2d00` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x4d2d00` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x4d2d00` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x4d2d00` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x4d2d00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x4d2d00` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x4d2d00` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x4d2d00` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x4d2d00` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x4d2d00` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x4d2d00` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x4d2d00` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x4d2d00` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x4d2d04` | **INT_AND** | `(unique, 0x7e500, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Bitwise AND |
| 1828 | `0x4d2d04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1829 | `0x4d2d24` | **CALL** | `` | `(ram, 0x3259b0, 8), (register, 0x4000, 8), (unique, 0x10000fb4, 8), (...` | Direct function call |
| 1830 | `0x4d2d24` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x4d2d24` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x4d2d24` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x4d2d24` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x4d2d24` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x4d2d24` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x4d2d24` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x4d2d24` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x4d2d24` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x4d2d24` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x4d2d24` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x4d2d24` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x4d2d24` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x4d2d24` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x4d2d24` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x4d2d24` | **CAST** | `(unique, 0x10000fb4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1846 | `0x4d2d28` | **PTRSUB** | `(unique, 0x10000fbc, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1847 | `0x4d2d28` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000fbc, 8)` | Type cast without changing bit representation |
| 1848 | `0x4d2d38` | **CALL** | `` | `(ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique, 0...` | Direct function call |
| 1849 | `0x4d2d38` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x4d2d38` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x4d2d38` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x4d2d38` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x4d2d38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x4d2d38` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x4d2d38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x4d2d38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x4d2d38` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x4d2d38` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x4d2d38` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x4d2d38` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x4d2d38` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x4d2d38` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x4d2d38` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x4d2d38` | **CAST** | `(unique, 0x10000fc4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1865 | `0x4d2d40` | **PTRSUB** | `(unique, 0x10000fcc, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1866 | `0x4d2d40` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000fcc, 8)` | Type cast without changing bit representation |
| 1867 | `0x4d2d48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1868 | `0x4d2d48` | **PTRSUB** | `(unique, 0x100008e5, 8)` | `(ram, 0xa825a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1869 | `0x4d2d48` | **PTRSUB** | `(unique, 0x10000b5c, 8)` | `(unique, 0x100008e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1870 | `0x4d2d48` | **PTRSUB** | `(unique, 0x10000c54, 8)` | `(unique, 0x10000b5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1871 | `0x4d2d48` | **PTRSUB** | `(unique, 0x10000cd4, 8)` | `(unique, 0x10000c54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1872 | `0x4d2d48` | **PTRSUB** | `(unique, 0x10000d24, 8)` | `(unique, 0x10000cd4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1873 | `0x4d2d48` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000d24, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1874 | `0x4d2d4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1875 | `0x4d2d4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1876 | `0x4d2d50` | **PTRADD** | `(unique, 0x10000fd4, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1877 | `0x4d2d50` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000fd4, 8)` | Type cast without changing bit representation |
| 1878 | `0x4d2d54` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1879 | `0x4d2d54` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x4d2d54` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x4d2d54` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x4d2d54` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x4d2d54` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x4d2d54` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x4d2d54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x4d2d54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x4d2d54` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x4d2d54` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x4d2d54` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x4d2d54` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x4d2d54` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x4d2d54` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x4d2d54` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x4d2d58` | **PTRSUB** | `(unique, 0x10000fdc, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1895 | `0x4d2d58` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000fdc, 8)` | Type cast without changing bit representation |
| 1896 | `0x4d2d5c` | **CALL** | `` | `(ram, 0x32bae0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1897 | `0x4d2d5c` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x4d2d5c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x4d2d5c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x4d2d5c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x4d2d5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x4d2d5c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x4d2d5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x4d2d5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x4d2d5c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x4d2d5c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x4d2d5c` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x4d2d5c` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x4d2d5c` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x4d2d5c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x4d2d5c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x4d2d60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 1913 | `0x4d2d60` | **MULTIEQUAL** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (ram, 0xa825b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1914 | `0x4d2d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1915 | `0x4d2d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1916 | `0x4d2d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1917 | `0x4d2d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1918 | `0x4d2d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1919 | `0x4d2d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1920 | `0x4d2d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff58, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1921 | `0x4d2d60` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1922 | `0x4d2d60` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1923 | `0x4d2d60` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1924 | `0x4d2d60` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1925 | `0x4d2d60` | **MULTIEQUAL** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (ram, 0xa825a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1926 | `0x4d2d60` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1927 | `0x4d2d60` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1928 | `0x4d2d64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xbd, 8)` | Integer inequality comparison (!=) |
| 1929 | `0x4d2d68` | **CBRANCH** | `` | `(ram, 0x4d2cc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1930 | `0x4d2d8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1931 | `0x4d2d8c` | **PTRSUB** | `(unique, 0x100008fd, 8)` | `(ram, 0xa825a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1932 | `0x4d2d8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008fd, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 1933 | `0x4d2d94` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000090d, 8)` | Load value from memory address |
| 1934 | `0x4d2d94` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 1935 | `0x4d2d94` | **PTRSUB** | `(unique, 0x1000090d, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1936 | `0x4d2d94` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1937 | `0x4d2d98` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000044d, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1938 | `0x4d2d98` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1939 | `0x4d2d98` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(const, 0x0, 8), (const, 0x98bdd0, 8)` | Pointer subtraction or struct field offset access |
| 1940 | `0x4d2da4` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x10000fe4, 8), (unique, 0x10000fec, 8)` | Integer subtraction |
| 1941 | `0x4d2da4` | **CAST** | `(unique, 0x10000fe4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1942 | `0x4d2da4` | **CAST** | `(unique, 0x10000fec, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 1943 | `0x4d2dac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000045d, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1944 | `0x4d2dac` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1945 | `0x4d2dac` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(const, 0x0, 8), (const, 0x98bdda, 8)` | Pointer subtraction or struct field offset access |
| 1946 | `0x4d2dc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000046d, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1947 | `0x4d2dc0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1948 | `0x4d2dc0` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(const, 0x0, 8), (const, 0x98bde4, 8)` | Pointer subtraction or struct field offset access |
| 1949 | `0x4d2dc4` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 1950 | `0x4d2dc8` | **INT_MULT** | `(register, 0x4040, 4)` | `(unique, 0x1000034a, 4), (const, 0x39409d09, 4)` | Integer multiplication |
| 1951 | `0x4d2dcc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4060, 4), (const, 0x10, 4)` | Left bit shift |
| 1952 | `0x4d2dcc` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1953 | `0x4d2dd0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 1954 | `0x4d2dd0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1955 | `0x4d2dd0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1956 | `0x4d2dd0` | **SUBPIECE** | `(unique, 0x1000034a, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1957 | `0x4d2dd4` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4050, 4), (const, 0x18, 4)` | Left bit shift |
| 1958 | `0x4d2dd4` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x4fd00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 1959 | `0x4d2dd4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1960 | `0x4d2dd8` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4068, 4), (const, 0x8, 4)` | Left bit shift |
| 1961 | `0x4d2dd8` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28400, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 1962 | `0x4d2dd8` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1963 | `0x4d2ddc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x28800, 4), (const, 0xff, 4)` | Bitwise OR |
| 1964 | `0x4d2de0` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4008, 4), (unique, 0x1000036a, 4)` | Bitwise OR |
| 1965 | `0x4d2de0` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1966 | `0x4d2de0` | **INT_MULT** | `(unique, 0x1000036a, 4)` | `(unique, 0x1000034a, 4), (const, 0x409d0900, 4)` | Integer multiplication |
| 1967 | `0x4d2df0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cde0, 8), (const, 0x2, 4), (unique, 0x28400, 4), (unique, 0...` | Direct function call |
| 1968 | `0x4d2df0` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x4d2df0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x4d2df0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x4d2df0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x4d2df0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x4d2df0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x4d2df0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x4d2df0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x4d2df0` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x4d2df0` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x4d2df0` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x4d2df0` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x4d2df0` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x4d2df0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x4d2df0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x4d2df0` | **COPY** | `(unique, 0x1000043d, 8)` | `(const, 0x840661, 8)` | Direct copy/assignment of a value |
| 1984 | `0x4d2df0` | **CAST** | `(unique, 0x10000ff4, 8)` | `(unique, 0x1000043d, 8)` | Type cast without changing bit representation |
| 1985 | `0x4d2dfc` | **CALL** | `` | `(ram, 0x32ce80, 8), (register, 0x4000, 4), (const, 0x3, 4)` | Direct function call |
| 1986 | `0x4d2dfc` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x4d2dfc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x4d2dfc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x4d2dfc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x4d2dfc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x4d2dfc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x4d2dfc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x4d2dfc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x4d2dfc` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x4d2dfc` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x4d2dfc` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x4d2dfc` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x4d2dfc` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x4d2dfc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x4d2dfc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x4d2e08` | **CALL** | `` | `(ram, 0x32d820, 8), (register, 0x4000, 4), (unique, 0x59b00, 4)` | Direct function call |
| 2002 | `0x4d2e08` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x4d2e08` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x4d2e08` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x4d2e08` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x4d2e08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x4d2e08` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x4d2e08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x4d2e08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x4d2e08` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x4d2e08` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x4d2e08` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x4d2e08` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x4d2e08` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x4d2e08` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x4d2e08` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x4d2e10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2018 | `0x4d2e10` | **PTRSUB** | `(unique, 0x1000091d, 8)` | `(ram, 0xa825a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2019 | `0x4d2e10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000091d, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 2020 | `0x4d2e14` | **PTRSUB** | `(unique, 0x1000092d, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2021 | `0x4d2e14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000092d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2022 | `0x4d2e18` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ffc, 8)` | Load value from memory address |
| 2023 | `0x4d2e18` | **CAST** | `(unique, 0x10000ffc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2024 | `0x4d2e1c` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2000, 8)` | Bitwise OR |
| 2025 | `0x4d2e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001004, 8), (register, 0x4048, 8)` | Store value to memory address |
| 2026 | `0x4d2e20` | **INDIRECT** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x4d2e20` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x4d2e20` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x4d2e20` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x4d2e20` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x4d2e20` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x4d2e20` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x4d2e20` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x4d2e20` | **CAST** | `(unique, 0x10001004, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2035 | `0x4d2e24` | **MULTIEQUAL** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4), (ram, 0xa825b0, 4), (ram, 0xa825b0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x4d2e24` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2037 | `0x4d2e24` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2038 | `0x4d2e24` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4), (ram, 0xa82528, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2039 | `0x4d2e24` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x4d2e24` | **MULTIEQUAL** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (ram, 0xa825a8, 8), (register, 0x4000, 8), (ram, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x4d2e24` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x4d2e24` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| PIECE | Concatenate two values into a larger one |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_SDIV | Signed integer division |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar24 | (register, 0x4048, 8) | ? | — | 1808 | 15907 | 14099 |
| CVar24 | (register, 0x4048, 8) | ? | — | 1834 | 15911 | 14077 |
| iVar23 | (register, 0x4048, 4) | ? | — | 1407 | 5421 | 4014 |
| pCVar22 | (register, 0x4000, 8) | ? | — | 2230 | 15896 | 13666 |
| pCVar22 | (register, 0x4000, 8) | ? | — | 1907 | 15915 | 14008 |
| pCVar22 | (register, 0x4040, 8) | ? | — | 1881 | 15497 | 13616 |
| pCVar21 | (register, 0x4040, 8) | ? | — | 2249 | 15440 | 13191 |
| weaponType | (unique, 0x10000dfe, 4) | ? | — | 11218 | 15838 | 4620 |
| weaponType | (unique, 0x10000e02, 4) | ? | — | 11218 | 15839 | 4621 |
| weaponType | (register, 0x40d8, 4) | ? | — | 2395 | 11218 | 8823 |
| eVar27 | (unique, 0x49a00, 4) | ? | — | 463 | 10963 | 10500 |
| eVar27 | (register, 0x4068, 4) | ? | — | 10964 | 15839 | 4875 |
| eVar27 | (register, 0x4068, 4) | ? | — | 10963 | 10964 | 1 |
| eVar27 | (register, 0x4068, 4) | ? | — | 10963 | 10968 | 5 |
| eVar27 | (register, 0x4068, 4) | ? | — | 10964 | 10967 | 3 |
| eVar27 | (register, 0x4068, 4) | ? | — | 10964 | 10966 | 2 |
| eVar27 | (register, 0x4068, 4) | ? | — | 10964 | 10965 | 1 |
| lVar26 | (unique, 0x23700, 8) | ? | — | 241 | 5696 | 5455 |
| lVar26 | (unique, 0x23700, 8) | ? | — | 368 | 5599 | 5231 |
| lVar26 | (unique, 0x23700, 8) | ? | — | 638 | 5510 | 4872 |
| lVar26 | (unique, 0x23700, 8) | ? | — | 817 | 5509 | 4692 |
| lVar26 | (unique, 0x23700, 8) | ? | — | 2010 | 6043 | 4033 |
| lVar26 | (register, 0x4048, 8) | ? | — | 638 | 15547 | 14909 |
| lVar26 | (register, 0x4048, 8) | ? | — | 609 | 5510 | 4901 |
| lVar26 | (register, 0x4048, 8) | ? | — | 817 | 15549 | 14732 |
| lVar26 | (register, 0x4048, 8) | ? | — | 788 | 5509 | 4721 |
| lVar26 | (register, 0x4050, 8) | ? | — | 368 | 15544 | 15176 |
| lVar26 | (register, 0x4050, 8) | ? | — | 336 | 5599 | 5263 |
| lVar26 | (register, 0x4058, 8) | ? | — | 241 | 15541 | 15300 |
| lVar26 | (register, 0x4058, 8) | ? | — | 209 | 5696 | 5487 |
| lVar26 | (register, 0x40b0, 8) | ? | — | 1913 | 15654 | 13741 |
| lVar26 | (register, 0x40b0, 8) | ? | — | 1898 | 6043 | 4145 |
| eVar25 | (unique, 0x49a00, 4) | ? | — | 475 | 10977 | 10502 |
| eVar25 | (register, 0x4058, 4) | ? | — | 10978 | 15838 | 4860 |
| eVar25 | (register, 0x4058, 4) | ? | — | 10977 | 10978 | 1 |
| eVar25 | (register, 0x4058, 4) | ? | — | 10977 | 10982 | 5 |
| eVar25 | (register, 0x4058, 4) | ? | — | 10978 | 10981 | 3 |
| eVar25 | (register, 0x4058, 4) | ? | — | 10978 | 10980 | 2 |
| eVar25 | (register, 0x4058, 4) | ? | — | 10978 | 10979 | 1 |
| fVar30 | (register, 0x5020, 4) | ? | — | 139 | 2850 | 2711 |
| fVar29 | (unique, 0x10000409, 4) | ? | — | 15347 | 15348 | 1 |
| fVar29 | (unique, 0x1000040d, 4) | ? | — | 2647 | 15861 | 13214 |
| fVar29 | (unique, 0x10000411, 4) | ? | — | 15348 | 15349 | 1 |
| fVar29 | (unique, 0x10000e5a, 4) | ? | — | 15347 | 15861 | 514 |
| fVar29 | (unique, 0x10000e82, 4) | ? | — | 15347 | 15871 | 524 |
| fVar29 | (register, 0x5000, 4) | ? | — | 1341 | 1363 | 22 |
| fVar29 | (register, 0x5000, 4) | ? | — | 2215 | 2224 | 9 |
| fVar29 | (register, 0x5000, 4) | ? | — | 1587 | 1596 | 9 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 1665 | 2866 | 1201 |
| fVar28 | (register, 0x5000, 4) | ? | — | 129 | 2851 | 2722 |
| x | (register, 0x51a0, 4) | ? | — | 1534 | 15808 | 14274 |
| unaff_s12 | (unique, 0x10000e1e, 4) | ? | — | 14658 | 15846 | 1188 |
| unaff_s12 | (unique, 0x10000e22, 4) | ? | — | 14660 | 15847 | 1187 |
| unaff_s12 | (unique, 0x10000e26, 4) | ? | — | 14660 | 15848 | 1188 |
| unaff_s12 | (register, 0x5180, 4) | ? | — | 14657 | 14660 | 3 |
| unaff_s12 | (register, 0x5180, 4) | ? | — | 14656 | 14657 | 1 |
| unaff_s12 | (register, 0x5180, 4) | ? | — | 14656 | 14656 | 0 |
| unaff_s12 | (register, 0x5180, 4) | ? | — | 1112 | 15866 | 14754 |
| unaff_s12 | (register, 0x5180, 4) | ? | — | 14655 | 14660 | 5 |
| unaff_s12 | (register, 0x5180, 4) | ? | — | 14655 | 14658 | 3 |
| unaff_s11 | (unique, 0x10000e4a, 4) | ? | — | 14680 | 15857 | 1177 |
| unaff_s11 | (unique, 0x10000e4e, 4) | ? | — | 14680 | 15858 | 1178 |
| unaff_s11 | (unique, 0x10000e52, 4) | ? | — | 14680 | 15859 | 1179 |
| unaff_s11 | (unique, 0x10000e56, 4) | ? | — | 14683 | 15860 | 1177 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 14682 | 14685 | 3 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 14682 | 14682 | 0 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 1097 | 15871 | 14774 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 14680 | 14685 | 5 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 14681 | 14685 | 4 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 14683 | 15857 | 1174 |
| unaff_s10 | (unique, 0x10000e3e, 4) | ? | — | 14666 | 15854 | 1188 |
| unaff_s10 | (unique, 0x10000e42, 4) | ? | — | 14668 | 15855 | 1187 |
| unaff_s10 | (unique, 0x10000e46, 4) | ? | — | 14668 | 15856 | 1188 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 14665 | 14668 | 3 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 14664 | 14665 | 1 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 14664 | 14664 | 0 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 1364 | 15868 | 14504 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 14663 | 14668 | 5 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 14663 | 14666 | 3 |
| CVar33 | (VARIABLE, 0x0, 12) | ? | — | 64 | 2851 | 2787 |
| CVar33 | (VARIABLE, 0x0, 12) | ? | — | 1766 | 1769 | 3 |
| CVar33 | (VARIABLE, 0x0, 12) | ? | — | 1781 | 2859 | 1078 |
| fVar32 | (unique, 0x10000e2a, 4) | ? | — | 14662 | 15849 | 1187 |
| fVar32 | (unique, 0x10000e76, 4) | ? | — | 14662 | 15868 | 1206 |
| fVar32 | (register, 0x5020, 4) | ? | — | 14651 | 15840 | 1189 |
| fVar32 | (register, 0x51a0, 4) | ? | — | 2657 | 15849 | 13192 |
| fVar32 | (register, 0x51a0, 4) | ? | — | 14652 | 14662 | 10 |
| fVar32 | (register, 0x51e0, 4) | ? | — | 1365 | 2600 | 1235 |
| y | (register, 0x51e0, 4) | ? | — | 1563 | 15807 | 14244 |
| fVar31 | (unique, 0x10000e06, 4) | ? | — | 14653 | 15840 | 1187 |
| fVar31 | (unique, 0x10000e0a, 4) | ? | — | 14654 | 15841 | 1187 |
| fVar31 | (unique, 0x10000e6e, 4) | ? | — | 14654 | 15866 | 1212 |
| fVar31 | (register, 0x51a0, 4) | ? | — | 1394 | 2602 | 1208 |
| fVar31 | (register, 0x51e0, 4) | ? | — | 2642 | 15841 | 13199 |
| fVar31 | (register, 0x51e0, 4) | ? | — | 14653 | 14654 | 1 |
| Number | (register, 0x4008, 4) | ? | — | 1601 | 1619 | 18 |
| Ferocity | (register, 0x4000, 4) | ? | — | 397 | 1227 | 830 |
| local_114 | (unique, 0x22f00, 4) | ? | — | 1677 | 12170 | 10493 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 855 | 12170 | 11315 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 1075 | 12170 | 11095 |
| local_b8 | (register, 0x5000, 4) | ? | — | 1112 | 12963 | 11851 |
| local_b8 | (register, 0x51a0, 4) | ? | — | 1151 | 13013 | 11862 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12954 | 12954 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12954 | 12955 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12955 | 12956 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12956 | 13023 | 67 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12957 | 13023 | 66 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12958 | 13023 | 65 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12958 | 13022 | 64 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13018 | 13022 | 4 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12982 | 12983 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12982 | 13012 | 30 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12983 | 12984 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12984 | 13016 | 32 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12985 | 13016 | 31 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12986 | 13018 | 32 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13018 | 13019 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12952 | 13019 | 67 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12961 | 15878 | 2917 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12961 | 13020 | 59 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12962 | 13021 | 59 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13019 | 13021 | 2 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13016 | 13021 | 5 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1151 | 12963 | 11812 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12966 | 12967 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12967 | 12968 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12968 | 12969 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12969 | 12970 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12970 | 12971 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12971 | 12972 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12972 | 12973 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12973 | 12974 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12974 | 12975 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12975 | 12976 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12976 | 12977 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12977 | 12978 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12978 | 12979 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12979 | 12980 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12980 | 12981 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12981 | 13010 | 29 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13010 | 13013 | 3 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12964 | 12965 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12964 | 15825 | 2861 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12965 | 13010 | 45 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12986 | 12987 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12987 | 12988 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12988 | 12989 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12989 | 12990 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12990 | 12991 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12991 | 12992 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12992 | 12993 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12993 | 13011 | 18 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12994 | 13011 | 17 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13009 | 13011 | 2 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12995 | 13009 | 14 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12995 | 12996 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12996 | 12997 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12997 | 12998 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12998 | 12999 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12999 | 13000 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13000 | 13001 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13001 | 13002 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13002 | 13008 | 6 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13003 | 13009 | 6 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13003 | 13004 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13004 | 13005 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 13005 | 13005 | 0 |
| local_e0 | (register, 0x5000, 4) | ? | — | 2859 | 12779 | 9920 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12742 | 12742 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12742 | 12743 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12743 | 12744 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12744 | 12811 | 67 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12745 | 12811 | 66 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12746 | 12811 | 65 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12746 | 12810 | 64 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12806 | 12810 | 4 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12770 | 12771 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12770 | 12800 | 30 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12771 | 12772 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12772 | 12804 | 32 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12773 | 12804 | 31 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12804 | 12806 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12806 | 12807 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12749 | 12807 | 58 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12749 | 12808 | 59 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12750 | 15885 | 3135 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12807 | 12809 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12751 | 12809 | 58 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12751 | 12801 | 50 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12754 | 12755 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12755 | 12756 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12756 | 12757 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12757 | 12758 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12758 | 12759 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12759 | 12760 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12760 | 12761 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12761 | 12762 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12762 | 12763 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12763 | 12764 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12764 | 12765 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12765 | 12766 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12766 | 12767 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12767 | 12768 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12768 | 12769 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12769 | 12798 | 29 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12798 | 12801 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12752 | 12753 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12752 | 12801 | 49 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12753 | 12798 | 45 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12779 | 12780 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12780 | 12781 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12781 | 12799 | 18 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12782 | 12799 | 17 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12797 | 12799 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12783 | 12797 | 14 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12783 | 12784 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12784 | 12785 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12785 | 12786 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12786 | 12787 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12787 | 12788 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12788 | 12789 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12789 | 12790 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12790 | 12796 | 6 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12791 | 12797 | 6 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12791 | 12792 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12792 | 12793 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 12793 | 12793 | 0 |
| local_d8 | (register, 0x5040, 4) | ? | — | 2856 | 12919 | 10063 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12882 | 12882 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12882 | 12883 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12883 | 12884 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12884 | 12951 | 67 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12885 | 12951 | 66 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12886 | 12951 | 65 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12886 | 12950 | 64 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12946 | 12950 | 4 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12910 | 12911 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12910 | 12940 | 30 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12911 | 12912 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12912 | 12944 | 32 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12913 | 12944 | 31 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12944 | 12946 | 2 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12946 | 12947 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12889 | 12947 | 58 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12889 | 12948 | 59 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2657 | 15856 | 13199 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12947 | 12949 | 2 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12891 | 12949 | 58 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12891 | 12941 | 50 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12894 | 12895 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12895 | 12896 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12896 | 12897 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12897 | 12898 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12898 | 12899 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12899 | 12900 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12900 | 12901 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12901 | 12902 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12902 | 12903 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12903 | 12904 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12904 | 12905 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12905 | 12906 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12906 | 12907 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12907 | 12908 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12908 | 12909 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12909 | 12938 | 29 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12938 | 12941 | 3 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12892 | 12893 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12892 | 12941 | 49 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12893 | 12938 | 45 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12919 | 12920 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12920 | 12921 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12921 | 12939 | 18 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12922 | 12939 | 17 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12937 | 12939 | 2 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12923 | 12937 | 14 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12923 | 12924 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12924 | 12925 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12925 | 12926 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12926 | 12927 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12927 | 12928 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12928 | 12929 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12929 | 12930 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12930 | 12936 | 6 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12931 | 12937 | 6 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12931 | 12932 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12932 | 12933 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 12933 | 12933 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13192 | 13193 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13192 | 13222 | 30 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13193 | 13194 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13194 | 13226 | 32 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13195 | 13226 | 31 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13196 | 13226 | 30 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 995 | 13171 | 12176 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13171 | 13230 | 59 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13172 | 13231 | 59 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13230 | 13231 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13173 | 13231 | 58 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13173 | 13223 | 50 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13176 | 13177 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13177 | 13178 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13178 | 13179 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13179 | 13180 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13180 | 13181 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13181 | 13182 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13182 | 13183 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13183 | 13184 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13184 | 13185 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13185 | 13186 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13186 | 13187 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13187 | 13188 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13188 | 13189 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13189 | 13190 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13190 | 13191 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13191 | 13220 | 29 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13220 | 13223 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13174 | 13175 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13174 | 13223 | 49 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13175 | 13220 | 45 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13196 | 13197 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13197 | 13198 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13198 | 13199 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13199 | 13200 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13200 | 13201 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13201 | 13202 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13202 | 13203 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13203 | 13221 | 18 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13204 | 13221 | 17 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13219 | 13221 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13205 | 13219 | 14 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13205 | 13206 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13206 | 13207 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13207 | 13208 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13208 | 13209 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13209 | 13210 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13210 | 13211 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13211 | 13212 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13212 | 13218 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13213 | 13219 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13213 | 13214 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13214 | 13215 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 13215 | 13215 | 0 |
| uVar4 | (unique, 0x4a900, 2) | ? | — | 1420 | 4897 | 3477 |
| CVar3 | (unique, 0x4a100, 1) | ? | — | 1828 | 15910 | 14082 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 1258 | 15886 | 14628 |
| uVar2 | (unique, 0x10000dc6, 4) | ? | — | 3587 | 15828 | 12241 |
| uVar2 | (unique, 0x10000dca, 4) | ? | — | 3587 | 15829 | 12242 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 15563 | 15895 | 332 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 15593 | 15927 | 334 |
| pCVar7 | (unique, 0x10000da2, 8) | ? | — | 15822 | 15906 | 84 |
| pCVar7 | (unique, 0x10000daa, 8) | ? | — | 15477 | 15823 | 346 |
| pCVar7 | (unique, 0x10000db2, 8) | ? | — | 15485 | 15914 | 429 |
| IVar6 | (unique, 0x10000d9e, 4) | ? | — | 15821 | 15833 | 12 |
| bVar5 | (unique, 0x100003d8, 1) | ? | — | 14671 | 14678 | 7 |
| bVar5 | (unique, 0x100003d9, 1) | ? | — | 14671 | 14673 | 2 |
| bVar5 | (unique, 0x100003da, 1) | ? | — | 1090 | 14673 | 13583 |
| bVar5 | (unique, 0x100003dc, 1) | ? | — | 14672 | 14675 | 3 |
| bVar5 | (unique, 0x100003dd, 1) | ? | — | 14671 | 14676 | 5 |
| bVar5 | (unique, 0x100003de, 1) | ? | — | 14671 | 14677 | 6 |
| nColour | (unique, 0x59b00, 4) | ? | — | 2554 | 2583 | 29 |
| bVar11 | (unique, 0x100003fc, 1) | ? | — | 1713 | 14714 | 13001 |
| bVar11 | (unique, 0x100003fe, 1) | ? | — | 14706 | 14709 | 3 |
| bVar11 | (unique, 0x100003ff, 1) | ? | — | 14709 | 14711 | 2 |
| bVar11 | (unique, 0x10000400, 1) | ? | — | 14710 | 14711 | 1 |
| bVar11 | (unique, 0x10000402, 1) | ? | — | 14710 | 14713 | 3 |
| bVar11 | (unique, 0x10000403, 1) | ? | — | 14706 | 14714 | 8 |
| bVar11 | (unique, 0x10000404, 1) | ? | — | 14714 | 14715 | 1 |
| bVar11 | (register, 0x4000, 1) | ? | — | 150 | 155 | 5 |
| RVar10 | (unique, 0x10000dc2, 4) | ? | — | 1363 | 15827 | 14464 |
| RVar9 | (unique, 0x10000dbe, 4) | ? | — | 1361 | 15826 | 14465 |
| RVar8 | (unique, 0x10000dba, 4) | ? | — | 1356 | 15825 | 14469 |
| iVar15 | (unique, 0x6bf00, 4) | ? | — | 1411 | 3800 | 2389 |
| iVar15 | (unique, 0x6bf00, 4) | ? | — | 1406 | 3800 | 2394 |
| iVar15 | (unique, 0x6bf00, 4) | ? | — | 1409 | 3800 | 2391 |
| iVar15 | (register, 0x4000, 4) | ? | — | 1291 | 1370 | 79 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 999 | 11087 | 10088 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 1441 | 11283 | 9842 |
| iVar14 | (unique, 0x49a00, 4) | ? | — | 469 | 10970 | 10501 |
| iVar14 | (unique, 0x100002f2, 4) | ? | — | 2530 | 11247 | 8717 |
| iVar14 | (unique, 0x1000034a, 4) | ? | — | 2085 | 11353 | 9268 |
| iVar14 | (register, 0x4000, 4) | ? | — | 1288 | 1327 | 39 |
| iVar14 | (register, 0x4000, 4) | ? | — | 2322 | 2346 | 24 |
| iVar14 | (register, 0x4000, 4) | ? | — | 1502 | 1509 | 7 |
| iVar14 | (register, 0x4000, 4) | ? | — | 1540 | 1541 | 1 |
| iVar14 | (register, 0x4050, 4) | ? | — | 1441 | 11283 | 9842 |
| iVar14 | (register, 0x4050, 4) | ? | — | 11282 | 11283 | 1 |
| iVar14 | (register, 0x40c0, 4) | ? | — | 534 | 10971 | 10437 |
| iVar14 | (register, 0x40c0, 4) | ? | — | 10970 | 10971 | 1 |
| iVar14 | (register, 0x40c0, 4) | ? | — | 10970 | 10975 | 5 |
| iVar14 | (register, 0x40c0, 4) | ? | — | 10971 | 10974 | 3 |
| iVar14 | (register, 0x40c0, 4) | ? | — | 10971 | 10973 | 2 |
| iVar14 | (register, 0x40c0, 4) | ? | — | 10971 | 10972 | 1 |
| iVar14 | (register, 0x40c0, 4) | ? | — | 999 | 11086 | 10087 |
| iVar14 | (register, 0x40c0, 4) | ? | — | 11085 | 11086 | 1 |
| iVar14 | (register, 0x40c0, 4) | ? | — | 2703 | 11087 | 8384 |
| iVar14 | (register, 0x40c0, 4) | ? | — | 11087 | 11088 | 1 |
| iVar13 | (unique, 0x3b200, 4) | ? | — | 1273 | 15819 | 14546 |
| iVar13 | (unique, 0x49a00, 4) | ? | — | 481 | 10984 | 10503 |
| iVar13 | (unique, 0x10000d9a, 4) | ? | — | 15820 | 15832 | 12 |
| iVar13 | (unique, 0x10000dd6, 4) | ? | — | 3593 | 15832 | 12239 |
| iVar13 | (unique, 0x10000dda, 4) | ? | — | 3593 | 15833 | 12240 |
| iVar13 | (register, 0x4000, 4) | ? | — | 515 | 10985 | 10470 |
| iVar13 | (register, 0x4000, 4) | ? | — | 10984 | 10985 | 1 |
| iVar13 | (register, 0x4000, 4) | ? | — | 10984 | 10989 | 5 |
| iVar13 | (register, 0x4000, 4) | ? | — | 10985 | 10988 | 3 |
| iVar13 | (register, 0x4000, 4) | ? | — | 10985 | 10987 | 2 |
| iVar13 | (register, 0x4000, 4) | ? | — | 10985 | 10986 | 1 |
| bVar12 | (register, 0x4000, 1) | ? | — | 1004 | 1007 | 3 |
| bVar12 | (register, 0x4000, 1) | ? | — | 1024 | 1029 | 5 |
| this | (register, 0x4000, 8) | ? | — | 2272 | 15892 | 13620 |
| pCVar18 | (register, 0x4000, 8) | ? | — | 75 | 15890 | 15815 |
| pCVar18 | (register, 0x4000, 8) | ? | — | 1819 | 15909 | 14090 |
| pCVar18 | (register, 0x4000, 8) | ? | — | 1937 | 15917 | 13980 |
| iVar17 | (register, 0x4000, 4) | ? | — | 2575 | 2583 | 8 |
| iVar17 | (register, 0x4000, 4) | ? | — | 2151 | 2161 | 10 |
| uVar16 | (unique, 0x22f00, 4) | ? | — | 1465 | 11176 | 9711 |
| uVar16 | (unique, 0x3b200, 4) | ? | — | 3589 | 15829 | 12240 |
| uVar16 | (unique, 0x49a00, 4) | ? | — | 183 | 15799 | 15616 |
| uVar16 | (unique, 0x49a00, 4) | ? | — | 310 | 15802 | 15492 |
| uVar16 | (unique, 0x59b00, 4) | ? | — | 2128 | 2161 | 33 |
| uVar16 | (unique, 0x78c00, 4) | ? | — | 397 | 10961 | 10564 |
| uVar16 | (unique, 0x10000dce, 4) | ? | — | 3589 | 15830 | 12241 |
| uVar16 | (unique, 0x10000dd2, 4) | ? | — | 3589 | 15831 | 12242 |
| uVar16 | (register, 0x4000, 4) | ? | — | 1737 | 15902 | 14165 |
| uVar16 | (register, 0x40c0, 4) | ? | — | 1337 | 11176 | 9839 |
| uVar16 | (register, 0x40c0, 4) | ? | — | 11175 | 11176 | 1 |
| pUVar20 | (unique, 0x10000dde, 8) | ? | — | 5384 | 15834 | 10450 |
| pUVar20 | (unique, 0x10000de6, 8) | ? | — | 5384 | 15835 | 10451 |
| pUVar20 | (unique, 0x10000dee, 8) | ? | — | 5384 | 15836 | 10452 |
| pUVar20 | (unique, 0x10000df6, 8) | ? | — | 5384 | 15837 | 10453 |
| pUVar20 | (register, 0x4040, 8) | ? | — | 1648 | 5384 | 3736 |
| uVar19 | (register, 0x4040, 8) | ? | — | 430 | 480 | 50 |
| ModelIndex | (register, 0x4008, 4) | ? | — | 1769 | 11301 | 9532 |
| this_00 | (register, 0x4000, 8) | ? | — | 1933 | 15919 | 13986 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Number | typedef Int32 sdword | 1 |
| Ferocity | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar11 | bool | (register, 0x4000, 1) |
| bVar12 | bool | (register, 0x4000, 1) |
| bVar12 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| weaponType | (register, 0x40d8, 4) | 0x4d2994 | CALL@0x4d299c, CALL@0x4d29a8 |
| eVar27 | (register, 0x4068, 4) | 0x4d23b8 | COPY@0x4d2984 |
| eVar27 | (register, 0x4068, 4) | 0x4d2364 | MULTIEQUAL@0x4d23b8 |
| lVar26 | (register, 0x4048, 8) | 0x4d2430 | PTRADD@0x4d2430, INT_ADD@0x4d2448 |
| lVar26 | (register, 0x4048, 8) | 0x4d24e4 | PTRADD@0x4d24e4, INT_ADD@0x4d24fc |
| lVar26 | (register, 0x4050, 8) | 0x4d22d0 | PTRADD@0x4d22d0, INT_ADD@0x4d22e8 |
| lVar26 | (register, 0x4058, 8) | 0x4d222c | PTRADD@0x4d222c, INT_ADD@0x4d2244 |
| lVar26 | (register, 0x40b0, 8) | 0x4d2cc0 | PTRADD@0x4d2cc4, INT_SUB@0x4d2cd4, PTRADD@0x4d2ce8, PTRADD@0x4d2d48, INT_ADD@0x4d2d60 |
| eVar25 | (register, 0x4058, 4) | 0x4d23b8 | COPY@0x4d298c |
| eVar25 | (register, 0x4058, 4) | 0x4d2364 | MULTIEQUAL@0x4d23b8 |
| fVar29 | (unique, 0x10000409, 4) | 0x4d2680 | MULTIEQUAL@0x4d26a8 |
| fVar29 | (unique, 0x1000040d, 4) | 0x4d26a8 | FLOAT_SUB@0x4d2734, COPY@0x4d2788 |
| unaff_s12 | (register, 0x5180, 4) | 0x4d26b0 | MULTIEQUAL@0x4d2760, MULTIEQUAL@0x4d276c |
| unaff_s12 | (register, 0x5180, 4) | 0x4d26a8 | MULTIEQUAL@0x4d26b0 |
| unaff_s12 | (register, 0x5180, 4) | 0x4d2778 | MULTIEQUAL@0x4d26a8, FLOAT_SUB@0x4d279c, FLOAT_ADD@0x4d2b0c, FLOAT_ADD@0x4d25d8, COPY@0... |
| unaff_s12 | (register, 0x5180, 4) | 0x4d276c | MULTIEQUAL@0x4d26b0, MULTIEQUAL@0x4d2778 |
| unaff_s12 | (register, 0x5180, 4) | 0x4d2760 | MULTIEQUAL@0x4d26b0, MULTIEQUAL@0x4d2778 |
| unaff_s11 | (register, 0x5160, 4) | 0x4d26a8 | MULTIEQUAL@0x4d26b0 |
| unaff_s11 | (register, 0x5160, 4) | 0x4d2778 | MULTIEQUAL@0x4d26a8, FLOAT_SUB@0x4d2790, FLOAT_ADD@0x4d2b00, FLOAT_ADD@0x4d25bc, COPY@0... |
| unaff_s11 | (register, 0x5160, 4) | 0x4d276c | MULTIEQUAL@0x4d26b0, MULTIEQUAL@0x4d2778 |
| unaff_s11 | (register, 0x5160, 4) | 0x4d2760 | MULTIEQUAL@0x4d26b0, MULTIEQUAL@0x4d2778 |
| unaff_s11 | (register, 0x5160, 4) | 0x4d26b0 | MULTIEQUAL@0x4d2760, COPY@0x4d2714 |
| unaff_s10 | (register, 0x5140, 4) | 0x4d26b0 | MULTIEQUAL@0x4d2760, MULTIEQUAL@0x4d276c |
| unaff_s10 | (register, 0x5140, 4) | 0x4d26a8 | MULTIEQUAL@0x4d26b0 |
| unaff_s10 | (register, 0x5140, 4) | 0x4d2778 | MULTIEQUAL@0x4d26a8, FLOAT_ADD@0x4d2b10, FLOAT_ADD@0x4d25e0, COPY@0x4d2604 |
| unaff_s10 | (register, 0x5140, 4) | 0x4d276c | MULTIEQUAL@0x4d26b0, MULTIEQUAL@0x4d2778 |
| unaff_s10 | (register, 0x5140, 4) | 0x4d2760 | MULTIEQUAL@0x4d26b0, MULTIEQUAL@0x4d2778 |
| fVar32 | (register, 0x51a0, 4) | 0x4d26a8 | FLOAT_SUB@0x4d273c, COPY@0x4d2788 |
| fVar32 | (register, 0x51a0, 4) | 0x4d2680 | MULTIEQUAL@0x4d26a8 |
| fVar31 | (register, 0x51e0, 4) | 0x4d26a8 | FLOAT_SUB@0x4d2730, COPY@0x4d2788 |
| fVar31 | (register, 0x51e0, 4) | 0x4d2680 | MULTIEQUAL@0x4d26a8 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x4d26a8 | INT_NOTEQUAL@0x4d277c, INT_EQUAL@0x4d2634, INT_EQUAL@0x4d2644, INT_NOTEQUAL@0x4d2628, I... |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x4d2278 | INDIRECT@0x4d230c, MULTIEQUAL@0x4d2310, MULTIEQUAL@0x4d2310 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x4d2310 | MULTIEQUAL@0x4d26a8 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x4d259c | INDIRECT@0x4d259c |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x4d2680 | MULTIEQUAL@0x4d26a8, INDIRECT@0x4d2ba8 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x4d26a8 | MULTIEQUAL@0x4d26b0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x4d26b0 | SUBPIECE@0x4d26ec |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x4d2760 | MULTIEQUAL@0x4d26b0, MULTIEQUAL@0x4d2778 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x4d2778 | MULTIEQUAL@0x4d2680 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x4d2aa0 | MULTIEQUAL@0x4d2ab4, MULTIEQUAL@0x4d259c |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x4d2ab4 | COPY@0x4d2ab4, INDIRECT@0x4d2ab4 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x4d2cac | MULTIEQUAL@0x4d2cc0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x4d2cc0 | INDIRECT@0x4d2cd8, MULTIEQUAL@0x4d2d60 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x4d2d60 | MULTIEQUAL@0x4d2cc0, INDIRECT@0x4d2df0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x4d2278 | INDIRECT@0x4d230c, MULTIEQUAL@0x4d2310, MULTIEQUAL@0x4d2310 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x4d2310 | MULTIEQUAL@0x4d26a8 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x4d259c | INDIRECT@0x4d259c |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x4d2680 | MULTIEQUAL@0x4d26a8 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x4d26a8 | MULTIEQUAL@0x4d26b0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x4d26b0 | INDIRECT@0x4d26f8 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x4d2760 | MULTIEQUAL@0x4d26b0, MULTIEQUAL@0x4d2778 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x4d2778 | INDIRECT@0x4d27a4, MULTIEQUAL@0x4d2680 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x4d2aa0 | MULTIEQUAL@0x4d2ab4, MULTIEQUAL@0x4d259c |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x4d2ab4 | INDIRECT@0x4d2ab4 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x4d2cac | MULTIEQUAL@0x4d2cc0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x4d2cc0 | INDIRECT@0x4d2cd8, MULTIEQUAL@0x4d2d60 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x4d2d60 | MULTIEQUAL@0x4d2cc0, INDIRECT@0x4d2df0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x4d2278 | INDIRECT@0x4d230c, MULTIEQUAL@0x4d2310, MULTIEQUAL@0x4d2310 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x4d2310 | MULTIEQUAL@0x4d26a8 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x4d259c | INDIRECT@0x4d259c |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x4d2680 | MULTIEQUAL@0x4d26a8 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x4d26a8 | MULTIEQUAL@0x4d26b0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x4d26b0 | INDIRECT@0x4d26f8 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x4d2760 | MULTIEQUAL@0x4d26b0, MULTIEQUAL@0x4d2778 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x4d2778 | INDIRECT@0x4d27a4, MULTIEQUAL@0x4d2680 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x4d2aa0 | MULTIEQUAL@0x4d2ab4, MULTIEQUAL@0x4d259c |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x4d2ab4 | INDIRECT@0x4d2ab4 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x4d2cac | MULTIEQUAL@0x4d2cc0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x4d2cc0 | INDIRECT@0x4d2cd8, MULTIEQUAL@0x4d2d60 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x4d2d60 | MULTIEQUAL@0x4d2cc0, INDIRECT@0x4d2df0 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | 0x4d259c | INDIRECT@0x4d259c |
| local_a8 | (stack, 0xffffffffffffff58, 2) | 0x4d2680 | INDIRECT@0x4d2ba8 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | 0x4d2760 | MULTIEQUAL@0x4d2778 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | 0x4d2778 | INDIRECT@0x4d27a4, MULTIEQUAL@0x4d2680 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | 0x4d2aa0 | MULTIEQUAL@0x4d2ab4, MULTIEQUAL@0x4d259c |
| local_a8 | (stack, 0xffffffffffffff58, 2) | 0x4d2ab4 | INDIRECT@0x4d2ab4 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | 0x4d2cac | MULTIEQUAL@0x4d2cc0 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | 0x4d2cc0 | INDIRECT@0x4d2cd8, MULTIEQUAL@0x4d2d60 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | 0x4d2d60 | MULTIEQUAL@0x4d2cc0, INDIRECT@0x4d2df0 |
| uVar2 | (unique, 0x3b200, 4) | 0x4d2808 | CAST@0x4d2818, INT_RIGHT@0x4d2820, INT_NOTEQUAL@0x4d2aa4 |
| bVar5 | (unique, 0x100003d8, 1) | 0x4d26b0 | MULTIEQUAL@0x4d2760, BOOL_NEGATE@0x4d2714 |
| bVar5 | (unique, 0x100003d9, 1) | 0x4d2760 | MULTIEQUAL@0x4d26b0, MULTIEQUAL@0x4d2778 |
| bVar5 | (unique, 0x100003da, 1) | 0x4d2778 | CBRANCH@0x4d2788 |
| bVar11 | (unique, 0x100003fc, 1) | 0x4d2680 | MULTIEQUAL@0x4d26a8, CBRANCH@0x4d2b74 |
| bVar11 | (unique, 0x100003fe, 1) | 0x4d259c | MULTIEQUAL@0x4d2680, MULTIEQUAL@0x4d2680, MULTIEQUAL@0x4d2680, MULTIEQUAL@0x4d2680 |
| bVar11 | (unique, 0x100003ff, 1) | 0x4d2aa0 | MULTIEQUAL@0x4d2ab4, MULTIEQUAL@0x4d259c |
| bVar11 | (unique, 0x10000400, 1) | 0x4d2ab4 | MULTIEQUAL@0x4d2aa0, MULTIEQUAL@0x4d2aa0 |
| bVar11 | (unique, 0x10000403, 1) | 0x4d26a8 | MULTIEQUAL@0x4d2ab4, MULTIEQUAL@0x4d259c, MULTIEQUAL@0x4d2680 |
| iVar15 | (unique, 0x6bf00, 4) | 0x4d2b3c | INT_MULT@0x4d2b40 |
| iVar14 | (register, 0x4050, 4) | 0x4d2b38 | INT_ADD@0x4d2b60 |
| iVar14 | (register, 0x40c0, 4) | 0x4d23b8 | INT_SEXT@0x4d23d4, CALL@0x4d246c |
| iVar14 | (register, 0x40c0, 4) | 0x4d2364 | MULTIEQUAL@0x4d23b8 |
| iVar14 | (register, 0x40c0, 4) | 0x4d26b0 | INT_ADD@0x4d26f4 |
| iVar14 | (register, 0x40c0, 4) | 0x4d2760 | MULTIEQUAL@0x4d26b0, INT_SLESS@0x4d2764 |
| iVar13 | (unique, 0x3b200, 4) | 0x4d2780 | INT_SEXT@0x4d2840, INT_SEXT@0x4d282c, INT_SEXT@0x4d282c, INT_SEXT@0x4d282c, INT_SEXT@0x... |
| iVar13 | (register, 0x4000, 4) | 0x4d23b8 | INT_SEXT@0x4d23c4, CALL@0x4d2460 |
| iVar13 | (register, 0x4000, 4) | 0x4d2364 | MULTIEQUAL@0x4d23b8 |
| uVar16 | (unique, 0x3b200, 4) | 0x4d27ec | COPY@0x4d2808 |
| uVar16 | (register, 0x40c0, 4) | 0x4d2ab4 | INT_SUB@0x4d2aec, INT_ADD@0x4d2aa0 |
| pUVar20 | (register, 0x4040, 8) | 0x4d2650 | LOAD@0x4d2650 |

### SSA Def-Use Graph

Nodes: 434 | Edges: 1084

## Decompiler AST

Nodes: 4185 | Edges: 4184

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d212c | — |
| block_1 | BlockNode | B1 | 0x4d2474 | — |
| block_2 | BlockNode | B2 | 0x4d2198 | — |
| block_3 | BlockNode | B3 | 0x4d2474 | — |
| block_4 | BlockNode | B4 | 0x4d21a8 | — |
| block_5 | BlockNode | B5 | 0x4d21d4 | — |
| block_6 | BlockNode | B6 | 0x4d220c | — |
| block_7 | BlockNode | B7 | 0x4d222c | — |
| block_8 | BlockNode | B8 | 0x4d2244 | — |
| block_9 | BlockNode | B9 | 0x4d2250 | — |
| block_10 | BlockNode | B10 | 0x4d2278 | — |
| block_11 | BlockNode | B11 | 0x4d228c | — |
| block_12 | BlockNode | B12 | 0x4d22b0 | — |
| block_13 | BlockNode | B13 | 0x4d22d0 | — |
| block_14 | BlockNode | B14 | 0x4d22e8 | — |
| block_15 | BlockNode | B15 | 0x4d22f4 | — |
| block_16 | BlockNode | B16 | 0x4d2310 | — |
| block_17 | BlockNode | B17 | 0x4d2354 | — |
| block_18 | BlockNode | B18 | 0x4d231c | — |
| block_19 | BlockNode | B19 | 0x4d2364 | — |
| block_20 | BlockNode | B20 | 0x4d2374 | — |
| block_21 | BlockNode | B21 | 0x4d2394 | — |
| block_22 | BlockNode | B22 | 0x4d2378 | — |
| block_23 | BlockNode | B23 | 0x4d23a8 | — |
| block_24 | BlockNode | B24 | 0x4d2380 | — |
| block_25 | BlockNode | B25 | 0x4d23b8 | — |
| block_26 | BlockNode | B26 | 0x4d23d4 | — |
| block_27 | BlockNode | B27 | 0x4d245c | — |
| block_28 | BlockNode | B28 | 0x4d23e4 | — |
| block_29 | BlockNode | B29 | 0x4d2414 | — |
| block_30 | BlockNode | B30 | 0x4d2430 | — |
| block_31 | BlockNode | B31 | 0x4d24a4 | — |
| block_32 | BlockNode | B32 | 0x4d24d4 | — |
| block_33 | BlockNode | B33 | 0x4d24e4 | — |
| block_34 | BlockNode | B34 | 0x4d2510 | — |
| block_35 | BlockNode | B35 | 0x4d26a8 | — |
| block_36 | BlockNode | B36 | 0x4d26b0 | — |
| block_37 | BlockNode | B37 | 0x4d2700 | — |
| block_38 | BlockNode | B38 | 0x4d2724 | — |
| block_39 | BlockNode | B39 | 0x4d2758 | — |
| block_40 | BlockNode | B40 | 0x4d2760 | — |
| block_41 | BlockNode | B41 | 0x4d2714 | — |
| block_42 | BlockNode | B42 | 0x4d2718 | — |
| block_43 | BlockNode | B43 | 0x4d276c | — |
| block_44 | BlockNode | B44 | 0x4d2778 | — |
| block_45 | BlockNode | B45 | 0x4d2780 | — |
| block_46 | BlockNode | B46 | 0x4d2780 | — |
| block_47 | BlockNode | B47 | 0x4d278c | — |
| block_48 | BlockNode | B48 | 0x4d27ec | — |
| block_49 | BlockNode | B49 | 0x4d27ec | — |
| block_50 | BlockNode | B50 | 0x4d2808 | — |
| block_51 | BlockNode | B51 | 0x4d2808 | — |
| block_52 | BlockNode | B52 | 0x4d281c | — |
| block_53 | BlockNode | B53 | 0x4d2ab4 | — |
| block_54 | BlockNode | B54 | 0x4d2adc | — |
| block_55 | BlockNode | B55 | 0x4d2b38 | — |
| block_56 | BlockNode | B56 | 0x4d2b3c | — |
| block_57 | BlockNode | B57 | 0x4d2b3c | — |
| block_58 | BlockNode | B58 | 0x4d2864 | — |
| block_59 | BlockNode | B59 | 0x4d28d8 | — |
| block_60 | BlockNode | B60 | 0x4d28c0 | — |
| block_61 | BlockNode | B61 | 0x4d28e0 | — |
| block_62 | BlockNode | B62 | 0x4d2988 | — |
| block_63 | BlockNode | B63 | 0x4d2994 | — |
| block_64 | BlockNode | B64 | 0x4d2b60 | — |
| block_65 | BlockNode | B65 | 0x4d2aa0 | — |
| block_66 | BlockNode | B66 | 0x4d259c | — |
| block_67 | BlockNode | B67 | 0x4d2634 | — |
| block_68 | BlockNode | B68 | 0x4d2638 | — |
| block_69 | BlockNode | B69 | 0x4d2608 | — |
| block_70 | BlockNode | B70 | 0x4d2644 | — |
| block_71 | BlockNode | B71 | 0x4d2648 | — |
| block_72 | BlockNode | B72 | 0x4d2610 | — |
| block_73 | BlockNode | B73 | 0x4d2618 | — |
| block_74 | BlockNode | B74 | 0x4d262c | — |
| block_75 | BlockNode | B75 | 0x4d2650 | — |
| block_76 | BlockNode | B76 | 0x4d2680 | — |
| block_77 | BlockNode | B77 | 0x4d2b70 | — |
| block_78 | BlockNode | B78 | 0x4d2b78 | — |
| block_79 | BlockNode | B79 | 0x4d2b8c | — |
| block_80 | BlockNode | B80 | 0x4d2b9c | — |
| block_81 | BlockNode | B81 | 0x4d2bb4 | — |
| block_82 | BlockNode | B82 | 0x4d2bc8 | — |
| block_83 | BlockNode | B83 | 0x4d2be0 | — |
| block_84 | BlockNode | B84 | 0x4d2ca0 | — |
| block_85 | BlockNode | B85 | 0x4d2cac | — |
| block_86 | BlockNode | B86 | 0x4d2cc0 | — |
| block_87 | BlockNode | B87 | 0x4d2ccc | — |
| block_88 | BlockNode | B88 | 0x4d2d60 | — |
| block_89 | BlockNode | B89 | 0x4d2d6c | — |
| block_90 | BlockNode | B90 | 0x4d2474 | — |
| block_91 | BlockNode | B91 | 0x4d2474 | — |
| block_92 | BlockNode | B92 | 0x4d2474 | — |
| block_93 | BlockNode | B93 | 0x4d24fc | — |
| block_94 | BlockNode | B94 | 0x4d2474 | — |
| block_95 | BlockNode | B95 | 0x4d2448 | — |
| block_96 | BlockNode | B96 | 0x4d2474 | — |
| block_97 | BlockNode | B97 | 0x4d2470 | — |
| stmt_0 | StmtNode | call | 0x4d2168 | 0 |
| expr_1 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d2168 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d2168 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d2168 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d2168 | 4 |
| expr_9 | ExprNode | (ram, 0xa825b0, 4) (ram, 0xa825b0, 4), (const, 0x40, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d2168 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x40, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d2168 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x40, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d2168 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x40, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d2168 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x40, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d2168 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x40, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d2168 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x40, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d2168 | 11 |
| expr_23 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x40, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d2168 | 12 |
| expr_25 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x40, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d2168 | 13 |
| expr_27 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (const, 0x40, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d2168 | 14 |
| expr_29 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4), (const, 0x40, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d2168 | 15 |
| expr_31 | ExprNode | (ram, 0xa825a8, 8) (ram, 0xa825a8, 8), (const, 0x40, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d2168 | 16 |
| expr_33 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x40, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d2168 | 17 |
| expr_35 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x40, 4) | — | — |
| stmt_36 | StmtNode | call | 0x4d217c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d217c | 19 |
| expr_39 | ExprNode | (ram, 0xa825b0, 4) (ram, 0xa825b0, 4), (const, 0x4b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d217c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x4b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d217c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x4b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d217c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x4b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d217c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x4b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d217c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x4b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d217c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x4b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d217c | 26 |
| expr_53 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x4b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d217c | 27 |
| expr_55 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x4b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4d217c | 28 |
| expr_57 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (const, 0x4b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d217c | 29 |
| expr_59 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4), (const, 0x4b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d217c | 30 |
| expr_61 | ExprNode | (ram, 0xa825a8, 8) (ram, 0xa825a8, 8), (const, 0x4b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d217c | 31 |
| expr_63 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x4b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d217c | 32 |
| expr_65 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x4b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d2194 | 33 |
| expr_67 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x4d2194 | 34 |
| expr_69 | ExprNode | None (ram, 0x4d2474, 1), (unique, 0x31300, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d21a4 | 35 |
| expr_71 | ExprNode | (unique, 0x2800, 1) (const, 0x446d8000, 4), (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x4d21a4 | 36 |
| expr_73 | ExprNode | None (ram, 0x4d2474, 1), (unique, 0x2800, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d21bc | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc1a00000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d21c0 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d21c4 | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0xc1a00000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d21c8 | 40 |
| expr_81 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (const, 0x41a00000, 4) | — | — |
| stmt_82 | StmtNode | call | 0x4d21cc | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (ram, 0x31b830, 8), (unique, 0x1000052d, 8), (register,... | — | — |
| stmt_84 | StmtNode | assignment | 0x4d21cc | 42 |
| expr_85 | ExprNode | (ram, 0xa825b0, 4) (ram, 0xa825b0, 4), (const, 0x96, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d21cc | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x96, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d21cc | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x96, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d21cc | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x96, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d21cc | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x96, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d21cc | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x96, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d21cc | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x96, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d21cc | 49 |
| expr_99 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x96, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4d21cc | 50 |
| expr_101 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x96, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4d21cc | 51 |
| expr_103 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (const, 0x96, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4d21cc | 52 |
| expr_105 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4), (const, 0x96, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d21cc | 53 |
| expr_107 | ExprNode | (ram, 0xa825a8, 8) (ram, 0xa825a8, 8), (const, 0x96, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4d21cc | 54 |
| expr_109 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x96, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4d21cc | 55 |
| expr_111 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x96, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d21cc | 56 |
| expr_113 | ExprNode | (unique, 0x1000052d, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x4d21d0 | 57 |
| expr_115 | ExprNode | None (ram, 0x4d2470, 1), (register, 0x4000, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4d21ec | 58 |
| expr_117 | ExprNode | (unique, 0x22f00, 4) (ram, 0xa82520, 4), (const, 0x12, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4d21f0 | 59 |
| expr_119 | ExprNode | (unique, 0x70200, 8) (unique, 0x22f00, 4) | — | — |
| stmt_120 | StmtNode | load | 0x4d21f8 | 60 |
| expr_121 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100009d4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d21f8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000475, 8) (const, 0x0, 8), (const, 0x98c46c, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4d21f8 | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000475, 8), (unique, 0x70200, 8), (const, 0x... | — | — |
| stmt_126 | StmtNode | assignment | 0x4d21f8 | 63 |
| expr_127 | ExprNode | (unique, 0x100009d4, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d21f8 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (unique, 0x49a00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4d21f8 | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (unique, 0x49a00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4d21f8 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (unique, 0x49a00, 4) | — | — |
| stmt_134 | StmtNode | load | 0x4d2200 | 67 |
| expr_135 | ExprNode | (unique, 0x4c900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4d2200 | 68 |
| expr_137 | ExprNode | (register, 0x4050, 8) (unique, 0x4c900, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x4d2200 | 69 |
| expr_139 | ExprNode | (unique, 0x10000575, 8) (const, 0x0, 8), (const, 0xd91a5e, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4d2200 | 70 |
| expr_141 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000575, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_142 | StmtNode | assignment | 0x4d2208 | 71 |
| expr_143 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4050, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x4d2208 | 72 |
| expr_145 | ExprNode | None (ram, 0x4d2250, 1), (unique, 0x2400, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d2218 | 73 |
| expr_147 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d2220 | 74 |
| expr_149 | ExprNode | (unique, 0x1000053d, 8) (const, 0x0, 8), (const, 0xd90ae8, 8) | — | — |
| stmt_150 | StmtNode | load | 0x4d222c | 75 |
| expr_151 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4d222c | 76 |
| expr_153 | ExprNode | (register, 0x4078, 8) (unique, 0x4a900, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x4d222c | 77 |
| expr_155 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4d222c | 78 |
| expr_157 | ExprNode | (unique, 0x100005b5, 8) (unique, 0x1000053d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_158 | StmtNode | assignment | 0x4d222c | 79 |
| expr_159 | ExprNode | (unique, 0x100005bd, 8) (unique, 0x100005b5, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d222c | 80 |
| expr_161 | ExprNode | (unique, 0xe300, 8) (unique, 0x100005bd, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_162 | StmtNode | load | 0x4d2238 | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4d2238 | 82 |
| expr_165 | ExprNode | (unique, 0x100004a5, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4d2238 | 83 |
| expr_167 | ExprNode | (unique, 0x1000093d, 8) (unique, 0x100004a5, 8), (register, 0x4078, 8), (cons... | — | — |
| stmt_168 | StmtNode | assignment | 0x4d2238 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000093d, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4d223c | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x4d2240 | 86 |
| expr_173 | ExprNode | None (ram, 0x4d2278, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x4d2244 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4d224c | 88 |
| expr_177 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x4d224c | 89 |
| expr_179 | ExprNode | None (ram, 0x4d222c, 1), (unique, 0x2400, 1) | — | — |
| stmt_180 | StmtNode | load | 0x4d2264 | 90 |
| expr_181 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x100009e4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4d2264 | 91 |
| expr_183 | ExprNode | (unique, 0x10000545, 8) (const, 0x0, 8), (const, 0xd90ae8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4d2264 | 92 |
| expr_185 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000545, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_186 | StmtNode | assignment | 0x4d2264 | 93 |
| expr_187 | ExprNode | (unique, 0x100009e4, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | call | 0x4d2268 | 94 |
| expr_189 | ExprNode | None (ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4d2268 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (unique, 0x4a900, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x4d2268 | 96 |
| expr_193 | ExprNode | (ram, 0xa825b0, 4) (ram, 0xa825b0, 4), (const, 0x10d, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4d2268 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x10d, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4d2268 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x10d, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4d2268 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x10d, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4d2268 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x10d, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4d2268 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x10d, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4d2268 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x10d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4d2268 | 103 |
| expr_207 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x10d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4d2268 | 104 |
| expr_209 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x10d, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4d2268 | 105 |
| expr_211 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (const, 0x10d, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4d2268 | 106 |
| expr_213 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4), (const, 0x10d, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4d2268 | 107 |
| expr_215 | ExprNode | (ram, 0xa825a8, 8) (ram, 0xa825a8, 8), (const, 0x10d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4d2268 | 108 |
| expr_217 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x10d, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4d2268 | 109 |
| expr_219 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x10d, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4d2278 | 110 |
| expr_221 | ExprNode | (ram, 0xa825b0, 4) (ram, 0xa825b0, 4), (ram, 0xa825b0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4d2278 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x4d2278 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x4d2278 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x4d2278 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x4d2278 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x4d2278 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x4d2278 | 117 |
| expr_235 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (ram, 0xa82509, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x4d2278 | 118 |
| expr_237 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (ram, 0xa82520, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4d2278 | 119 |
| expr_239 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (ram, 0xa82528, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4d2278 | 120 |
| expr_241 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4), (ram, 0xa82568, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4d2278 | 121 |
| expr_243 | ExprNode | (ram, 0xa825a8, 8) (ram, 0xa825a8, 8), (ram, 0xa825a8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4d2278 | 122 |
| expr_245 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4d2278 | 123 |
| expr_247 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4d2284 | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (ram, 0xa82520, 4), (ram, 0xa82568, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x4d2288 | 125 |
| expr_251 | ExprNode | None (ram, 0x4d2310, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x4d228c | 126 |
| expr_253 | ExprNode | (unique, 0x22f00, 4) (ram, 0xa82568, 4), (const, 0x12, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4d2294 | 127 |
| expr_255 | ExprNode | (unique, 0x70200, 8) (unique, 0x22f00, 4) | — | — |
| stmt_256 | StmtNode | load | 0x4d229c | 128 |
| expr_257 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100009ec, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4d229c | 129 |
| expr_259 | ExprNode | (unique, 0x1000047d, 8) (const, 0x0, 8), (const, 0x98c46c, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4d229c | 130 |
| expr_261 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000047d, 8), (unique, 0x70200, 8), (const, 0x... | — | — |
| stmt_262 | StmtNode | assignment | 0x4d229c | 131 |
| expr_263 | ExprNode | (unique, 0x100009ec, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4d229c | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (unique, 0x49a00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4d229c | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (unique, 0x49a00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4d229c | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (unique, 0x49a00, 4) | — | — |
| stmt_270 | StmtNode | load | 0x4d22a4 | 135 |
| expr_271 | ExprNode | (unique, 0x4c900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4d22a4 | 136 |
| expr_273 | ExprNode | (register, 0x4048, 8) (unique, 0x4c900, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x4d22a4 | 137 |
| expr_275 | ExprNode | (unique, 0x1000057d, 8) (const, 0x0, 8), (const, 0xd91a5e, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4d22a4 | 138 |
| expr_277 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000057d, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_278 | StmtNode | assignment | 0x4d22ac | 139 |
| expr_279 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4048, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x4d22ac | 140 |
| expr_281 | ExprNode | None (ram, 0x4d22f4, 1), (unique, 0x2400, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x4d22bc | 141 |
| expr_283 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4d22c4 | 142 |
| expr_285 | ExprNode | (unique, 0x1000054d, 8) (const, 0x0, 8), (const, 0xd90ae8, 8) | — | — |
| stmt_286 | StmtNode | load | 0x4d22d0 | 143 |
| expr_287 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4d22d0 | 144 |
| expr_289 | ExprNode | (register, 0x4070, 8) (unique, 0x4a900, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x4d22d0 | 145 |
| expr_291 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4d22d0 | 146 |
| expr_293 | ExprNode | (unique, 0x100005f5, 8) (unique, 0x1000054d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_294 | StmtNode | assignment | 0x4d22d0 | 147 |
| expr_295 | ExprNode | (unique, 0x100005fd, 8) (unique, 0x100005f5, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4d22d0 | 148 |
| expr_297 | ExprNode | (unique, 0xe300, 8) (unique, 0x100005fd, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_298 | StmtNode | load | 0x4d22dc | 149 |
| expr_299 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4d22dc | 150 |
| expr_301 | ExprNode | (unique, 0x100004b5, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4d22dc | 151 |
| expr_303 | ExprNode | (unique, 0x1000094d, 8) (unique, 0x100004b5, 8), (register, 0x4070, 8), (cons... | — | — |
| stmt_304 | StmtNode | assignment | 0x4d22dc | 152 |
| expr_305 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000094d, 8), (const, 0x10, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4d22e0 | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_308 | StmtNode | branch | 0x4d22e4 | 154 |
| expr_309 | ExprNode | None (ram, 0x4d2310, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x4d22e8 | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4d22f0 | 156 |
| expr_313 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x4d22f0 | 157 |
| expr_315 | ExprNode | None (ram, 0x4d22d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_316 | StmtNode | load | 0x4d2308 | 158 |
| expr_317 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x100009fc, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4d2308 | 159 |
| expr_319 | ExprNode | (unique, 0x10000555, 8) (const, 0x0, 8), (const, 0xd90ae8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4d2308 | 160 |
| expr_321 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000555, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_322 | StmtNode | assignment | 0x4d2308 | 161 |
| expr_323 | ExprNode | (unique, 0x100009fc, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | call | 0x4d230c | 162 |
| expr_325 | ExprNode | None (ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4d230c | 163 |
| expr_327 | ExprNode | (register, 0x4000, 4) (unique, 0x4a900, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x4d230c | 164 |
| expr_329 | ExprNode | (ram, 0xa825b0, 4) (ram, 0xa825b0, 4), (const, 0x18c, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4d230c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x18c, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4d230c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x18c, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4d230c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x18c, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4d230c | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x18c, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4d230c | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x18c, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4d230c | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x18c, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4d230c | 171 |
| expr_343 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x18c, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4d230c | 172 |
| expr_345 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x18c, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4d230c | 173 |
| expr_347 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (const, 0x18c, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4d230c | 174 |
| expr_349 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4), (const, 0x18c, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4d230c | 175 |
| expr_351 | ExprNode | (ram, 0xa825a8, 8) (ram, 0xa825a8, 8), (const, 0x18c, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4d230c | 176 |
| expr_353 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x18c, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4d230c | 177 |
| expr_355 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x18c, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4d2310 | 178 |
| expr_357 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4d2310 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4d2310 | 180 |
| expr_361 | ExprNode | (ram, 0xa825b0, 4) (ram, 0xa825b0, 4), (ram, 0xa825b0, 4), (ram, 0xa825b0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4d2310 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x4d2310 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x4d2310 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x4d2310 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x4d2310 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x4d2310 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x4d2310 | 187 |
| expr_375 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x4d2310 | 188 |
| expr_377 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4d2310 | 189 |
| expr_379 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (ram, 0xa82528, 4), (ram, 0xa82528, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4d2310 | 190 |
| expr_381 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa82568, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4d2310 | 191 |
| expr_383 | ExprNode | (ram, 0xa825a8, 8) (ram, 0xa825a8, 8), (ram, 0xa825a8, 8), (ram, 0xa825a8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4d2310 | 192 |
| expr_385 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4d2310 | 193 |
| expr_387 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4d2318 | 194 |
| expr_389 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x5, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x4d2318 | 195 |
| expr_391 | ExprNode | None (ram, 0x4d2354, 1), (unique, 0x1d00, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x4d232c | 196 |
| expr_393 | ExprNode | (unique, 0x67500, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4d232c | 197 |
| expr_395 | ExprNode | (unique, 0x67600, 8) (unique, 0x1000026a, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4d232c | 198 |
| expr_397 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4d232c | 199 |
| expr_399 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4d232c | 200 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d2168 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4d2168 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 2 | 0x4d2168 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 3 | 0x4d2168 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 4 | 0x4d2168 | (ram, 0xa825b0, 4) = indirect((ram, 0xa825b0, 4), (const, 0x40, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (const, 0x40, 4) | inferred |
| 5 | 0x4d2168 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x40, 4) | inferred |
| 6 | 0x4d2168 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x40, 4) | inferred |
| 7 | 0x4d2168 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x40, 4) | inferred |
| 8 | 0x4d2168 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x40, 4) | inferred |
| 9 | 0x4d2168 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x40, 4) | inferred |
| 10 | 0x4d2168 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x40, 4) | inferred |
| 11 | 0x4d2168 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x40, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x40, 4) | inferred |
| 12 | 0x4d2168 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x40, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x40, 4) | inferred |
| 13 | 0x4d2168 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x40, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x40, 4) | inferred |
| 14 | 0x4d2168 | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x40, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x40, 4) | inferred |
| 15 | 0x4d2168 | (ram, 0xa825a8, 8) = indirect((ram, 0xa825a8, 8), (const, 0x40, 4)) | (ram, 0xa825a8, 8) | (ram, 0xa825a8, 8), (const, 0x40, 4) | inferred |
| 16 | 0x4d2168 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x40, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x40, 4) | inferred |
| 17 | 0x4d2168 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x40, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x40, 4) | inferred |
| 18 | 0x4d217c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 19 | 0x4d217c | (ram, 0xa825b0, 4) = indirect((ram, 0xa825b0, 4), (const, 0x4b, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (const, 0x4b, 4) | inferred |
| 20 | 0x4d217c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x4b, 4) | inferred |
| 21 | 0x4d217c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x4b, 4) | inferred |
| 22 | 0x4d217c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x4b, 4) | inferred |
| 23 | 0x4d217c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4b, 4) | inferred |
| 24 | 0x4d217c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x4b, 4) | inferred |
| 25 | 0x4d217c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x4b, 4) | inferred |
| 26 | 0x4d217c | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x4b, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x4b, 4) | inferred |
| 27 | 0x4d217c | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x4b, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x4b, 4) | inferred |
| 28 | 0x4d217c | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x4b, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x4b, 4) | inferred |
| 29 | 0x4d217c | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x4b, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x4b, 4) | inferred |
| 30 | 0x4d217c | (ram, 0xa825a8, 8) = indirect((ram, 0xa825a8, 8), (const, 0x4b, 4)) | (ram, 0xa825a8, 8) | (ram, 0xa825a8, 8), (const, 0x4b, 4) | inferred |
| 31 | 0x4d217c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x4b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x4b, 4) | inferred |
| 32 | 0x4d217c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x4b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x4b, 4) | inferred |
| 33 | 0x4d2194 | (unique, 0x31300, 1) = int_notequal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 34 | 0x4d2194 | if ((unique, 0x31300, 1)) goto (ram, 0x4d2474, 1) |  | (ram, 0x4d2474, 1), (unique, 0x31300, 1) | inferred |
| 35 | 0x4d21a4 | (unique, 0x2800, 1) = float_less((const, 0x446d8000, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (const, 0x446d8000, 4), (register, 0x5040, 4) | inferred |
| 36 | 0x4d21a4 | if ((unique, 0x2800, 1)) goto (ram, 0x4d2474, 1) |  | (ram, 0x4d2474, 1), (unique, 0x2800, 1) | inferred |
| 37 | 0x4d21bc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc1a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc1a00000, 4) | inferred |
| 38 | 0x4d21c0 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 39 | 0x4d21c4 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (const, 0xc1a00000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0xc1a00000, 4) | inferred |
| 40 | 0x4d21c8 | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (const, 0x41a00000, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (const, 0x41a00000, 4) | inferred |
| 41 | 0x4d21cc | (register, 0x4000, 1) = (ram, 0x31b830, 8)((unique, 0x1000052d, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x4000, 1) | (ram, 0x31b830, 8), (unique, 0x1000052d, 8), (register, 0x5000, 4),... | inferred |
| 42 | 0x4d21cc | (ram, 0xa825b0, 4) = indirect((ram, 0xa825b0, 4), (const, 0x96, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (const, 0x96, 4) | inferred |
| 43 | 0x4d21cc | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x96, 4) | inferred |
| 44 | 0x4d21cc | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x96, 4) | inferred |
| 45 | 0x4d21cc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x96, 4) | inferred |
| 46 | 0x4d21cc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x96, 4) | inferred |
| 47 | 0x4d21cc | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x96, 4) | inferred |
| 48 | 0x4d21cc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x96, 4) | inferred |
| 49 | 0x4d21cc | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x96, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x96, 4) | inferred |
| 50 | 0x4d21cc | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x96, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x96, 4) | inferred |
| 51 | 0x4d21cc | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x96, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x96, 4) | inferred |
| 52 | 0x4d21cc | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x96, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x96, 4) | inferred |
| 53 | 0x4d21cc | (ram, 0xa825a8, 8) = indirect((ram, 0xa825a8, 8), (const, 0x96, 4)) | (ram, 0xa825a8, 8) | (ram, 0xa825a8, 8), (const, 0x96, 4) | inferred |
| 54 | 0x4d21cc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x96, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x96, 4) | inferred |
| 55 | 0x4d21cc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x96, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x96, 4) | inferred |
| 56 | 0x4d21cc | (unique, 0x1000052d, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000052d, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 57 | 0x4d21d0 | if ((register, 0x4000, 1)) goto (ram, 0x4d2470, 1) |  | (ram, 0x4d2470, 1), (register, 0x4000, 1) | inferred |
| 58 | 0x4d21ec | (unique, 0x22f00, 4) = (ram, 0xa82520, 4) + (const, 0x12, 4) | (unique, 0x22f00, 4) | (ram, 0xa82520, 4), (const, 0x12, 4) | exact |
| 59 | 0x4d21f0 | (unique, 0x70200, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x70200, 8) | (unique, 0x22f00, 4) | inferred |
| 60 | 0x4d21f8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100009d4, 8) | exact |
| 61 | 0x4d21f8 | (unique, 0x10000475, 8) = ptrsub((const, 0x0, 8), (const, 0x98c46c, 8)) | (unique, 0x10000475, 8) | (const, 0x0, 8), (const, 0x98c46c, 8) | inferred |
| 62 | 0x4d21f8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000475, 8), (unique, 0x70200, 8), (const, 0xc, 8)) | (unique, 0xe300, 8) | (unique, 0x10000475, 8), (unique, 0x70200, 8), (const, 0xc, 8) | inferred |
| 63 | 0x4d21f8 | (unique, 0x100009d4, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100009d4, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4d21f8 | (register, 0x4048, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4048, 8) | (unique, 0x49a00, 4) | inferred |
| 65 | 0x4d21f8 | (register, 0x4048, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4048, 8) | (unique, 0x49a00, 4) | inferred |
| 66 | 0x4d21f8 | (register, 0x4048, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4048, 8) | (unique, 0x49a00, 4) | inferred |
| 67 | 0x4d2200 | (unique, 0x4c900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 68 | 0x4d2200 | (register, 0x4050, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x4050, 8) | (unique, 0x4c900, 2) | inferred |
| 69 | 0x4d2200 | (unique, 0x10000575, 8) = ptrsub((const, 0x0, 8), (const, 0xd91a5e, 8)) | (unique, 0x10000575, 8) | (const, 0x0, 8), (const, 0xd91a5e, 8) | inferred |
| 70 | 0x4d2200 | (unique, 0xe300, 8) = ptradd((unique, 0x10000575, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000575, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 71 | 0x4d2208 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4050, 8) | inferred |
| 72 | 0x4d2208 | if ((unique, 0x2400, 1)) goto (ram, 0x4d2250, 1) |  | (ram, 0x4d2250, 1), (unique, 0x2400, 1) | inferred |
| 73 | 0x4d2218 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 74 | 0x4d2220 | (unique, 0x1000053d, 8) = ptrsub((const, 0x0, 8), (const, 0xd90ae8, 8)) | (unique, 0x1000053d, 8) | (const, 0x0, 8), (const, 0xd90ae8, 8) | inferred |
| 75 | 0x4d222c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 76 | 0x4d222c | (register, 0x4078, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4078, 8) | (unique, 0x4a900, 2) | inferred |
| 77 | 0x4d222c | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 78 | 0x4d222c | (unique, 0x100005b5, 8) = ptradd((unique, 0x1000053d, 8), (register, 0x4048, 8), (const, 0x2a, 8)) | (unique, 0x100005b5, 8) | (unique, 0x1000053d, 8), (register, 0x4048, 8), (const, 0x2a, 8) | inferred |
| 79 | 0x4d222c | (unique, 0x100005bd, 8) = ptrsub((unique, 0x100005b5, 8), (const, 0x0, 8)) | (unique, 0x100005bd, 8) | (unique, 0x100005b5, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4d222c | (unique, 0xe300, 8) = ptradd((unique, 0x100005bd, 8), (register, 0x4058, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100005bd, 8), (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 81 | 0x4d2238 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 82 | 0x4d2238 | (unique, 0x100004a5, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100004a5, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 83 | 0x4d2238 | (unique, 0x1000093d, 8) = ptradd((unique, 0x100004a5, 8), (register, 0x4078, 8), (const, 0x14, 8)) | (unique, 0x1000093d, 8) | (unique, 0x100004a5, 8), (register, 0x4078, 8), (const, 0x14, 8) | inferred |
| 84 | 0x4d2238 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000093d, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000093d, 8), (const, 0x10, 8) | inferred |
| 85 | 0x4d223c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 86 | 0x4d2240 | if ((register, 0x108, 1)) goto (ram, 0x4d2278, 1) |  | (ram, 0x4d2278, 1), (register, 0x108, 1) | inferred |
| 87 | 0x4d2244 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 88 | 0x4d224c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 89 | 0x4d224c | if ((unique, 0x2400, 1)) goto (ram, 0x4d222c, 1) |  | (ram, 0x4d222c, 1), (unique, 0x2400, 1) | inferred |
| 90 | 0x4d2264 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x100009e4, 8) | exact |
| 91 | 0x4d2264 | (unique, 0x10000545, 8) = ptrsub((const, 0x0, 8), (const, 0xd90ae8, 8)) | (unique, 0x10000545, 8) | (const, 0x0, 8), (const, 0xd90ae8, 8) | inferred |
| 92 | 0x4d2264 | (unique, 0xe300, 8) = ptradd((unique, 0x10000545, 8), (register, 0x4048, 8), (const, 0x2a, 8)) | (unique, 0xe300, 8) | (unique, 0x10000545, 8), (register, 0x4048, 8), (const, 0x2a, 8) | inferred |
| 93 | 0x4d2264 | (unique, 0x100009e4, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100009e4, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 94 | 0x4d2268 | (ram, 0x322000, 8)((register, 0x4000, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 95 | 0x4d2268 | (register, 0x4000, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4000, 4) | (unique, 0x4a900, 2) | inferred |
| 96 | 0x4d2268 | (ram, 0xa825b0, 4) = indirect((ram, 0xa825b0, 4), (const, 0x10d, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (const, 0x10d, 4) | inferred |
| 97 | 0x4d2268 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x10d, 4) | inferred |
| 98 | 0x4d2268 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x10d, 4) | inferred |
| 99 | 0x4d2268 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x10d, 4) | inferred |
| 100 | 0x4d2268 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x10d, 4) | inferred |
| 101 | 0x4d2268 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x10d, 4) | inferred |
| 102 | 0x4d2268 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x10d, 4) | inferred |
| 103 | 0x4d2268 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x10d, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x10d, 4) | inferred |
| 104 | 0x4d2268 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x10d, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x10d, 4) | inferred |
| 105 | 0x4d2268 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x10d, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x10d, 4) | inferred |
| 106 | 0x4d2268 | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x10d, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x10d, 4) | inferred |
| 107 | 0x4d2268 | (ram, 0xa825a8, 8) = indirect((ram, 0xa825a8, 8), (const, 0x10d, 4)) | (ram, 0xa825a8, 8) | (ram, 0xa825a8, 8), (const, 0x10d, 4) | inferred |
| 108 | 0x4d2268 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x10d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x10d, 4) | inferred |
| 109 | 0x4d2268 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x10d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x10d, 4) | inferred |
| 110 | 0x4d2278 | (ram, 0xa825b0, 4) = phi((ram, 0xa825b0, 4), (ram, 0xa825b0, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (ram, 0xa825b0, 4) | inferred |
| 111 | 0x4d2278 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 112 | 0x4d2278 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 113 | 0x4d2278 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 114 | 0x4d2278 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 115 | 0x4d2278 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 116 | 0x4d2278 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 117 | 0x4d2278 | (ram, 0xa82509, 1) = phi((ram, 0xa82509, 1), (ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (ram, 0xa82509, 1) | inferred |
| 118 | 0x4d2278 | (ram, 0xa82520, 4) = phi((ram, 0xa82520, 4), (ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (ram, 0xa82520, 4) | inferred |
| 119 | 0x4d2278 | (ram, 0xa82528, 4) = phi((ram, 0xa82528, 4), (ram, 0xa82528, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (ram, 0xa82528, 4) | inferred |
| 120 | 0x4d2278 | (ram, 0xa82568, 4) = phi((ram, 0xa82568, 4), (ram, 0xa82568, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (ram, 0xa82568, 4) | inferred |
| 121 | 0x4d2278 | (ram, 0xa825a8, 8) = phi((ram, 0xa825a8, 8), (ram, 0xa825a8, 8)) | (ram, 0xa825a8, 8) | (ram, 0xa825a8, 8), (ram, 0xa825a8, 8) | inferred |
| 122 | 0x4d2278 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 123 | 0x4d2278 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 124 | 0x4d2284 | (register, 0x108, 1) = int_notequal((ram, 0xa82520, 4), (ram, 0xa82568, 4)) | (register, 0x108, 1) | (ram, 0xa82520, 4), (ram, 0xa82568, 4) | inferred |
| 125 | 0x4d2288 | if ((register, 0x108, 1)) goto (ram, 0x4d2310, 1) |  | (ram, 0x4d2310, 1), (register, 0x108, 1) | inferred |
| 126 | 0x4d228c | (unique, 0x22f00, 4) = (ram, 0xa82568, 4) + (const, 0x12, 4) | (unique, 0x22f00, 4) | (ram, 0xa82568, 4), (const, 0x12, 4) | exact |
| 127 | 0x4d2294 | (unique, 0x70200, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x70200, 8) | (unique, 0x22f00, 4) | inferred |
| 128 | 0x4d229c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100009ec, 8) | exact |
| 129 | 0x4d229c | (unique, 0x1000047d, 8) = ptrsub((const, 0x0, 8), (const, 0x98c46c, 8)) | (unique, 0x1000047d, 8) | (const, 0x0, 8), (const, 0x98c46c, 8) | inferred |
| 130 | 0x4d229c | (unique, 0xe300, 8) = ptradd((unique, 0x1000047d, 8), (unique, 0x70200, 8), (const, 0xc, 8)) | (unique, 0xe300, 8) | (unique, 0x1000047d, 8), (unique, 0x70200, 8), (const, 0xc, 8) | inferred |
| 131 | 0x4d229c | (unique, 0x100009ec, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100009ec, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 132 | 0x4d229c | (register, 0x4040, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4040, 8) | (unique, 0x49a00, 4) | inferred |
| 133 | 0x4d229c | (register, 0x4040, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4040, 8) | (unique, 0x49a00, 4) | inferred |
| 134 | 0x4d229c | (register, 0x4040, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4040, 8) | (unique, 0x49a00, 4) | inferred |
| 135 | 0x4d22a4 | (unique, 0x4c900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 136 | 0x4d22a4 | (register, 0x4048, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x4048, 8) | (unique, 0x4c900, 2) | inferred |
| 137 | 0x4d22a4 | (unique, 0x1000057d, 8) = ptrsub((const, 0x0, 8), (const, 0xd91a5e, 8)) | (unique, 0x1000057d, 8) | (const, 0x0, 8), (const, 0xd91a5e, 8) | inferred |
| 138 | 0x4d22a4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000057d, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000057d, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 139 | 0x4d22ac | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4048, 8) | inferred |
| 140 | 0x4d22ac | if ((unique, 0x2400, 1)) goto (ram, 0x4d22f4, 1) |  | (ram, 0x4d22f4, 1), (unique, 0x2400, 1) | inferred |
| 141 | 0x4d22bc | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 142 | 0x4d22c4 | (unique, 0x1000054d, 8) = ptrsub((const, 0x0, 8), (const, 0xd90ae8, 8)) | (unique, 0x1000054d, 8) | (const, 0x0, 8), (const, 0xd90ae8, 8) | inferred |
| 143 | 0x4d22d0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 144 | 0x4d22d0 | (register, 0x4070, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4070, 8) | (unique, 0x4a900, 2) | inferred |
| 145 | 0x4d22d0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 146 | 0x4d22d0 | (unique, 0x100005f5, 8) = ptradd((unique, 0x1000054d, 8), (register, 0x4040, 8), (const, 0x2a, 8)) | (unique, 0x100005f5, 8) | (unique, 0x1000054d, 8), (register, 0x4040, 8), (const, 0x2a, 8) | inferred |
| 147 | 0x4d22d0 | (unique, 0x100005fd, 8) = ptrsub((unique, 0x100005f5, 8), (const, 0x0, 8)) | (unique, 0x100005fd, 8) | (unique, 0x100005f5, 8), (const, 0x0, 8) | inferred |
| 148 | 0x4d22d0 | (unique, 0xe300, 8) = ptradd((unique, 0x100005fd, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100005fd, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 149 | 0x4d22dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 150 | 0x4d22dc | (unique, 0x100004b5, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100004b5, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 151 | 0x4d22dc | (unique, 0x1000094d, 8) = ptradd((unique, 0x100004b5, 8), (register, 0x4070, 8), (const, 0x14, 8)) | (unique, 0x1000094d, 8) | (unique, 0x100004b5, 8), (register, 0x4070, 8), (const, 0x14, 8) | inferred |
| 152 | 0x4d22dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000094d, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000094d, 8), (const, 0x10, 8) | inferred |
| 153 | 0x4d22e0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 154 | 0x4d22e4 | if ((register, 0x108, 1)) goto (ram, 0x4d2310, 1) |  | (ram, 0x4d2310, 1), (register, 0x108, 1) | inferred |
| 155 | 0x4d22e8 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 156 | 0x4d22f0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 157 | 0x4d22f0 | if ((unique, 0x2400, 1)) goto (ram, 0x4d22d0, 1) |  | (ram, 0x4d22d0, 1), (unique, 0x2400, 1) | inferred |
| 158 | 0x4d2308 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x100009fc, 8) | exact |
| 159 | 0x4d2308 | (unique, 0x10000555, 8) = ptrsub((const, 0x0, 8), (const, 0xd90ae8, 8)) | (unique, 0x10000555, 8) | (const, 0x0, 8), (const, 0xd90ae8, 8) | inferred |
| 160 | 0x4d2308 | (unique, 0xe300, 8) = ptradd((unique, 0x10000555, 8), (register, 0x4040, 8), (const, 0x2a, 8)) | (unique, 0xe300, 8) | (unique, 0x10000555, 8), (register, 0x4040, 8), (const, 0x2a, 8) | inferred |
| 161 | 0x4d2308 | (unique, 0x100009fc, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100009fc, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 162 | 0x4d230c | (ram, 0x322000, 8)((register, 0x4000, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 163 | 0x4d230c | (register, 0x4000, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4000, 4) | (unique, 0x4a900, 2) | inferred |
| 164 | 0x4d230c | (ram, 0xa825b0, 4) = indirect((ram, 0xa825b0, 4), (const, 0x18c, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (const, 0x18c, 4) | inferred |
| 165 | 0x4d230c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x18c, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x18c, 4) | inferred |
| 166 | 0x4d230c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x18c, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x18c, 4) | inferred |
| 167 | 0x4d230c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x18c, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x18c, 4) | inferred |
| 168 | 0x4d230c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x18c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x18c, 4) | inferred |
| 169 | 0x4d230c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x18c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x18c, 4) | inferred |
| 170 | 0x4d230c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x18c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x18c, 4) | inferred |
| 171 | 0x4d230c | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x18c, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x18c, 4) | inferred |
| 172 | 0x4d230c | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x18c, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x18c, 4) | inferred |
| 173 | 0x4d230c | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x18c, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x18c, 4) | inferred |
| 174 | 0x4d230c | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x18c, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x18c, 4) | inferred |
| 175 | 0x4d230c | (ram, 0xa825a8, 8) = indirect((ram, 0xa825a8, 8), (const, 0x18c, 4)) | (ram, 0xa825a8, 8) | (ram, 0xa825a8, 8), (const, 0x18c, 4) | inferred |
| 176 | 0x4d230c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x18c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x18c, 4) | inferred |
| 177 | 0x4d230c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x18c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x18c, 4) | inferred |
| 178 | 0x4d2310 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 179 | 0x4d2310 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 180 | 0x4d2310 | (ram, 0xa825b0, 4) = phi((ram, 0xa825b0, 4), (ram, 0xa825b0, 4), (ram, 0xa825b0, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (ram, 0xa825b0, 4), (ram, 0xa825b0, 4) | inferred |
| 181 | 0x4d2310 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 182 | 0x4d2310 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (st... | inferred |
| 183 | 0x4d2310 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 184 | 0x4d2310 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 185 | 0x4d2310 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (st... | inferred |
| 186 | 0x4d2310 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 187 | 0x4d2310 | (ram, 0xa82509, 1) = phi((ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1) | inferred |
| 188 | 0x4d2310 | (ram, 0xa82520, 4) = phi((ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4) | inferred |
| 189 | 0x4d2310 | (ram, 0xa82528, 4) = phi((ram, 0xa82528, 4), (ram, 0xa82528, 4), (ram, 0xa82528, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (ram, 0xa82528, 4), (ram, 0xa82528, 4) | inferred |
| 190 | 0x4d2310 | (ram, 0xa82568, 4) = phi((ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa82568, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa82568, 4) | inferred |
| 191 | 0x4d2310 | (ram, 0xa825a8, 8) = phi((ram, 0xa825a8, 8), (ram, 0xa825a8, 8), (ram, 0xa825a8, 8)) | (ram, 0xa825a8, 8) | (ram, 0xa825a8, 8), (ram, 0xa825a8, 8), (ram, 0xa825a8, 8) | inferred |
| 192 | 0x4d2310 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 193 | 0x4d2310 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 194 | 0x4d2318 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x5, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x5, 4) | inferred |
| 195 | 0x4d2318 | if ((unique, 0x1d00, 1)) goto (ram, 0x4d2354, 1) |  | (ram, 0x4d2354, 1), (unique, 0x1d00, 1) | inferred |
| 196 | 0x4d232c | (unique, 0x67500, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 197 | 0x4d232c | (unique, 0x67600, 8) = int_zext((unique, 0x1000026a, 4)) | (unique, 0x67600, 8) | (unique, 0x1000026a, 4) | inferred |
| 198 | 0x4d232c | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 199 | 0x4d232c | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 200 | 0x4d232c | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 201 | 0x4d232c | (unique, 0x1000026a, 4) = int_right((unique, 0x78c00, 4), (const, 0x1f, 8)) | (unique, 0x1000026a, 4) | (unique, 0x78c00, 4), (const, 0x1f, 8) | inferred |
| 202 | 0x4d2340 | (unique, 0xe300, 8) = ptradd((unique, 0x10000415, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000415, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 203 | 0x4d2340 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000e86, 8) | exact |
| 204 | 0x4d2340 | (unique, 0x10000415, 8) = ptrsub((const, 0x0, 8), (const, 0x840590, 8)) | (unique, 0x10000415, 8) | (const, 0x0, 8), (const, 0x840590, 8) | inferred |
| 205 | 0x4d2340 | (unique, 0x10000e86, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000e86, 8) | (unique, 0xe300, 8) | inferred |
| 206 | 0x4d2344 | (unique, 0xe300, 8) = ptradd((unique, 0x1000041d, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000041d, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 207 | 0x4d2344 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000e8e, 8) | exact |
| 208 | 0x4d2344 | (unique, 0x1000041d, 8) = ptrsub((const, 0x0, 8), (const, 0x8405b0, 8)) | (unique, 0x1000041d, 8) | (const, 0x0, 8), (const, 0x8405b0, 8) | inferred |
| 209 | 0x4d2344 | (unique, 0x10000e8e, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000e8e, 8) | (unique, 0xe300, 8) | inferred |
| 210 | 0x4d2348 | (unique, 0xe300, 8) = ptradd((unique, 0x10000425, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000425, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 211 | 0x4d2348 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000e96, 8) | exact |
| 212 | 0x4d2348 | (unique, 0x10000425, 8) = ptrsub((const, 0x0, 8), (const, 0x8405d0, 8)) | (unique, 0x10000425, 8) | (const, 0x0, 8), (const, 0x8405d0, 8) | inferred |
| 213 | 0x4d2348 | (unique, 0x10000e96, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000e96, 8) | (unique, 0xe300, 8) | inferred |
| 214 | 0x4d234c | (unique, 0xe300, 8) = ptradd((unique, 0x1000042d, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000042d, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 215 | 0x4d234c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000e9e, 8) | exact |
| 216 | 0x4d234c | (unique, 0x1000042d, 8) = ptrsub((const, 0x0, 8), (const, 0x8405f0, 8)) | (unique, 0x1000042d, 8) | (const, 0x0, 8), (const, 0x8405f0, 8) | inferred |
| 217 | 0x4d234c | (unique, 0x10000e9e, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000e9e, 8) | (unique, 0xe300, 8) | inferred |
| 218 | 0x4d2350 | branch((ram, 0x4d2364, 1)) |  | (ram, 0x4d2364, 1) | inferred |
| 219 | 0x4d2354 | (register, 0x4000, 4) = copy((const, 0x150, 4)) | (register, 0x4000, 4) | (const, 0x150, 4) | inferred |
| 220 | 0x4d2358 | (register, 0x4058, 4) = copy((const, 0x5, 4)) | (register, 0x4058, 4) | (const, 0x5, 4) | inferred |
| 221 | 0x4d235c | (register, 0x40c0, 4) = copy((const, 0x15a, 4)) | (register, 0x40c0, 4) | (const, 0x15a, 4) | inferred |
| 222 | 0x4d2360 | (register, 0x4068, 4) = copy((const, 0x16, 4)) | (register, 0x4068, 4) | (const, 0x16, 4) | inferred |
| 223 | 0x4d2364 | (register, 0x4068, 4) = phi((unique, 0x49a00, 4), (register, 0x4068, 4)) | (register, 0x4068, 4) | (unique, 0x49a00, 4), (register, 0x4068, 4) | inferred |
| 224 | 0x4d2364 | (register, 0x40c0, 4) = phi((unique, 0x49a00, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (unique, 0x49a00, 4), (register, 0x40c0, 4) | inferred |
| 225 | 0x4d2364 | (register, 0x4058, 4) = phi((unique, 0x49a00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x49a00, 4), (register, 0x4058, 4) | inferred |
| 226 | 0x4d2364 | (register, 0x4000, 4) = phi((unique, 0x49a00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4), (register, 0x4000, 4) | inferred |
| 227 | 0x4d2370 | (unique, 0x31500, 1) = int_notequal((ram, 0xa82509, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa82509, 1), (const, 0x0, 1) | inferred |
| 228 | 0x4d2370 | if ((unique, 0x31500, 1)) goto (ram, 0x4d23b8, 1) |  | (ram, 0x4d23b8, 1), (unique, 0x31500, 1) | inferred |
| 229 | 0x4d2374 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 230 | 0x4d2374 | if ((unique, 0x31500, 1)) goto (ram, 0x4d2394, 1) |  | (ram, 0x4d2394, 1), (unique, 0x31500, 1) | inferred |
| 231 | 0x4d2378 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 232 | 0x4d237c | if ((register, 0x108, 1)) goto (ram, 0x4d23a8, 1) |  | (ram, 0x4d23a8, 1), (register, 0x108, 1) | inferred |
| 233 | 0x4d2380 | (register, 0x40c0, 4) = copy((const, 0x15a, 4)) | (register, 0x40c0, 4) | (const, 0x15a, 4) | inferred |
| 234 | 0x4d2384 | (register, 0x4068, 4) = copy((const, 0x16, 4)) | (register, 0x4068, 4) | (const, 0x16, 4) | inferred |
| 235 | 0x4d2388 | (register, 0x4058, 4) = copy((const, 0x16, 4)) | (register, 0x4058, 4) | (const, 0x16, 4) | inferred |
| 236 | 0x4d238c | (register, 0x4000, 4) = copy((const, 0x15a, 4)) | (register, 0x4000, 4) | (const, 0x15a, 4) | inferred |
| 237 | 0x4d2390 | branch((ram, 0x4d23b8, 1)) |  | (ram, 0x4d23b8, 1) | inferred |
| 238 | 0x4d2394 | (register, 0x40c0, 4) = copy((const, 0x150, 4)) | (register, 0x40c0, 4) | (const, 0x150, 4) | inferred |
| 239 | 0x4d2398 | (register, 0x4068, 4) = copy((const, 0x5, 4)) | (register, 0x4068, 4) | (const, 0x5, 4) | inferred |
| 240 | 0x4d239c | (register, 0x4058, 4) = copy((const, 0x5, 4)) | (register, 0x4058, 4) | (const, 0x5, 4) | inferred |
| 241 | 0x4d23a0 | (register, 0x4000, 4) = copy((const, 0x150, 4)) | (register, 0x4000, 4) | (const, 0x150, 4) | inferred |
| 242 | 0x4d23a4 | branch((ram, 0x4d23b8, 1)) |  | (ram, 0x4d23b8, 1) | inferred |
| 243 | 0x4d23a8 | (register, 0x40c0, 4) = copy((const, 0x174, 4)) | (register, 0x40c0, 4) | (const, 0x174, 4) | inferred |
| 244 | 0x4d23ac | (register, 0x4068, 4) = copy((const, 0x20, 4)) | (register, 0x4068, 4) | (const, 0x20, 4) | inferred |
| 245 | 0x4d23b0 | (register, 0x4058, 4) = copy((const, 0x20, 4)) | (register, 0x4058, 4) | (const, 0x20, 4) | inferred |
| 246 | 0x4d23b4 | (register, 0x4000, 4) = copy((const, 0x174, 4)) | (register, 0x4000, 4) | (const, 0x174, 4) | inferred |
| 247 | 0x4d23b8 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (register, 0x4068, 4), (register, 0x4068, 4), (register, 0x4068, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (register, 0x4068, 4), (register, 0x4068, 4)... | inferred |
| 248 | 0x4d23b8 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)... | inferred |
| 249 | 0x4d23b8 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4)... | inferred |
| 250 | 0x4d23b8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 251 | 0x4d23c4 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 252 | 0x4d23c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 253 | 0x4d23c8 | (unique, 0x100004c5, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100004c5, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 254 | 0x4d23c8 | (unique, 0x1000095d, 8) = ptradd((unique, 0x100004c5, 8), (unique, 0x6db00, 8), (const, 0x14, 8)) | (unique, 0x1000095d, 8) | (unique, 0x100004c5, 8), (unique, 0x6db00, 8), (const, 0x14, 8) | inferred |
| 255 | 0x4d23c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000095d, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000095d, 8), (const, 0x10, 8) | inferred |
| 256 | 0x4d23cc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 257 | 0x4d23d0 | if ((register, 0x108, 1)) goto (ram, 0x4d245c, 1) |  | (ram, 0x4d245c, 1), (register, 0x108, 1) | inferred |
| 258 | 0x4d23d4 | (unique, 0x6db00, 8) = int_sext((register, 0x40c0, 4)) | (unique, 0x6db00, 8) | (register, 0x40c0, 4) | inferred |
| 259 | 0x4d23d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 260 | 0x4d23d8 | (unique, 0x100004d5, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100004d5, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 261 | 0x4d23d8 | (unique, 0x1000096d, 8) = ptradd((unique, 0x100004d5, 8), (unique, 0x6db00, 8), (const, 0x14, 8)) | (unique, 0x1000096d, 8) | (unique, 0x100004d5, 8), (unique, 0x6db00, 8), (const, 0x14, 8) | inferred |
| 262 | 0x4d23d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000096d, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000096d, 8), (const, 0x10, 8) | inferred |
| 263 | 0x4d23dc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 264 | 0x4d23e0 | if ((register, 0x108, 1)) goto (ram, 0x4d245c, 1) |  | (ram, 0x4d245c, 1), (register, 0x108, 1) | inferred |
| 265 | 0x4d23f4 | (unique, 0x22f00, 4) = (ram, 0xa82520, 4) + (const, 0x12, 4) | (unique, 0x22f00, 4) | (ram, 0xa82520, 4), (const, 0x12, 4) | exact |
| 266 | 0x4d23f8 | (unique, 0x70200, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x70200, 8) | (unique, 0x22f00, 4) | inferred |
| 267 | 0x4d23fc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000a04, 8) | exact |
| 268 | 0x4d23fc | (unique, 0x10000485, 8) = ptrsub((const, 0x0, 8), (const, 0x98c46c, 8)) | (unique, 0x10000485, 8) | (const, 0x0, 8), (const, 0x98c46c, 8) | inferred |
| 269 | 0x4d23fc | (unique, 0xe300, 8) = ptradd((unique, 0x10000485, 8), (unique, 0x70200, 8), (const, 0xc, 8)) | (unique, 0xe300, 8) | (unique, 0x10000485, 8), (unique, 0x70200, 8), (const, 0xc, 8) | inferred |
| 270 | 0x4d23fc | (unique, 0x10000a04, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000a04, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 271 | 0x4d23fc | (register, 0x4050, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4050, 8) | (unique, 0x49a00, 4) | inferred |
| 272 | 0x4d23fc | (register, 0x4050, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4050, 8) | (unique, 0x49a00, 4) | inferred |
| 273 | 0x4d2408 | (unique, 0x4c900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 274 | 0x4d2408 | (register, 0x4040, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x4040, 8) | (unique, 0x4c900, 2) | inferred |
| 275 | 0x4d2408 | (unique, 0x10000585, 8) = ptrsub((const, 0x0, 8), (const, 0xd91a5e, 8)) | (unique, 0x10000585, 8) | (const, 0x0, 8), (const, 0xd91a5e, 8) | inferred |
| 276 | 0x4d2408 | (unique, 0xe300, 8) = ptradd((unique, 0x10000585, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000585, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 277 | 0x4d2410 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4040, 8) | inferred |
| 278 | 0x4d2410 | if ((unique, 0x2400, 1)) goto (ram, 0x4d2470, 1) |  | (ram, 0x4d2470, 1), (unique, 0x2400, 1) | inferred |
| 279 | 0x4d2424 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 280 | 0x4d2428 | (unique, 0x1000055d, 8) = ptrsub((const, 0x0, 8), (const, 0xd90ae8, 8)) | (unique, 0x1000055d, 8) | (const, 0x0, 8), (const, 0xd90ae8, 8) | inferred |
| 281 | 0x4d2430 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 282 | 0x4d2430 | (register, 0x4060, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4060, 8) | (unique, 0x4a900, 2) | inferred |
| 283 | 0x4d2430 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 284 | 0x4d2430 | (unique, 0x10000645, 8) = ptradd((unique, 0x1000055d, 8), (register, 0x4050, 8), (const, 0x2a, 8)) | (unique, 0x10000645, 8) | (unique, 0x1000055d, 8), (register, 0x4050, 8), (const, 0x2a, 8) | inferred |
| 285 | 0x4d2430 | (unique, 0x1000064d, 8) = ptrsub((unique, 0x10000645, 8), (const, 0x0, 8)) | (unique, 0x1000064d, 8) | (unique, 0x10000645, 8), (const, 0x0, 8) | inferred |
| 286 | 0x4d2430 | (unique, 0xe300, 8) = ptradd((unique, 0x1000064d, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000064d, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 287 | 0x4d243c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 288 | 0x4d243c | (unique, 0x100004e5, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100004e5, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 289 | 0x4d243c | (unique, 0x1000097d, 8) = ptradd((unique, 0x100004e5, 8), (register, 0x4060, 8), (const, 0x14, 8)) | (unique, 0x1000097d, 8) | (unique, 0x100004e5, 8), (register, 0x4060, 8), (const, 0x14, 8) | inferred |
| 290 | 0x4d243c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000097d, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000097d, 8), (const, 0x10, 8) | inferred |
| 291 | 0x4d2440 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 292 | 0x4d2444 | if ((register, 0x108, 1)) goto (ram, 0x4d24a4, 1) |  | (ram, 0x4d24a4, 1), (register, 0x108, 1) | inferred |
| 293 | 0x4d2448 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 294 | 0x4d2454 | (unique, 0x2400, 1) = int_slessequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 295 | 0x4d2454 | if ((unique, 0x2400, 1)) goto (ram, 0x4d2430, 1) |  | (ram, 0x4d2430, 1), (unique, 0x2400, 1) | inferred |
| 296 | 0x4d2460 | (ram, 0x322000, 8)((register, 0x4000, 4), (const, 0x0, 4)) |  | (ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 297 | 0x4d2460 | (ram, 0xa825b0, 4) = indirect((ram, 0xa825b0, 4), (const, 0xa95, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (const, 0xa95, 4) | inferred |
| 298 | 0x4d2460 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0xa95, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0xa95, 4) | inferred |
| 299 | 0x4d2460 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0xa95, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0xa95, 4) | inferred |
| 300 | 0x4d2460 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0xa95, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0xa95, 4) | inferred |
| 301 | 0x4d2460 | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0xa95, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0xa95, 4) | inferred |
| 302 | 0x4d2460 | (ram, 0xa825a8, 8) = indirect((ram, 0xa825a8, 8), (const, 0xa95, 4)) | (ram, 0xa825a8, 8) | (ram, 0xa825a8, 8), (const, 0xa95, 4) | inferred |
| 303 | 0x4d2460 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa95, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa95, 4) | inferred |
| 304 | 0x4d2460 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa95, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa95, 4) | inferred |
| 305 | 0x4d246c | (ram, 0x322000, 8)((register, 0x40c0, 4), (const, 0x0, 4)) |  | (ram, 0x322000, 8), (register, 0x40c0, 4), (const, 0x0, 4) | inferred |
| 306 | 0x4d246c | (ram, 0xa825b0, 4) = indirect((ram, 0xa825b0, 4), (const, 0xa9a, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (const, 0xa9a, 4) | inferred |
| 307 | 0x4d246c | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0xa9a, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0xa9a, 4) | inferred |
| 308 | 0x4d246c | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0xa9a, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0xa9a, 4) | inferred |
| 309 | 0x4d246c | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0xa9a, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0xa9a, 4) | inferred |
| 310 | 0x4d246c | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0xa9a, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0xa9a, 4) | inferred |
| 311 | 0x4d246c | (ram, 0xa825a8, 8) = indirect((ram, 0xa825a8, 8), (const, 0xa9a, 4)) | (ram, 0xa825a8, 8) | (ram, 0xa825a8, 8), (const, 0xa9a, 4) | inferred |
| 312 | 0x4d246c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa9a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa9a, 4) | inferred |
| 313 | 0x4d246c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa9a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa9a, 4) | inferred |
| 314 | 0x4d2470 | (ram, 0xa825b0, 4) = phi((ram, 0xa825b0, 4), (ram, 0xa825b0, 4), (ram, 0xa825b0, 4), (ram, 0xa825b0, 4), (ram, 0xa825b0, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (ram, 0xa825b0, 4), (ram, 0xa825b0, 4), (ram, 0... | inferred |
| 315 | 0x4d2470 | (ram, 0xa82509, 1) = phi((ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0... | inferred |
| 316 | 0x4d2470 | (ram, 0xa82520, 4) = phi((ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0... | inferred |
| 317 | 0x4d2470 | (ram, 0xa82528, 4) = phi((ram, 0xa82528, 4), (ram, 0xa82528, 4), (ram, 0xa82528, 4), (ram, 0xa82528, 4), (ram, 0xa82528, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (ram, 0xa82528, 4), (ram, 0xa82528, 4), (ram, 0... | inferred |
| 318 | 0x4d2470 | (ram, 0xa82568, 4) = phi((ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa82568, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0... | inferred |
| 319 | 0x4d2470 | (ram, 0xa825a8, 8) = phi((ram, 0xa825a8, 8), (ram, 0xa825a8, 8), (ram, 0xa825a8, 8), (ram, 0xa825a8, 8), (ram, 0xa825a8, 8)) | (ram, 0xa825a8, 8) | (ram, 0xa825a8, 8), (ram, 0xa825a8, 8), (ram, 0xa825a8, 8), (ram, 0... | inferred |
| 320 | 0x4d2470 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 321 | 0x4d2470 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 322 | 0x4d2474 | (ram, 0xa825b0, 4) = copy((ram, 0xa825b0, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4) | inferred |
| 323 | 0x4d2474 | (ram, 0xa82509, 1) = copy((ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1) | inferred |
| 324 | 0x4d2474 | (ram, 0xa82520, 4) = copy((ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4) | inferred |
| 325 | 0x4d2474 | (ram, 0xa82528, 4) = copy((ram, 0xa82528, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4) | inferred |
| 326 | 0x4d2474 | (ram, 0xa82568, 4) = copy((ram, 0xa82568, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4) | inferred |
| 327 | 0x4d2474 | (ram, 0xa825a8, 8) = copy((ram, 0xa825a8, 8)) | (ram, 0xa825a8, 8) | (ram, 0xa825a8, 8) | inferred |
| 328 | 0x4d2474 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 329 | 0x4d2474 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 330 | 0x4d24a0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 331 | 0x4d24a0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 332 | 0x4d24a0 | (ram, 0xa825b0, 4) = copy((ram, 0xa825b0, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4) | inferred |
| 333 | 0x4d24a0 | (ram, 0xa82509, 1) = copy((ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1) | inferred |
| 334 | 0x4d24a0 | (ram, 0xa82520, 4) = copy((ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4) | inferred |
| 335 | 0x4d24a0 | (ram, 0xa82528, 4) = copy((ram, 0xa82528, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4) | inferred |
| 336 | 0x4d24a0 | (ram, 0xa82568, 4) = copy((ram, 0xa82568, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4) | inferred |
| 337 | 0x4d24a0 | (ram, 0xa825a8, 8) = copy((ram, 0xa825a8, 8)) | (ram, 0xa825a8, 8) | (ram, 0xa825a8, 8) | inferred |
| 338 | 0x4d24a0 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 339 | 0x4d24a0 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 340 | 0x4d24a0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 341 | 0x4d24a0 | (ram, 0xa825b0, 4) = copy((ram, 0xa825b0, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4) | inferred |
| 342 | 0x4d24a0 | (ram, 0xa82509, 1) = copy((ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1) | inferred |
| 343 | 0x4d24a0 | (ram, 0xa82520, 4) = copy((ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4) | inferred |
| 344 | 0x4d24a0 | (ram, 0xa82528, 4) = copy((ram, 0xa82528, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4) | inferred |
| 345 | 0x4d24a0 | (ram, 0xa82568, 4) = copy((ram, 0xa82568, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4) | inferred |
| 346 | 0x4d24a0 | (ram, 0xa825a8, 8) = copy((ram, 0xa825a8, 8)) | (ram, 0xa825a8, 8) | (ram, 0xa825a8, 8) | inferred |
| 347 | 0x4d24a0 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 348 | 0x4d24a0 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 349 | 0x4d24a0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 350 | 0x4d24a0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 351 | 0x4d24a0 | (ram, 0xa825b0, 4) = copy((ram, 0xa825b0, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4) | inferred |
| 352 | 0x4d24a0 | (ram, 0xa82509, 1) = copy((ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1) | inferred |
| 353 | 0x4d24a0 | (ram, 0xa82520, 4) = copy((ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4) | inferred |
| 354 | 0x4d24a0 | (ram, 0xa82528, 4) = copy((ram, 0xa82528, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4) | inferred |
| 355 | 0x4d24a0 | (ram, 0xa82568, 4) = copy((ram, 0xa82568, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4) | inferred |
| 356 | 0x4d24a0 | (ram, 0xa825a8, 8) = copy((ram, 0xa825a8, 8)) | (ram, 0xa825a8, 8) | (ram, 0xa825a8, 8) | inferred |
| 357 | 0x4d24a0 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 358 | 0x4d24a0 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 359 | 0x4d24a0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 360 | 0x4d24a0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 361 | 0x4d24a0 | (ram, 0xa825b0, 4) = copy((ram, 0xa825b0, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4) | inferred |
| 362 | 0x4d24a0 | (ram, 0xa82509, 1) = copy((ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1) | inferred |
| 363 | 0x4d24a0 | (ram, 0xa82520, 4) = copy((ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4) | inferred |
| 364 | 0x4d24a0 | (ram, 0xa82528, 4) = copy((ram, 0xa82528, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4) | inferred |
| 365 | 0x4d24a0 | (ram, 0xa82568, 4) = copy((ram, 0xa82568, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4) | inferred |
| 366 | 0x4d24a0 | (ram, 0xa825a8, 8) = copy((ram, 0xa825a8, 8)) | (ram, 0xa825a8, 8) | (ram, 0xa825a8, 8) | inferred |
| 367 | 0x4d24a0 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 368 | 0x4d24a0 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 369 | 0x4d24a0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 370 | 0x4d24a0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 371 | 0x4d24a0 | (ram, 0xa825b0, 4) = copy((ram, 0xa825b0, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4) | inferred |
| 372 | 0x4d24a0 | (ram, 0xa82509, 1) = copy((ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1) | inferred |
| 373 | 0x4d24a0 | (ram, 0xa82520, 4) = copy((ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4) | inferred |
| 374 | 0x4d24a0 | (ram, 0xa82528, 4) = copy((ram, 0xa82528, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4) | inferred |
| 375 | 0x4d24a0 | (ram, 0xa82568, 4) = copy((ram, 0xa82568, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4) | inferred |
| 376 | 0x4d24a0 | (ram, 0xa825a8, 8) = copy((ram, 0xa825a8, 8)) | (ram, 0xa825a8, 8) | (ram, 0xa825a8, 8) | inferred |
| 377 | 0x4d24a0 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 378 | 0x4d24a0 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 379 | 0x4d24a0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 380 | 0x4d24a0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 381 | 0x4d24a0 | (ram, 0xa825b0, 4) = copy((ram, 0xa825b0, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4) | inferred |
| 382 | 0x4d24a0 | (ram, 0xa82509, 1) = copy((ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1) | inferred |
| 383 | 0x4d24a0 | (ram, 0xa82520, 4) = copy((ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4) | inferred |
| 384 | 0x4d24a0 | (ram, 0xa82528, 4) = copy((ram, 0xa82528, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4) | inferred |
| 385 | 0x4d24a0 | (ram, 0xa82568, 4) = copy((ram, 0xa82568, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4) | inferred |
| 386 | 0x4d24a0 | (ram, 0xa825a8, 8) = copy((ram, 0xa825a8, 8)) | (ram, 0xa825a8, 8) | (ram, 0xa825a8, 8) | inferred |
| 387 | 0x4d24a0 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 388 | 0x4d24a0 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 389 | 0x4d24a0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 390 | 0x4d24a0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 391 | 0x4d24a0 | (ram, 0xa825b0, 4) = copy((ram, 0xa825b0, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4) | inferred |
| 392 | 0x4d24a0 | (ram, 0xa82509, 1) = copy((ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1) | inferred |
| 393 | 0x4d24a0 | (ram, 0xa82520, 4) = copy((ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4) | inferred |
| 394 | 0x4d24a0 | (ram, 0xa82528, 4) = copy((ram, 0xa82528, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4) | inferred |
| 395 | 0x4d24a0 | (ram, 0xa82568, 4) = copy((ram, 0xa82568, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4) | inferred |
| 396 | 0x4d24a0 | (ram, 0xa825a8, 8) = copy((ram, 0xa825a8, 8)) | (ram, 0xa825a8, 8) | (ram, 0xa825a8, 8) | inferred |
| 397 | 0x4d24a0 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 398 | 0x4d24a0 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 399 | 0x4d24a0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 400 | 0x4d24a0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 401 | 0x4d24a0 | (ram, 0xa825b0, 4) = copy((ram, 0xa825b0, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4) | inferred |
| 402 | 0x4d24a0 | (ram, 0xa82509, 1) = copy((ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1) | inferred |
| 403 | 0x4d24a0 | (ram, 0xa82520, 4) = copy((ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4) | inferred |
| 404 | 0x4d24a0 | (ram, 0xa82528, 4) = copy((ram, 0xa82528, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4) | inferred |
| 405 | 0x4d24a0 | (ram, 0xa82568, 4) = copy((ram, 0xa82568, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4) | inferred |
| 406 | 0x4d24a0 | (ram, 0xa825a8, 8) = copy((ram, 0xa825a8, 8)) | (ram, 0xa825a8, 8) | (ram, 0xa825a8, 8) | inferred |
| 407 | 0x4d24a0 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 408 | 0x4d24a0 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 409 | 0x4d24a0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 410 | 0x4d24b4 | (unique, 0x22f00, 4) = (ram, 0xa82568, 4) + (const, 0x12, 4) | (unique, 0x22f00, 4) | (ram, 0xa82568, 4), (const, 0x12, 4) | exact |
| 411 | 0x4d24b8 | (unique, 0x70200, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x70200, 8) | (unique, 0x22f00, 4) | inferred |
| 412 | 0x4d24bc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000a14, 8) | exact |
| 413 | 0x4d24bc | (unique, 0x1000048d, 8) = ptrsub((const, 0x0, 8), (const, 0x98c46c, 8)) | (unique, 0x1000048d, 8) | (const, 0x0, 8), (const, 0x98c46c, 8) | inferred |
| 414 | 0x4d24bc | (unique, 0xe300, 8) = ptradd((unique, 0x1000048d, 8), (unique, 0x70200, 8), (const, 0xc, 8)) | (unique, 0xe300, 8) | (unique, 0x1000048d, 8), (unique, 0x70200, 8), (const, 0xc, 8) | inferred |
| 415 | 0x4d24bc | (unique, 0x10000a14, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000a14, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 416 | 0x4d24bc | (register, 0x4050, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4050, 8) | (unique, 0x49a00, 4) | inferred |
| 417 | 0x4d24bc | (register, 0x4050, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4050, 8) | (unique, 0x49a00, 4) | inferred |
| 418 | 0x4d24c8 | (unique, 0x4c900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 419 | 0x4d24c8 | (register, 0x4040, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x4040, 8) | (unique, 0x4c900, 2) | inferred |
| 420 | 0x4d24c8 | (unique, 0x1000058d, 8) = ptrsub((const, 0x0, 8), (const, 0xd91a5e, 8)) | (unique, 0x1000058d, 8) | (const, 0x0, 8), (const, 0xd91a5e, 8) | inferred |
| 421 | 0x4d24c8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000058d, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000058d, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 422 | 0x4d24d0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4040, 8) | inferred |
| 423 | 0x4d24d0 | if ((unique, 0x2400, 1)) goto (ram, 0x4d2470, 1) |  | (ram, 0x4d2470, 1), (unique, 0x2400, 1) | inferred |
| 424 | 0x4d24d8 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 425 | 0x4d24dc | (unique, 0x10000565, 8) = ptrsub((const, 0x0, 8), (const, 0xd90ae8, 8)) | (unique, 0x10000565, 8) | (const, 0x0, 8), (const, 0xd90ae8, 8) | inferred |
| 426 | 0x4d24e4 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 427 | 0x4d24e4 | (register, 0x4060, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4060, 8) | (unique, 0x4a900, 2) | inferred |
| 428 | 0x4d24e4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 429 | 0x4d24e4 | (unique, 0x1000067d, 8) = ptradd((unique, 0x10000565, 8), (register, 0x4050, 8), (const, 0x2a, 8)) | (unique, 0x1000067d, 8) | (unique, 0x10000565, 8), (register, 0x4050, 8), (const, 0x2a, 8) | inferred |
| 430 | 0x4d24e4 | (unique, 0x10000685, 8) = ptrsub((unique, 0x1000067d, 8), (const, 0x0, 8)) | (unique, 0x10000685, 8) | (unique, 0x1000067d, 8), (const, 0x0, 8) | inferred |
| 431 | 0x4d24e4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000685, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000685, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 432 | 0x4d24f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 433 | 0x4d24f0 | (unique, 0x100004f5, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100004f5, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 434 | 0x4d24f0 | (unique, 0x1000098d, 8) = ptradd((unique, 0x100004f5, 8), (register, 0x4060, 8), (const, 0x14, 8)) | (unique, 0x1000098d, 8) | (unique, 0x100004f5, 8), (register, 0x4060, 8), (const, 0x14, 8) | inferred |
| 435 | 0x4d24f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000098d, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000098d, 8), (const, 0x10, 8) | inferred |
| 436 | 0x4d24f4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 437 | 0x4d24f8 | if ((register, 0x108, 1)) goto (ram, 0x4d2510, 1) |  | (ram, 0x4d2510, 1), (register, 0x108, 1) | inferred |
| 438 | 0x4d24fc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 439 | 0x4d2508 | (unique, 0x2400, 1) = int_slessequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 440 | 0x4d2508 | if ((unique, 0x2400, 1)) goto (ram, 0x4d24e4, 1) |  | (ram, 0x4d24e4, 1), (unique, 0x2400, 1) | inferred |
| 441 | 0x4d2510 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x3, 4) | exact |
| 442 | 0x4d251c | (unique, 0x10000404, 1) = copy((const, 0x0, 1)) | (unique, 0x10000404, 1) | (const, 0x0, 1) | inferred |
| 443 | 0x4d2520 | (stack, 0xfffffffffffffeec, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffeec, 4) | (const, 0x0, 4) | inferred |
| 444 | 0x4d252c | (register, 0x5000, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5000, 4) | (unique, 0x22f00, 4) | inferred |
| 445 | 0x4d2558 | (register, 0x5020, 4) = copy((const, 0x497423fe, 4)) | (register, 0x5020, 4) | (const, 0x497423fe, 4) | inferred |
| 446 | 0x4d2584 | (unique, 0x10000411, 4) = copy((const, 0x497423fe, 4)) | (unique, 0x10000411, 4) | (const, 0x497423fe, 4) | inferred |
| 447 | 0x4d258c | branch((ram, 0x4d26a8, 1)) |  | (ram, 0x4d26a8, 1) | inferred |
| 448 | 0x4d258c | (unique, 0x10000e06, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000e06, 4) | (register, 0x5020, 4) | inferred |
| 449 | 0x4d259c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 450 | 0x4d259c | (ram, 0xa825b0, 4) = indirect((ram, 0xa825b0, 4), (const, 0x5de, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (const, 0x5de, 4) | inferred |
| 451 | 0x4d259c | (ram, 0xa825b0, 4) = phi((ram, 0xa825b0, 4), (ram, 0xa825b0, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (ram, 0xa825b0, 4) | inferred |
| 452 | 0x4d259c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x5de, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x5de, 4) | inferred |
| 453 | 0x4d259c | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 454 | 0x4d259c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x5de, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x5de, 4) | inferred |
| 455 | 0x4d259c | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 456 | 0x4d259c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x5de, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x5de, 4) | inferred |
| 457 | 0x4d259c | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 458 | 0x4d259c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x5de, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x5de, 4) | inferred |
| 459 | 0x4d259c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (register, 0x51a0, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (register, 0x51a0, 4) | inferred |
| 460 | 0x4d259c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x5de, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x5de, 4) | inferred |
| 461 | 0x4d259c | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (register, 0x51e0, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (register, 0x51e0, 4) | inferred |
| 462 | 0x4d259c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x5de, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x5de, 4) | inferred |
| 463 | 0x4d259c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (register, 0x5100, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (register, 0x5100, 4) | inferred |
| 464 | 0x4d259c | (stack, 0xffffffffffffff58, 2) = indirect((stack, 0xffffffffffffff58, 2), (const, 0x5de, 4)) | (stack, 0xffffffffffffff58, 2) | (stack, 0xffffffffffffff58, 2), (const, 0x5de, 4) | inferred |
| 465 | 0x4d259c | (stack, 0xffffffffffffff58, 2) = phi((stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff58, 2)) | (stack, 0xffffffffffffff58, 2) | (stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff58, 2) | inferred |
| 466 | 0x4d259c | (unique, 0x100003fe, 1) = phi((unique, 0x100003ff, 1), (unique, 0x10000403, 1)) | (unique, 0x100003fe, 1) | (unique, 0x100003ff, 1), (unique, 0x10000403, 1) | inferred |
| 467 | 0x4d259c | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x5de, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x5de, 4) | inferred |
| 468 | 0x4d259c | (ram, 0xa82509, 1) = phi((ram, 0xa82509, 1), (ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (ram, 0xa82509, 1) | inferred |
| 469 | 0x4d259c | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x5de, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x5de, 4) | inferred |
| 470 | 0x4d259c | (ram, 0xa82520, 4) = phi((ram, 0xa82520, 4), (ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (ram, 0xa82520, 4) | inferred |
| 471 | 0x4d259c | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x5de, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x5de, 4) | inferred |
| 472 | 0x4d259c | (ram, 0xa82528, 4) = phi((ram, 0xa82528, 4), (ram, 0xa82528, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (ram, 0xa82528, 4) | inferred |
| 473 | 0x4d259c | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x5de, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x5de, 4) | inferred |
| 474 | 0x4d259c | (ram, 0xa82568, 4) = phi((ram, 0xa82568, 4), (ram, 0xa82568, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (ram, 0xa82568, 4) | inferred |
| 475 | 0x4d259c | (ram, 0xa825a8, 8) = indirect((ram, 0xa825a8, 8), (const, 0x5de, 4)) | (ram, 0xa825a8, 8) | (ram, 0xa825a8, 8), (const, 0x5de, 4) | inferred |
| 476 | 0x4d259c | (ram, 0xa825a8, 8) = phi((ram, 0xa825a8, 8), (ram, 0xa825a8, 8)) | (ram, 0xa825a8, 8) | (ram, 0xa825a8, 8), (ram, 0xa825a8, 8) | inferred |
| 477 | 0x4d259c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x5de, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x5de, 4) | inferred |
| 478 | 0x4d259c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 479 | 0x4d259c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x5de, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x5de, 4) | inferred |
| 480 | 0x4d259c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 481 | 0x4d25a4 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 482 | 0x4d25b0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 483 | 0x4d25b8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40800000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 484 | 0x4d25b8 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xc0000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xc0000000, 4) | inferred |
| 485 | 0x4d25bc | (register, 0x51a0, 4) = float_add((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x51a0, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 486 | 0x4d25c0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 487 | 0x4d25c0 | (ram, 0xa825b0, 4) = indirect((ram, 0xa825b0, 4), (const, 0x604, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4), (const, 0x604, 4) | inferred |
| 488 | 0x4d25c0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x604, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x604, 4) | inferred |
| 489 | 0x4d25c0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x604, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x604, 4) | inferred |
| 490 | 0x4d25c0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x604, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x604, 4) | inferred |
| 491 | 0x4d25c0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x604, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x604, 4) | inferred |
| 492 | 0x4d25c0 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x604, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x604, 4) | inferred |
| 493 | 0x4d25c0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x604, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x604, 4) | inferred |
| 494 | 0x4d25c0 | (stack, 0xffffffffffffff58, 2) = indirect((stack, 0xffffffffffffff58, 2), (const, 0x604, 4)) | (stack, 0xffffffffffffff58, 2) | (stack, 0xffffffffffffff58, 2), (const, 0x604, 4) | inferred |
| 495 | 0x4d25c0 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x604, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x604, 4) | inferred |
| 496 | 0x4d25c0 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x604, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x604, 4) | inferred |
| 497 | 0x4d25c0 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x604, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x604, 4) | inferred |
| 498 | 0x4d25c0 | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x604, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x604, 4) | inferred |
| 499 | 0x4d25c0 | (ram, 0xa825a8, 8) = indirect((ram, 0xa825a8, 8), (const, 0x604, 4)) | (ram, 0xa825a8, 8) | (ram, 0xa825a8, 8), (const, 0x604, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -316 | local_13c | undefined4 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -308 | local_134 | undefined4 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined4 | local | 0 | 0 | 0 |
| -300 | local_12c | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined8 | local | 0 | 0 | 0 |
| -284 | local_11c | undefined4 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -276 | local_114 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -260 | local_104 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -228 | local_e4 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined2 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 98 | **Edges:** 146

```mermaid
flowchart TD
    BB0["Block 0\n0x4d212c\n0x4d2194"]
    BB1["Block 1\n0x4d2474\n0x4d24a0"]
    BB2["Block 2\n0x4d2198\n0x4d21a4"]
    BB3["Block 3\n0x4d2474\n0x4d24a0"]
    BB4["Block 4\n0x4d21a8\n0x4d21d0"]
    BB5["Block 5\n0x4d21d4\n0x4d2208"]
    BB6["Block 6\n0x4d220c\n0x4d2228"]
    BB7["Block 7\n0x4d222c\n0x4d2240"]
    BB8["Block 8\n0x4d2244\n0x4d224c"]
    BB9["Block 9\n0x4d2250\n0x4d2274"]
    BB10["Block 10\n0x4d2278\n0x4d2288"]
    BB11["Block 11\n0x4d228c\n0x4d22ac"]
    BB12["Block 12\n0x4d22b0\n0x4d22cc"]
    BB13["Block 13\n0x4d22d0\n0x4d22e4"]
    BB14["Block 14\n0x4d22e8\n0x4d22f0"]
    BB15["Block 15\n0x4d22f4\n0x4d230c"]
    BB16["Block 16\n0x4d2310\n0x4d2318"]
    BB17["Block 17\n0x4d2354\n0x4d2360"]
    BB18["Block 18\n0x4d231c\n0x4d2350"]
    BB19["Block 19\n0x4d2364\n0x4d2370"]
    BB20["Block 20\n0x4d2374\n0x4d2374"]
    BB21["Block 21\n0x4d2394\n0x4d23a4"]
    BB22["Block 22\n0x4d2378\n0x4d237c"]
    BB23["Block 23\n0x4d23a8\n0x4d23b4"]
    BB24["Block 24\n0x4d2380\n0x4d2390"]
    BB25["Block 25\n0x4d23b8\n0x4d23d0"]
    BB26["Block 26\n0x4d23d4\n0x4d23e0"]
    BB27["Block 27\n0x4d245c\n0x4d246c"]
    BB28["Block 28\n0x4d23e4\n0x4d2410"]
    BB29["Block 29\n0x4d2414\n0x4d242c"]
    BB30["Block 30\n0x4d2430\n0x4d2444"]
    BB31["Block 31\n0x4d24a4\n0x4d24d0"]
    BB32["Block 32\n0x4d24d4\n0x4d24e0"]
    BB33["Block 33\n0x4d24e4\n0x4d24f8"]
    BB34["Block 34\n0x4d2510\n0x4d258c"]
    BB35["Block 35\n0x4d26a8\n0x4d26ac"]
    BB36["Block 36\n0x4d26b0\n0x4d26fc"]
    BB37["Block 37\n0x4d2700\n0x4d2710"]
    BB38["Block 38\n0x4d2724\n0x4d2754"]
    BB39["Block 39\n0x4d2758\n0x4d275c"]
    BB40["Block 40\n0x4d2760\n0x4d2764"]
    BB41["Block 41\n0x4d2714\n0x4d2714"]
    BB42["Block 42\n0x4d2718\n0x4d2720"]
    BB43["Block 43\n0x4d276c\n0x4d2774"]
    BB44["Block 44\n0x4d2778\n0x4d2780"]
    BB45["Block 45\n0x4d2780\n0x4d2780"]
    BB46["Block 46\n0x4d2780\n0x4d2788"]
    BB47["Block 47\n0x4d278c\n0x4d27ec"]
    BB48["Block 48\n0x4d27ec\n0x4d27ec"]
    BB49["Block 49\n0x4d27ec\n0x4d2808"]
    BB50["Block 50\n0x4d2808\n0x4d2808"]
    BB51["Block 51\n0x4d2808\n0x4d2818"]
    BB52["Block 52\n0x4d281c\n0x4d284c"]
    BB53["Block 53\n0x4d2ab4\n0x4d2ad8"]
    BB54["Block 54\n0x4d2adc\n0x4d2b34"]
    BB55["Block 55\n0x4d2b38\n0x4d2b3c"]
    BB56["Block 56\n0x4d2b3c\n0x4d2b3c"]
    BB57["Block 57\n0x4d2b3c\n0x4d2b5c"]
    BB58["Block 58\n0x4d2864\n0x4d28bc"]
    BB59["Block 59\n0x4d28d8\n0x4d28dc"]
    BB60["Block 60\n0x4d28c0\n0x4d28d4"]
    BB61["Block 61\n0x4d28e0\n0x4d2984"]
    BB62["Block 62\n0x4d2988\n0x4d298c"]
    BB63["Block 63\n0x4d2994\n0x4d2a98"]
    BB64["Block 64\n0x4d2b60\n0x4d2b68"]
    BB65["Block 65\n0x4d2aa0\n0x4d2aa8"]
    BB66["Block 66\n0x4d259c\n0x4d2604"]
    BB67["Block 67\n0x4d2634\n0x4d2634"]
    BB68["Block 68\n0x4d2638\n0x4d2640"]
    BB69["Block 69\n0x4d2608\n0x4d260c"]
    BB70["Block 70\n0x4d2644\n0x4d2644"]
    BB71["Block 71\n0x4d2648\n0x4d264c"]
    BB72["Block 72\n0x4d2610\n0x4d2614"]
    BB73["Block 73\n0x4d2618\n0x4d262c"]
    BB74["Block 74\n0x4d262c\n0x4d262c"]
    BB75["Block 75\n0x4d2650\n0x4d2670"]
    BB76["Block 76\n0x4d2680\n0x4d2688"]
    BB77["Block 77\n0x4d2b70\n0x4d2b74"]
    BB78["Block 78\n0x4d2b78\n0x4d2b88"]
    BB79["Block 79\n0x4d2b8c\n0x4d2b98"]
    BB80["Block 80\n0x4d2b9c\n0x4d2bb0"]
    BB81["Block 81\n0x4d2bb4\n0x4d2bc4"]
    BB82["Block 82\n0x4d2bc8\n0x4d2bdc"]
    BB83["Block 83\n0x4d2be0\n0x4d2c9c"]
    BB84["Block 84\n0x4d2ca0\n0x4d2ca8"]
    BB85["Block 85\n0x4d2cac\n0x4d2cbc"]
    BB86["Block 86\n0x4d2cc0\n0x4d2cc8"]
    BB87["Block 87\n0x4d2ccc\n0x4d2d5c"]
    BB88["Block 88\n0x4d2d60\n0x4d2d68"]
    BB89["Block 89\n0x4d2d6c\n0x4d2e20"]
    BB90["Block 90\n0x4d2474\n0x4d2e28"]
    BB91["Block 91\n0x4d2474\n0x4d24a0"]
    BB92["Block 92\n0x4d2474\n0x4d24a0"]
    BB93["Block 93\n0x4d24fc\n0x4d2508"]
    BB94["Block 94\n0x4d2474\n0x4d24a0"]
    BB95["Block 95\n0x4d2448\n0x4d2454"]
    BB96["Block 96\n0x4d2474\n0x4d24a0"]
    BB97["Block 97\n0x4d2470\n0x4d24a0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB96
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB96
    BB4 -->|"branch false"| BB97
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB7
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB13
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB97
    BB28 -->|"branch false"| BB97
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB95
    BB31 -->|"branch false"| BB97
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB93
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB40
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB41
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB36
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB36
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB76
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB66
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB65
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB64
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"fallthrough"| BB65
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB55
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB53
    BB66 -->|"branch false"| BB69
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB76
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB75
    BB69 -->|"branch false"| BB72
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB76
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB75
    BB72 -->|"branch false"| BB76
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB35
    BB77 -->|"branch false"| BB97
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB96
    BB79 -->|"branch false"| BB80
    BB79 -->|"branch true"| BB96
    BB80 -->|"branch false"| BB96
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB96
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB96
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB86
    BB89 -->|"fallthrough"| BB96
    BB93 -->|"branch false"| BB33
    BB93 -->|"branch true"| BB96
    BB95 -->|"branch false"| BB30
    BB95 -->|"branch true"| BB96
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d212c | 0x4d2194 | 0 | 2 |
| 1 | 0x4d2474 | 0x4d24a0 | 1 | 0 |
| 2 | 0x4d2198 | 0x4d21a4 | 1 | 2 |
| 3 | 0x4d2474 | 0x4d24a0 | 1 | 0 |
| 4 | 0x4d21a8 | 0x4d21d0 | 1 | 2 |
| 5 | 0x4d21d4 | 0x4d2208 | 1 | 2 |
| 6 | 0x4d220c | 0x4d2228 | 1 | 1 |
| 7 | 0x4d222c | 0x4d2240 | 2 | 2 |
| 8 | 0x4d2244 | 0x4d224c | 1 | 2 |
| 9 | 0x4d2250 | 0x4d2274 | 2 | 1 |
| 10 | 0x4d2278 | 0x4d2288 | 2 | 2 |
| 11 | 0x4d228c | 0x4d22ac | 1 | 2 |
| 12 | 0x4d22b0 | 0x4d22cc | 1 | 1 |
| 13 | 0x4d22d0 | 0x4d22e4 | 2 | 2 |
| 14 | 0x4d22e8 | 0x4d22f0 | 1 | 2 |
| 15 | 0x4d22f4 | 0x4d230c | 2 | 1 |
| 16 | 0x4d2310 | 0x4d2318 | 3 | 2 |
| 17 | 0x4d2354 | 0x4d2360 | 1 | 1 |
| 18 | 0x4d231c | 0x4d2350 | 1 | 1 |
| 19 | 0x4d2364 | 0x4d2370 | 2 | 2 |
| 20 | 0x4d2374 | 0x4d2374 | 1 | 2 |
| 21 | 0x4d2394 | 0x4d23a4 | 1 | 1 |
| 22 | 0x4d2378 | 0x4d237c | 1 | 2 |
| 23 | 0x4d23a8 | 0x4d23b4 | 1 | 1 |
| 24 | 0x4d2380 | 0x4d2390 | 1 | 1 |
| 25 | 0x4d23b8 | 0x4d23d0 | 4 | 2 |
| 26 | 0x4d23d4 | 0x4d23e0 | 1 | 2 |
| 27 | 0x4d245c | 0x4d246c | 2 | 1 |
| 28 | 0x4d23e4 | 0x4d2410 | 1 | 2 |
| 29 | 0x4d2414 | 0x4d242c | 1 | 1 |
| 30 | 0x4d2430 | 0x4d2444 | 2 | 2 |
| 31 | 0x4d24a4 | 0x4d24d0 | 1 | 2 |
| 32 | 0x4d24d4 | 0x4d24e0 | 1 | 1 |
| 33 | 0x4d24e4 | 0x4d24f8 | 2 | 2 |
| 34 | 0x4d2510 | 0x4d258c | 1 | 1 |
| 35 | 0x4d26a8 | 0x4d26ac | 2 | 1 |
| 36 | 0x4d26b0 | 0x4d26fc | 3 | 2 |
| 37 | 0x4d2700 | 0x4d2710 | 1 | 2 |
| 38 | 0x4d2724 | 0x4d2754 | 1 | 2 |
| 39 | 0x4d2758 | 0x4d275c | 1 | 1 |
| 40 | 0x4d2760 | 0x4d2764 | 2 | 2 |
| 41 | 0x4d2714 | 0x4d2714 | 1 | 2 |
| 42 | 0x4d2718 | 0x4d2720 | 1 | 1 |
| 43 | 0x4d276c | 0x4d2774 | 3 | 2 |
| 44 | 0x4d2778 | 0x4d2780 | 2 | 2 |
| 45 | 0x4d2780 | 0x4d2780 | 1 | 1 |
| 46 | 0x4d2780 | 0x4d2788 | 2 | 2 |
| 47 | 0x4d278c | 0x4d27ec | 1 | 2 |
| 48 | 0x4d27ec | 0x4d27ec | 1 | 1 |
| 49 | 0x4d27ec | 0x4d2808 | 2 | 2 |
| 50 | 0x4d2808 | 0x4d2808 | 1 | 1 |
| 51 | 0x4d2808 | 0x4d2818 | 2 | 2 |
| 52 | 0x4d281c | 0x4d284c | 1 | 1 |
| 53 | 0x4d2ab4 | 0x4d2ad8 | 2 | 2 |
| 54 | 0x4d2adc | 0x4d2b34 | 1 | 1 |
| 55 | 0x4d2b38 | 0x4d2b3c | 2 | 2 |
| 56 | 0x4d2b3c | 0x4d2b3c | 1 | 1 |
| 57 | 0x4d2b3c | 0x4d2b5c | 2 | 2 |
| 58 | 0x4d2864 | 0x4d28bc | 1 | 2 |
| 59 | 0x4d28d8 | 0x4d28dc | 1 | 1 |
| 60 | 0x4d28c0 | 0x4d28d4 | 1 | 1 |
| 61 | 0x4d28e0 | 0x4d2984 | 2 | 2 |
| 62 | 0x4d2988 | 0x4d298c | 1 | 1 |
| 63 | 0x4d2994 | 0x4d2a98 | 2 | 1 |
| 64 | 0x4d2b60 | 0x4d2b68 | 1 | 2 |
| 65 | 0x4d2aa0 | 0x4d2aa8 | 3 | 2 |
| 66 | 0x4d259c | 0x4d2604 | 2 | 2 |
| 67 | 0x4d2634 | 0x4d2634 | 1 | 2 |
| 68 | 0x4d2638 | 0x4d2640 | 1 | 1 |
| 69 | 0x4d2608 | 0x4d260c | 1 | 2 |
| 70 | 0x4d2644 | 0x4d2644 | 1 | 2 |
| 71 | 0x4d2648 | 0x4d264c | 1 | 1 |
| 72 | 0x4d2610 | 0x4d2614 | 1 | 2 |
| 73 | 0x4d2618 | 0x4d262c | 1 | 2 |
| 74 | 0x4d262c | 0x4d262c | 1 | 1 |
| 75 | 0x4d2650 | 0x4d2670 | 4 | 1 |
| 76 | 0x4d2680 | 0x4d2688 | 5 | 2 |
| 77 | 0x4d2b70 | 0x4d2b74 | 1 | 2 |
| 78 | 0x4d2b78 | 0x4d2b88 | 1 | 2 |
| 79 | 0x4d2b8c | 0x4d2b98 | 1 | 2 |
| 80 | 0x4d2b9c | 0x4d2bb0 | 1 | 2 |
| 81 | 0x4d2bb4 | 0x4d2bc4 | 1 | 2 |
| 82 | 0x4d2bc8 | 0x4d2bdc | 1 | 2 |
| 83 | 0x4d2be0 | 0x4d2c9c | 1 | 2 |
| 84 | 0x4d2ca0 | 0x4d2ca8 | 1 | 1 |
| 85 | 0x4d2cac | 0x4d2cbc | 2 | 1 |
| 86 | 0x4d2cc0 | 0x4d2cc8 | 2 | 2 |
| 87 | 0x4d2ccc | 0x4d2d5c | 1 | 1 |
| 88 | 0x4d2d60 | 0x4d2d68 | 2 | 2 |
| 89 | 0x4d2d6c | 0x4d2e20 | 1 | 1 |
| 90 | 0x4d2474 | 0x4d2e28 | 4 | 0 |
| 91 | 0x4d2474 | 0x4d24a0 | 1 | 0 |
| 92 | 0x4d2474 | 0x4d24a0 | 1 | 0 |
| 93 | 0x4d24fc | 0x4d2508 | 1 | 2 |
| 94 | 0x4d2474 | 0x4d24a0 | 1 | 0 |
| 95 | 0x4d2448 | 0x4d2454 | 1 | 2 |
| 96 | 0x4d2474 | 0x4d24a0 | 1 | 0 |
| 97 | 0x4d2470 | 0x4d24a0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 97 | **Edges:** 147

```mermaid
flowchart TD
    BB0["Block 0\n0x4d212c\n0x4d2197"]
    BB1["Block 1\n0x4d2198\n0x4d21a7"]
    BB2["Block 2\n0x4d21a8\n0x4d21d3"]
    BB3["Block 3\n0x4d21d4\n0x4d220b"]
    BB4["Block 4\n0x4d220c\n0x4d222b"]
    BB5["Block 5\n0x4d222c\n0x4d2243"]
    BB6["Block 6\n0x4d2244\n0x4d224f"]
    BB7["Block 7\n0x4d2250\n0x4d2277"]
    BB8["Block 8\n0x4d2278\n0x4d228b"]
    BB9["Block 9\n0x4d228c\n0x4d22af"]
    BB10["Block 10\n0x4d22b0\n0x4d22cf"]
    BB11["Block 11\n0x4d22d0\n0x4d22e7"]
    BB12["Block 12\n0x4d22e8\n0x4d22f3"]
    BB13["Block 13\n0x4d22f4\n0x4d230f"]
    BB14["Block 14\n0x4d2310\n0x4d231b"]
    BB15["Block 15\n0x4d231c\n0x4d2353"]
    BB16["Block 16\n0x4d2354\n0x4d2363"]
    BB17["Block 17\n0x4d2364\n0x4d2373"]
    BB18["Block 18\n0x4d2374\n0x4d2377"]
    BB19["Block 19\n0x4d2378\n0x4d237f"]
    BB20["Block 20\n0x4d2380\n0x4d2393"]
    BB21["Block 21\n0x4d2394\n0x4d23a7"]
    BB22["Block 22\n0x4d23a8\n0x4d23b7"]
    BB23["Block 23\n0x4d23b8\n0x4d23d3"]
    BB24["Block 24\n0x4d23d4\n0x4d23e3"]
    BB25["Block 25\n0x4d23e4\n0x4d2413"]
    BB26["Block 26\n0x4d2414\n0x4d242f"]
    BB27["Block 27\n0x4d2430\n0x4d2447"]
    BB28["Block 28\n0x4d2448\n0x4d2457"]
    BB29["Block 29\n0x4d2458\n0x4d245b"]
    BB30["Block 30\n0x4d245c\n0x4d246f"]
    BB31["Block 31\n0x4d2470\n0x4d2473"]
    BB32["Block 32\n0x4d2474\n0x4d24a3"]
    BB33["Block 33\n0x4d24a4\n0x4d24d3"]
    BB34["Block 34\n0x4d24d4\n0x4d24e3"]
    BB35["Block 35\n0x4d24e4\n0x4d24fb"]
    BB36["Block 36\n0x4d24fc\n0x4d250b"]
    BB37["Block 37\n0x4d250c\n0x4d250f"]
    BB38["Block 38\n0x4d2510\n0x4d258f"]
    BB39["Block 39\n0x4d2590\n0x4d2597"]
    BB40["Block 40\n0x4d2598\n0x4d259b"]
    BB41["Block 41\n0x4d259c\n0x4d2607"]
    BB42["Block 42\n0x4d2608\n0x4d260f"]
    BB43["Block 43\n0x4d2610\n0x4d2617"]
    BB44["Block 44\n0x4d2618\n0x4d2633"]
    BB45["Block 45\n0x4d2634\n0x4d2637"]
    BB46["Block 46\n0x4d2638\n0x4d2643"]
    BB47["Block 47\n0x4d2644\n0x4d2647"]
    BB48["Block 48\n0x4d2648\n0x4d264f"]
    BB49["Block 49\n0x4d2650\n0x4d2673"]
    BB50["Block 50\n0x4d2674\n0x4d267f"]
    BB51["Block 51\n0x4d2680\n0x4d268b"]
    BB52["Block 52\n0x4d268c\n0x4d26a7"]
    BB53["Block 53\n0x4d26a8\n0x4d26af"]
    BB54["Block 54\n0x4d26b0\n0x4d26ff"]
    BB55["Block 55\n0x4d2700\n0x4d2713"]
    BB56["Block 56\n0x4d2714\n0x4d2717"]
    BB57["Block 57\n0x4d2718\n0x4d2723"]
    BB58["Block 58\n0x4d2724\n0x4d2757"]
    BB59["Block 59\n0x4d2758\n0x4d275f"]
    BB60["Block 60\n0x4d2760\n0x4d2767"]
    BB61["Block 61\n0x4d2768\n0x4d276b"]
    BB62["Block 62\n0x4d276c\n0x4d2777"]
    BB63["Block 63\n0x4d2778\n0x4d278b"]
    BB64["Block 64\n0x4d278c\n0x4d281b"]
    BB65["Block 65\n0x4d281c\n0x4d284f"]
    BB66["Block 66\n0x4d2850\n0x4d285b"]
    BB67["Block 67\n0x4d285c\n0x4d2863"]
    BB68["Block 68\n0x4d2864\n0x4d28bf"]
    BB69["Block 69\n0x4d28c0\n0x4d28d7"]
    BB70["Block 70\n0x4d28d8\n0x4d28df"]
    BB71["Block 71\n0x4d28e0\n0x4d2987"]
    BB72["Block 72\n0x4d2988\n0x4d298f"]
    BB73["Block 73\n0x4d2990\n0x4d2993"]
    BB74["Block 74\n0x4d2994\n0x4d2a9b"]
    BB75["Block 75\n0x4d2a9c\n0x4d2a9f"]
    BB76["Block 76\n0x4d2aa0\n0x4d2aab"]
    BB77["Block 77\n0x4d2aac\n0x4d2ab3"]
    BB78["Block 78\n0x4d2ab4\n0x4d2adb"]
    BB79["Block 79\n0x4d2adc\n0x4d2b37"]
    BB80["Block 80\n0x4d2b38\n0x4d2b5f"]
    BB81["Block 81\n0x4d2b60\n0x4d2b6b"]
    BB82["Block 82\n0x4d2b6c\n0x4d2b6f"]
    BB83["Block 83\n0x4d2b70\n0x4d2b77"]
    BB84["Block 84\n0x4d2b78\n0x4d2b8b"]
    BB85["Block 85\n0x4d2b8c\n0x4d2b9b"]
    BB86["Block 86\n0x4d2b9c\n0x4d2bb3"]
    BB87["Block 87\n0x4d2bb4\n0x4d2bc7"]
    BB88["Block 88\n0x4d2bc8\n0x4d2bdf"]
    BB89["Block 89\n0x4d2be0\n0x4d2c9f"]
    BB90["Block 90\n0x4d2ca0\n0x4d2cab"]
    BB91["Block 91\n0x4d2cac\n0x4d2cbf"]
    BB92["Block 92\n0x4d2cc0\n0x4d2ccb"]
    BB93["Block 93\n0x4d2ccc\n0x4d2d5f"]
    BB94["Block 94\n0x4d2d60\n0x4d2d6b"]
    BB95["Block 95\n0x4d2d6c\n0x4d2e23"]
    BB96["Block 96\n0x4d2e24\n0x4d2e2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB32
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB32
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB31
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB30
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB33
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB27
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB33 -->|"CONDITIONAL JUMP"| BB31
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB35
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB32
    BB38 -->|"UNCONDITIONAL JUMP"| BB53
    BB39 -->|"UNCONDITIONAL JUMP"| BB41
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB45
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB47
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB50
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB49
    BB45 -->|"CONDITIONAL JUMP"| BB50
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB49
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB83
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB60
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB62
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB62
    BB58 -->|"CONDITIONAL JUMP"| BB62
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB54
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB63
    BB62 -->|"CONDITIONAL JUMP"| BB54
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB51
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB40
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB78
    BB66 -->|"UNCONDITIONAL JUMP"| BB75
    BB67 -->|"UNCONDITIONAL JUMP"| BB76
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB71
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB74
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB39
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB67
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB68
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB80
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"UNCONDITIONAL JUMP"| BB66
    BB83 -->|"CONDITIONAL JUMP"| BB31
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB32
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB32
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB96
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB96
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB96
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB91
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB94
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB92
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"UNCONDITIONAL JUMP"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d212c | 0x4d2197 | 27 |
| 1 | 0x4d2198 | 0x4d21a7 | 4 |
| 2 | 0x4d21a8 | 0x4d21d3 | 11 |
| 3 | 0x4d21d4 | 0x4d220b | 14 |
| 4 | 0x4d220c | 0x4d222b | 8 |
| 5 | 0x4d222c | 0x4d2243 | 6 |
| 6 | 0x4d2244 | 0x4d224f | 3 |
| 7 | 0x4d2250 | 0x4d2277 | 10 |
| 8 | 0x4d2278 | 0x4d228b | 5 |
| 9 | 0x4d228c | 0x4d22af | 9 |
| 10 | 0x4d22b0 | 0x4d22cf | 8 |
| 11 | 0x4d22d0 | 0x4d22e7 | 6 |
| 12 | 0x4d22e8 | 0x4d22f3 | 3 |
| 13 | 0x4d22f4 | 0x4d230f | 7 |
| 14 | 0x4d2310 | 0x4d231b | 3 |
| 15 | 0x4d231c | 0x4d2353 | 14 |
| 16 | 0x4d2354 | 0x4d2363 | 4 |
| 17 | 0x4d2364 | 0x4d2373 | 4 |
| 18 | 0x4d2374 | 0x4d2377 | 1 |
| 19 | 0x4d2378 | 0x4d237f | 2 |
| 20 | 0x4d2380 | 0x4d2393 | 5 |
| 21 | 0x4d2394 | 0x4d23a7 | 5 |
| 22 | 0x4d23a8 | 0x4d23b7 | 4 |
| 23 | 0x4d23b8 | 0x4d23d3 | 7 |
| 24 | 0x4d23d4 | 0x4d23e3 | 4 |
| 25 | 0x4d23e4 | 0x4d2413 | 12 |
| 26 | 0x4d2414 | 0x4d242f | 7 |
| 27 | 0x4d2430 | 0x4d2447 | 6 |
| 28 | 0x4d2448 | 0x4d2457 | 4 |
| 29 | 0x4d2458 | 0x4d245b | 1 |
| 30 | 0x4d245c | 0x4d246f | 5 |
| 31 | 0x4d2470 | 0x4d2473 | 1 |
| 32 | 0x4d2474 | 0x4d24a3 | 12 |
| 33 | 0x4d24a4 | 0x4d24d3 | 12 |
| 34 | 0x4d24d4 | 0x4d24e3 | 4 |
| 35 | 0x4d24e4 | 0x4d24fb | 6 |
| 36 | 0x4d24fc | 0x4d250b | 4 |
| 37 | 0x4d250c | 0x4d250f | 1 |
| 38 | 0x4d2510 | 0x4d258f | 32 |
| 39 | 0x4d2590 | 0x4d2597 | 2 |
| 40 | 0x4d2598 | 0x4d259b | 1 |
| 41 | 0x4d259c | 0x4d2607 | 27 |
| 42 | 0x4d2608 | 0x4d260f | 2 |
| 43 | 0x4d2610 | 0x4d2617 | 2 |
| 44 | 0x4d2618 | 0x4d2633 | 7 |
| 45 | 0x4d2634 | 0x4d2637 | 1 |
| 46 | 0x4d2638 | 0x4d2643 | 3 |
| 47 | 0x4d2644 | 0x4d2647 | 1 |
| 48 | 0x4d2648 | 0x4d264f | 2 |
| 49 | 0x4d2650 | 0x4d2673 | 9 |
| 50 | 0x4d2674 | 0x4d267f | 3 |
| 51 | 0x4d2680 | 0x4d268b | 3 |
| 52 | 0x4d268c | 0x4d26a7 | 7 |
| 53 | 0x4d26a8 | 0x4d26af | 2 |
| 54 | 0x4d26b0 | 0x4d26ff | 20 |
| 55 | 0x4d2700 | 0x4d2713 | 5 |
| 56 | 0x4d2714 | 0x4d2717 | 1 |
| 57 | 0x4d2718 | 0x4d2723 | 3 |
| 58 | 0x4d2724 | 0x4d2757 | 13 |
| 59 | 0x4d2758 | 0x4d275f | 2 |
| 60 | 0x4d2760 | 0x4d2767 | 2 |
| 61 | 0x4d2768 | 0x4d276b | 1 |
| 62 | 0x4d276c | 0x4d2777 | 3 |
| 63 | 0x4d2778 | 0x4d278b | 5 |
| 64 | 0x4d278c | 0x4d281b | 36 |
| 65 | 0x4d281c | 0x4d284f | 13 |
| 66 | 0x4d2850 | 0x4d285b | 3 |
| 67 | 0x4d285c | 0x4d2863 | 2 |
| 68 | 0x4d2864 | 0x4d28bf | 23 |
| 69 | 0x4d28c0 | 0x4d28d7 | 6 |
| 70 | 0x4d28d8 | 0x4d28df | 2 |
| 71 | 0x4d28e0 | 0x4d2987 | 42 |
| 72 | 0x4d2988 | 0x4d298f | 2 |
| 73 | 0x4d2990 | 0x4d2993 | 1 |
| 74 | 0x4d2994 | 0x4d2a9b | 66 |
| 75 | 0x4d2a9c | 0x4d2a9f | 1 |
| 76 | 0x4d2aa0 | 0x4d2aab | 3 |
| 77 | 0x4d2aac | 0x4d2ab3 | 2 |
| 78 | 0x4d2ab4 | 0x4d2adb | 10 |
| 79 | 0x4d2adc | 0x4d2b37 | 23 |
| 80 | 0x4d2b38 | 0x4d2b5f | 10 |
| 81 | 0x4d2b60 | 0x4d2b6b | 3 |
| 82 | 0x4d2b6c | 0x4d2b6f | 1 |
| 83 | 0x4d2b70 | 0x4d2b77 | 2 |
| 84 | 0x4d2b78 | 0x4d2b8b | 5 |
| 85 | 0x4d2b8c | 0x4d2b9b | 4 |
| 86 | 0x4d2b9c | 0x4d2bb3 | 6 |
| 87 | 0x4d2bb4 | 0x4d2bc7 | 5 |
| 88 | 0x4d2bc8 | 0x4d2bdf | 6 |
| 89 | 0x4d2be0 | 0x4d2c9f | 48 |
| 90 | 0x4d2ca0 | 0x4d2cab | 3 |
| 91 | 0x4d2cac | 0x4d2cbf | 5 |
| 92 | 0x4d2cc0 | 0x4d2ccb | 3 |
| 93 | 0x4d2ccc | 0x4d2d5f | 37 |
| 94 | 0x4d2d60 | 0x4d2d6b | 3 |
| 95 | 0x4d2d6c | 0x4d2e23 | 46 |
| 96 | 0x4d2e24 | 0x4d2e2b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 5 | 9 |
| 5 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 11 | 15 |
| 10 | 16 |
| 16 | 17 |
| 16 | 18 |
| 16 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 19 | 25 |
| 25 | 26 |
| 25 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 36 | 40 |
| 37 | 41 |
| 41 | 42 |
| 37 | 43 |
| 36 | 44 |
| 46 | 47 |
| 51 | 52 |
| 53 | 54 |
| 57 | 58 |
| 58 | 59 |
| 58 | 60 |
| 58 | 61 |
| 61 | 62 |
| 61 | 63 |
| 57 | 64 |
| 66 | 67 |
| 67 | 68 |
| 66 | 69 |
| 69 | 70 |
| 70 | 71 |
| 69 | 72 |
| 72 | 73 |
| 73 | 74 |
| 66 | 75 |
| 76 | 77 |
| 77 | 78 |
| 78 | 79 |
| 79 | 80 |
| 80 | 81 |
| 81 | 82 |
| 82 | 83 |
| 83 | 84 |
| 83 | 85 |
| 85 | 86 |
| 86 | 87 |
| 86 | 88 |
| 88 | 89 |
| 33 | 93 |
| 30 | 95 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Number | typedef Int32 sdword |
| parameter | Ferocity | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31b830, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31eda0, 8) |
| call_arg | callee: (ram, 0x32e390, 8) |
| call_arg | callee: (ram, 0x32dc20, 8) |
| call_arg | callee: (ram, 0x326280, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31eda0, 8) |
| call_arg | callee: (ram, 0x322f20, 8) |
| call_arg | callee: (ram, 0x32b250, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000bb4, 8) |
| global_write | addr: (unique, 0x282500, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateAttackWave["CreateAttackWave"]
    Update_caller["Update"]
    Update_caller --> CreateAttackWave
    FindPlayerCoors_callee["FindPlayerCoors"]
    CreateAttackWave -->|"call"| FindPlayerCoors_callee
    FindPlayerPed_callee["FindPlayerPed"]
    CreateAttackWave -->|"call"| FindPlayerPed_callee
    AreNodesLoadedForArea_callee["AreNodesLoadedForArea"]
    CreateAttackWave -->|"call"| AreNodesLoadedForArea_callee
    RequestModel_callee["RequestModel"]
    CreateAttackWave -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    CreateAttackWave -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    CreateAttackWave -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    CreateAttackWave -->|"call"| RequestModel_callee
    rand_callee["rand"]
    CreateAttackWave -->|"call"| rand_callee
    rand_callee["rand"]
    CreateAttackWave -->|"call"| rand_callee
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    CreateAttackWave -->|"call"| FindGroundZFor3DCoord_callee
    GenerateNewOne_callee["GenerateNewOne"]
    CreateAttackWave -->|"call"| GenerateNewOne_callee
    GenerateCarCreationCoors2_callee["GenerateCarCreationCoors2"]
    CreateAttackWave -->|"call"| GenerateCarCreationCoors2_callee
    IsSphereVisible_callee["IsSphereVisible"]
    CreateAttackWave -->|"call"| IsSphereVisible_callee
    Normalise_callee["Normalise"]
    CreateAttackWave -->|"call"| Normalise_callee
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    CreateAttackWave -->|"call"| FindGroundZFor3DCoord_callee
    operator_new_callee["operator_new"]
    CreateAttackWave -->|"call"| operator_new_callee
    CCivilianPed_callee["CCivilianPed"]
    CreateAttackWave -->|"call"| CCivilianPed_callee
    SetCharCreatedBy_callee["SetCharCreatedBy"]
    CreateAttackWave -->|"call"| SetCharCreatedBy_callee
    Add_callee["Add"]
    CreateAttackWave -->|"call"| Add_callee
    operator_new_callee["operator_new"]
    CreateAttackWave -->|"call"| operator_new_callee
    CTaskComplexKillPedOnFoot_callee["CTaskComplexKillPedOnFoot"]
    CreateAttackWave -->|"call"| CTaskComplexKillPedOnFoot_callee
    CEventScriptCommand_callee["CEventScriptCommand"]
    CreateAttackWave -->|"call"| CEventScriptCommand_callee
    Add_callee["Add"]
    CreateAttackWave -->|"call"| Add_callee
    rand_callee["rand"]
    CreateAttackWave -->|"call"| rand_callee
    GiveWeapon_callee["GiveWeapon"]
    CreateAttackWave -->|"call"| GiveWeapon_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    CreateAttackWave -->|"call"| SetCurrentWeapon_callee
    SetEntityBlip_callee["SetEntityBlip"]
    CreateAttackWave -->|"call"| SetEntityBlip_callee
    ChangeBlipScale_callee["ChangeBlipScale"]
    CreateAttackWave -->|"call"| ChangeBlipScale_callee
    ChangeBlipColour_callee["ChangeBlipColour"]
    CreateAttackWave -->|"call"| ChangeBlipColour_callee
    _CEventScriptCommand_callee["~CEventScriptCommand"]
    CreateAttackWave -->|"call"| _CEventScriptCommand_callee
    rand_callee["rand"]
    CreateAttackWave -->|"call"| rand_callee
    rand_callee["rand"]
    CreateAttackWave -->|"call"| rand_callee
    PickGangCar_callee["PickGangCar"]
    CreateAttackWave -->|"call"| PickGangCar_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    CreateAttackWave -->|"call"| FindPlayerCoors_callee
    GenerateOneEmergencyServicesCar_callee["GenerateOneEmergencyServicesCar"]
    CreateAttackWave -->|"call"| GenerateOneEmergencyServicesCar_callee
    RegisterReference_callee["RegisterReference"]
    CreateAttackWave -->|"call"| RegisterReference_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    CreateAttackWave -->|"call"| FindPlayerCoors_callee
    JoinCarWithRoadSystemGotoCoors_callee["JoinCarWithRoadSystemGotoCoors"]
    CreateAttackWave -->|"call"| JoinCarWithRoadSystemGotoCoors_callee
    FindPlayerPed_callee["FindPlayerPed"]
    CreateAttackWave -->|"call"| FindPlayerPed_callee
    SetUpDriverAndPassengersForVehicle_callee["SetUpDriverAndPassengersForVehicle"]
    CreateAttackWave -->|"call"| SetUpDriverAndPassengersForVehicle_callee
    SetPedDecisionMakerType_callee["SetPedDecisionMakerType"]
    CreateAttackWave -->|"call"| SetPedDecisionMakerType_callee
    GiveDelayedWeapon_callee["GiveDelayedWeapon"]
    CreateAttackWave -->|"call"| GiveDelayedWeapon_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    CreateAttackWave -->|"call"| SetCurrentWeapon_callee
    operator_new_callee["operator_new"]
    CreateAttackWave -->|"call"| operator_new_callee
    FindPlayerPed_callee["FindPlayerPed"]
    CreateAttackWave -->|"call"| FindPlayerPed_callee
    CTaskSimpleGangDriveBy_callee["CTaskSimpleGangDriveBy"]
    CreateAttackWave -->|"call"| CTaskSimpleGangDriveBy_callee
    CEventScriptCommand_callee["CEventScriptCommand"]
    CreateAttackWave -->|"call"| CEventScriptCommand_callee
    Add_callee["Add"]
    CreateAttackWave -->|"call"| Add_callee
    _CEventScriptCommand_callee["~CEventScriptCommand"]
    CreateAttackWave -->|"call"| _CEventScriptCommand_callee
    SetEntityBlip_callee["SetEntityBlip"]
    CreateAttackWave -->|"call"| SetEntityBlip_callee
    ChangeBlipScale_callee["ChangeBlipScale"]
    CreateAttackWave -->|"call"| ChangeBlipScale_callee
    ChangeBlipColour_callee["ChangeBlipColour"]
    CreateAttackWave -->|"call"| ChangeBlipColour_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGangWars` | `0x4d0fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4d2168` | No | Yes | FindPlayerCoors |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4d217c` | No | Yes | FindPlayerPed |
| `AreNodesLoadedForArea` | `CPathFind` | `0x31b830` | `0x4d21cc` | No | Yes | AreNodesLoadedForArea |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4d2268` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4d230c` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4d2460` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4d246c` | No | Yes | RequestModel |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4d259c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4d25c0` | No | Yes | rand |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x4d25f4` | No | Yes | FindGroundZFor3DCoord |
| `GenerateNewOne` | `CPickups` | `0x32e390` | `0x4d2670` | No | Yes | GenerateNewOne |
| `GenerateCarCreationCoors2` | `CCarCtrl` | `0x32dc20` | `0x4d26f8` | No | Yes | GenerateCarCreationCoors2 |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x4d270c` | No | Yes | IsSphereVisible |
| `Normalise` | `CVector` | `0x32b8a0` | `0x4d27a4` | No | Yes | Normalise |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x4d2884` | No | Yes | FindGroundZFor3DCoord |
| `operator_new` | `CPed` | `0x322f20` | `0x4d2898` | No | Yes | operator_new |
| `CCivilianPed` | `CCivilianPed` | `0x32b250` | `0x4d28b4` | No | Yes | CCivilianPed |
| `SetCharCreatedBy` | `CPed` | `0x322d90` | `0x4d28e8` | No | Yes | SetCharCreatedBy |
| `Add` | `CWorld` | `0x32b1e0` | `0x4d28f0` | No | Yes | Add |
| `operator_new` | `CTask` | `0x32c460` | `0x4d28f8` | No | Yes | operator_new |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x328040` | `0x4d2918` | No | Yes | CTaskComplexKillPedOnFoot |
| `CEventScriptCommand` | `CEventScriptCommand` | `0x319b90` | `0x4d292c` | No | Yes | CEventScriptCommand |
| `Add` | `CEventGroup` | `0x3196e0` | `0x4d2940` | No | Yes | Add |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4d2944` | No | Yes | rand |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4d299c` | No | Yes | GiveWeapon |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x4d29a8` | No | Yes | SetCurrentWeapon |
| `SetEntityBlip` | `CRadar` | `0x31cde0` | `0x4d2a70` | No | Yes | SetEntityBlip |
| `ChangeBlipScale` | `CRadar` | `0x32ce80` | `0x4d2a7c` | No | Yes | ChangeBlipScale |
| `ChangeBlipColour` | `CRadar` | `0x32d820` | `0x4d2a88` | No | Yes | ChangeBlipColour |
| `~CEventScriptCommand` | `CEventScriptCommand` | `0x32bae0` | `0x4d2a90` | No | Yes | ~CEventScriptCommand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4d2ab4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4d2abc` | No | Yes | rand |
| `PickGangCar` | `CPopulation` | `0x32ebe0` | `0x4d2ba8` | No | Yes | PickGangCar |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4d2bcc` | No | Yes | FindPlayerCoors |
| `GenerateOneEmergencyServicesCar` | `CCarCtrl` | `0x3214f0` | `0x4d2bd4` | No | Yes | GenerateOneEmergencyServicesCar |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x4d2be4` | No | Yes | RegisterReference |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4d2bf0` | No | Yes | FindPlayerCoors |
| `JoinCarWithRoadSystemGotoCoors` | `CCarCtrl` | `0x31df60` | `0x4d2c0c` | No | Yes | JoinCarWithRoadSystemGotoCoors |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4d2c34` | No | Yes | FindPlayerPed |
| `SetUpDriverAndPassengersForVehicle` | `CCarCtrl` | `0x329240` | `0x4d2c90` | No | Yes | SetUpDriverAndPassengersForVehicle |
| `SetPedDecisionMakerType` | `CPedIntelligence` | `0x32f0c0` | `0x4d2ca8` | No | Yes | SetPedDecisionMakerType |
| `GiveDelayedWeapon` | `CPed` | `0x324140` | `0x4d2cd8` | No | Yes | GiveDelayedWeapon |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x4d2cec` | No | Yes | SetCurrentWeapon |
| `operator_new` | `CTask` | `0x32c460` | `0x4d2cf4` | No | Yes | operator_new |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4d2d00` | No | Yes | FindPlayerPed |
| `CTaskSimpleGangDriveBy` | `CTaskSimpleGangDriveBy` | `0x3259b0` | `0x4d2d24` | No | Yes | CTaskSimpleGangDriveBy |
| `CEventScriptCommand` | `CEventScriptCommand` | `0x319b90` | `0x4d2d38` | No | Yes | CEventScriptCommand |
| `Add` | `CEventGroup` | `0x3196e0` | `0x4d2d54` | No | Yes | Add |
| `~CEventScriptCommand` | `CEventScriptCommand` | `0x32bae0` | `0x4d2d5c` | No | Yes | ~CEventScriptCommand |
| `SetEntityBlip` | `CRadar` | `0x31cde0` | `0x4d2df0` | No | Yes | SetEntityBlip |
| `ChangeBlipScale` | `CRadar` | `0x32ce80` | `0x4d2dfc` | No | Yes | ChangeBlipScale |
| `ChangeBlipColour` | `CRadar` | `0x32d820` | `0x4d2e08` | No | Yes | ChangeBlipColour |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871e50` | — | — | INDIRECTION | No | Yes |
| `0x8b5918` | — | — | DATA | No | Yes |
| `0x4d1120` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d127c` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d13ec` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CGangWars`

```mermaid
classDiagram
    class CGangWars {
        undefined ?
        GangWarFightingGoingOn()
        TellStreamingWhichGangsAreNeeded()
        AddKillToProvocation()
        GangWarGoingOn()
        Load()
    }
    note "No inheritance relations found"
```

