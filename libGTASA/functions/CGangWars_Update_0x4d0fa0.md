_Part 1 of 2_ | [Next part](CGangWars_Update_0x4d0fa0_2.md)

---

# Function: `Update`

> **Qualified Name:** `CGangWars::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d0fa0` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 903 |
| **Body Range** | `0x4d0fa0` .. `0x4d1dbb` |

## Function Metadata

**Comment:**

gangwars.cpp:273
DWARF DIE: 56ee12
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d0fa0
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayerOnAMission @ 0x321000 | CTheScripts
 * CALLEE: EndGangWar @ 0x4d1dbc | CGangWars
 * CALLEE: UpdateTerritoryUnderControlPercentage @ 0x4d1f78 | CGangWars
 * CALLEE: IsCoopGameGoingOn @ 0x322b10 | CGameLogic
 * CALLEE: StartOffensiveGangWar @ 0x4cfb84 | CGangWars
 * CALLEE: CreateAttackWave @ 0x4d212c | CGangWars
 * CALLEE: AttackWaveOvercome @ 0x4d2e2c | CGangWars
 * CALLEE: ReleasePedsInAttackWave @ 0x4d0b20 | CGangWars
 * CALLEE: SetVehicleCreatedBy @ 0x31d660 | CVehicle
 * CALLEE: MakePlayerGainInfluenceInZone @ 0x4d2f84 | CGangWars
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: AddMessage @ 0x328460 | CMessages
 * CALLEE: AddToPreviousBriefArray @ 0x324510 | CMessages
 * CALLEE: DoStuffWhenPlayerVictorious @ 0x4d09b4 | CGangWars
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: FillZonesWithGangColours @ 0x329bf0 | CTheZones
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: CreateDefendingGroup @ 0x4d3078 | CGangWars
 * CALLEE: StartDefensiveGangWar @ 0x4d056c | CGangWars
 * CALLEE: DecrementStat @ 0x32a100 | CStats
 * CALLEE: ClearBlip @ 0x31e3f0 | CRadar
 * CALLEE: ChangeBlipDisplay @ 0x31bcf0 | CRadar
 * CALLEE: StreamZoneModels_Gangs @ 0x328be0 | CStreaming
 * TYPE: undefined2 | undefined2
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
 * TYPE: GxtChar * | GxtChar
 * TYPE: int | int
 * TYPE: eBlipDisplay | eBlipDisplay
 * TYPE: CVehicle * | CVehicle
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* gangwars.cpp:273
   DWARF DIE: 56ee12
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGangWars::Update(void)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  float fVar5;
  float fVar6;
  CVehiclePool *pCVar7;
  Bool8 BVar8;
  bool bVar9;
  Int32 Ferocity;
  Int32 IVar10;
  int iVar11;
  GxtChar *pGVar12;
  CVehicle *pCVar13;
  eBlipDisplay DispFlag;
  long lVar14;
  uint uVar15;
  long lVar16;
  char *Ident;
  undefined2 uVar17;
  undefined2 uVar18;
  CVector CVar19;
  CVector local_70;
  
  BVar8 = CTheScripts::IsPlayerOnAMission();
  if (((BVar8 != '\0') && (bIsPlayerOnAMission == false)) && (NumSpecificZones == 0)) {
    EndGangWar(true);
  }
  BVar8 = CTheScripts::IsPlayerOnAMission();
                    /* Begin: inline bool IsCutsceneProcessing(void) */
  bIsPlayerOnAMission = BVar8 != '\0';
  if (CCutsceneMgr::ms_cutsceneProcessing != false) {
    return;
  }
  if ((char)CTimer::m_FrameCounter == '8') {
    UpdateTerritoryUnderControlPercentage();
  }
  if (bGangWarsActive == false) {
    return;
  }
  bVar9 = CGameLogic::IsCoopGameGoingOn();
  if (bVar9) {
    return;
  }
                    /* Begin: inline float GetTimeStep(void) */
  Provocation = Provocation + CTimer::ms_fTimeStep * -0.0005;
  if (Provocation <= 0.0) {
    Provocation = 0.0;
  }
  switch(State) {
  case 0:
    if (2.1 < Provocation) {
      StartOffensiveGangWar();
      goto joined_r0x004d1420;
    }
    goto LAB_004d1634;
  case 1:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if ((CTimer::m_snTimeInMilliseconds <= TimeStarted + 10000) ||
       (bVar9 = CreateAttackWave(WarFerocity & (WarFerocity >> 0x1f ^ 0xffffffffU),0), !bVar9))
    goto joined_r0x004d1420;
    State = 2;
    TimeStarted = CTimer::m_snTimeInMilliseconds;
    break;
  case 2:
    bVar9 = AttackWaveOvercome();
    if (!bVar9) goto joined_r0x004d1420;
    ReleasePedsInAttackWave(false,false);
    pCVar7 = CPools::ms_pVehiclePool;
                    /* Begin: inline void ReleaseCarsInAttackWave(void)
                       Unresolved local var: CVehiclePool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
    iVar11 = CPools::ms_pVehiclePool->m_nSize;
    if (iVar11 != 0) {
      lVar14 = (long)iVar11;
      lVar16 = lVar14 * 0xc68;
      do {
        lVar14 = lVar14 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
        if (((-1 < (char)pCVar7->m_aFlags[lVar14]) &&
            (pCVar13 = (CVehicle *)(pCVar7->m_aStorage[-1] + lVar16), pCVar13 != (CVehicle *)0x0))
           && (((ulong)pCVar13->m_nVehicleFlags >> 0x2b & 1) != 0)) {
          pCVar13->m_nVehicleFlags =
               (CVehicleFlags)((ulong)pCVar13->m_nVehicleFlags & 0xfffff7ffffffffff);
          CVehicle::SetVehicleCreatedBy(pCVar13,1,false);
        }
        iVar11 = iVar11 + -1;
        lVar16 = lVar16 + -0xc68;
      } while (iVar11 != 0);
    }
    bVar9 = MakePlayerGainInfluenceInZone(0.3);
    if (bVar9) goto LAB_004d1418;
    pGVar12 = CText::Get(&TheText,"GW_CLR1");
    CMessages::AddMessage("GW_CLR1",pGVar12,0x1194,1,true);
    pGVar12 = CText::Get(&TheText,"GW_CLR1");
    CMessages::AddToPreviousBriefArray("GW_CLR1",pGVar12,-1,-1,-1,-1,-1,-1,(GxtChar *)0x0);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    State = 3;
LAB_004d1394:
    TimeStarted = CTimer::m_snTimeInMilliseconds;
    break;
  case 3:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if ((CTimer::m_snTimeInMilliseconds <= TimeStarted + 10000) ||
       (bVar9 = CreateAttackWave(WarFerocity + 1U & ((int)(WarFerocity + 1U) >> 0x1f ^ 0xffffffffU),
                                 1), !bVar9)) goto joined_r0x004d1420;
    State = 4;
    TimeStarted = CTimer::m_snTimeInMilliseconds;
    break;
  case 4:
    bVar9 = AttackWaveOvercome();
    if (bVar9) {
      ReleasePedsInAttackWave(false,false);
      pCVar7 = CPools::ms_pVehiclePool;
                    /* Begin: inline void ReleaseCarsInAttackWave(void)
                       Unresolved local var: CVehiclePool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
      iVar11 = CPools::ms_pVehiclePool->m_nSize;
      if (iVar11 != 0) {
        lVar14 = (long)iVar11;
        lVar16 = lVar14 * 0xc68;
        do {
          lVar14 = lVar14 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
          if (((-1 < (char)pCVar7->m_aFlags[lVar14]) &&
              (pCVar13 = (CVehicle *)(pCVar7->m_aStorage[-1] + lVar16), pCVar13 != (CVehicle *)0x0))
             && (((ulong)pCVar13->m_nVehicleFlags >> 0x2b & 1) != 0)) {
            pCVar13->m_nVehicleFlags =
                 (CVehicleFlags)((ulong)pCVar13->m_nVehicleFlags & 0xfffff7ffffffffff);
            CVehicle::SetVehicleCreatedBy(pCVar13,1,false);
          }
          iVar11 = iVar11 + -1;
          lVar16 = lVar16 + -0xc68;
        } while (iVar11 != 0);
      }
      bVar9 = MakePlayerGainInfluenceInZone(0.3);
      if (!bVar9) {
        pGVar12 = CText::Get(&TheText,"GW_CLR2");
        CMessages::AddMessage("GW_CLR2",pGVar12,0x1194,1,true);
        pGVar12 = CText::Get(&TheText,"GW_CLR2");
        CMessages::AddToPreviousBriefArray("GW_CLR2",pGVar12,-1,-1,-1,-1,-1,-1,(GxtChar *)0x0);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        State = 5;
        goto LAB_004d1394;
      }
LAB_004d1418:
      DoStuffWhenPlayerVictorious();
    }
    goto joined_r0x004d1420;
  case 5:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if ((CTimer::m_snTimeInMilliseconds <= TimeStarted + 10000) ||
       (bVar9 = CreateAttackWave(WarFerocity + 2U & ((int)(WarFerocity + 2U) >> 0x1f ^ 0xffffffffU),
                                 2), !bVar9)) goto joined_r0x004d1420;
    State = 6;
    TimeStarted = CTimer::m_snTimeInMilliseconds;
    break;
  case 6:
    bVar9 = AttackWaveOvercome();
    if (bVar9) {
      MakePlayerGainInfluenceInZone(1.0);
      goto LAB_004d1418;
    }
joined_r0x004d1420:
    if (State != 0) break;
    goto LAB_004d1634;
  }
                    /* Begin: lexical_block_12 - Disjoint
                       Unresolved local var: bool bPlayerInArea@[???] */
  CVar19 = FindPlayerCoors(-1);
  if (((CVar19.super_RwV3d.x < (float)(int)pZoneToFightOver->x1 + -50.0) ||
      (CVar19 = FindPlayerCoors(-1), (float)(int)pZoneToFightOver->x2 + 50.0 < CVar19.super_RwV3d.x)
      ) || (CVar19 = FindPlayerCoors(-1),
           CVar19.super_RwV3d.y < (float)(int)pZoneToFightOver->y1 + -50.0)) {
    bVar9 = false;
  }
  else {
    CVar19 = FindPlayerCoors(-1);
    bVar9 = CVar19.super_RwV3d.y <= (float)(int)pZoneToFightOver->y2 + 50.0;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if ((bVar9) || (CGame::currArea != AREA_MAIN_MAP)) {
    LastTimeInArea = CTimer::m_snTimeInMilliseconds;
    if (State == 0) goto LAB_004d1634;
LAB_004d1658:
    uVar17 = SUB42(TimeTillNextAttack,0);
    uVar18 = (short)((uint)TimeTillNextAttack >> 0x10);
    if (TimeTillNextAttack <= 30000.0) {
      uVar17 = 0x6000;
      uVar18 = 0x46ea;
    }
    TimeTillNextAttack = (float)CONCAT22(uVar18,uVar17);
  }
  else {
                    /* Begin: lexical_block_12_1 - Disjoint
                       Unresolved local var: UInt32 TimeOutside@[???]
                       Unresolved local var: UInt32 PreviousTimeOutside@[???] */
    if (CTimer::m_snTimeInMilliseconds - LastTimeInArea < 0x7531) {
                    /* Begin: inline uint32 GetPreviousTimeInMilliseconds(void) */
      if ((10000 < CTimer::m_snTimeInMilliseconds - LastTimeInArea) &&
         (CTimer::m_snPreviousTimeInMilliseconds - LastTimeInArea < 0x2711)) {
        Ident = "GW_WARN";
        goto LAB_004d15d4;
      }
    }
    else {
      State = 0;
      Provocation = 0.0;
      ReleasePedsInAttackWave(true,false);
      pCVar7 = CPools::ms_pVehiclePool;
                    /* Begin: inline void ReleaseCarsInAttackWave(void)
                       Unresolved local var: CVehiclePool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
      iVar11 = CPools::ms_pVehiclePool->m_nSize;
      if (iVar11 != 0) {
        lVar14 = (long)iVar11;
        lVar16 = lVar14 * 0xc68;
        do {
          lVar14 = lVar14 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
          if (((-1 < (char)pCVar7->m_aFlags[lVar14]) &&
              (pCVar13 = (CVehicle *)(pCVar7->m_aStorage[-1] + lVar16), pCVar13 != (CVehicle *)0x0))
             && (((ulong)pCVar13->m_nVehicleFlags >> 0x2b & 1) != 0)) {
            pCVar13->m_nVehicleFlags =
                 (CVehicleFlags)((ulong)pCVar13->m_nVehicleFlags & 0xfffff7ffffffffff);
            CVehicle::SetVehicleCreatedBy(pCVar13,1,false);
          }
          iVar11 = iVar11 + -1;
          lVar16 = lVar16 + -0xc68;
        } while (iVar11 != 0);
      }
      CTheZones::FillZonesWithGangColours(false);
      Ident = "GW_FLEE";
LAB_004d15d4:
      pGVar12 = CText::Get(&TheText,Ident);
      CMessages::AddMessage(Ident,pGVar12,0x1194,1,true);
      pGVar12 = CText::Get(&TheText,Ident);
      CMessages::AddToPreviousBriefArray(Ident,pGVar12,-1,-1,-1,-1,-1,-1,(GxtChar *)0x0);
    }
    if (State != 0) goto LAB_004d1658;
LAB_004d1634:
    BVar8 = CTheScripts::IsPlayerOnAMission();
    if ((BVar8 != '\0') || (CVar19 = FindPlayerCoors(-1), 950.0 < CVar19.super_RwV3d.z))
    goto LAB_004d1658;
  }
  if (State2 == 2) {
    bVar9 = AttackWaveOvercome();
    if (bVar9) {
      State2 = 0;
                    /* Begin: inline UInt32 CalculateTimeTillNextAttack(void)
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
      iVar11 = rand();
      TimeTillNextAttack = (float)(uint)(int)(((float)iVar11 * 4.656613e-10 * 0.9 + 0.6) * 1.08e+06)
      ;
      pGVar12 = CText::Get(&TheText,"GW_WON");
      CMessages::AddMessage("GW_WON",pGVar12,0x1194,1,true);
      pGVar12 = CText::Get(&TheText,"GW_WON");
      CMessages::AddToPreviousBriefArray("GW_WON",pGVar12,-1,-1,-1,-1,-1,-1,(GxtChar *)0x0);
                    /* Begin: inline void StrengthenPlayerInfluenceInZone(Int32 Amount) */
                    /* Begin: inline bool DoesPlayerControlThisZone(CZoneInfo * pZoneInfo) */
      bVar2 = pZoneInfoToFightOver->aGangStrengths[1];
      uVar15 = (uint)bVar2;
      if ((bVar2 == 0) ||
         (uVar1 = (uint)pZoneInfoToFightOver->aGangStrengths[2] +
                  (uint)pZoneInfoToFightOver->aGangStrengths[0], bVar2 <= uVar1 && uVar1 != uVar15))
      {
        bVar9 = false;
      }
      else {
        bVar9 = true;
      }
      if (uVar15 < 0x37) {
        uVar15 = uVar15 + 10;
        if (0x36 < uVar15) {
          uVar15 = 0x37;
        }
        pZoneInfoToFightOver->aGangStrengths[1] = (UInt8)uVar15;
      }
      if (!bVar9) {
                    /* Begin: inline bool DoesPlayerControlThisZone(CZoneInfo * pZoneInfo) */
        bVar2 = pZoneInfoToFightOver->aGangStrengths[1];
        if ((bVar2 != 0) &&
           (uVar15 = (uint)pZoneInfoToFightOver->aGangStrengths[2] +
                     (uint)pZoneInfoToFightOver->aGangStrengths[0],
           uVar15 < bVar2 || uVar15 == bVar2)) {
          CStats::IncrementStat(0xea,1.0);
        }
      }
      CTheZones::FillZonesWithGangColours(false);
      ReleasePedsInAttackWave(true,false);
      goto LAB_004d1c90;
    }
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    FightTimer = FightTimer - (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
    if (-1 < FightTimer) goto LAB_004d1c90;
    State2 = 0;
                    /* Begin: inline UInt32 CalculateTimeTillNextAttack(void)
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar11 = rand();
    TimeTillNextAttack = (float)(uint)(int)(((float)iVar11 * 4.656613e-10 * 0.9 + 0.6) * 1.08e+06);
    pGVar12 = CText::Get(&TheText,"GW_SLOW");
    CMessages::AddMessage("GW_SLOW",pGVar12,0x1194,1,true);
    pGVar12 = CText::Get(&TheText,"GW_SLOW");
    CMessages::AddToPreviousBriefArray("GW_SLOW",pGVar12,-1,-1,-1,-1,-1,-1,(GxtChar *)0x0);
    lVar16 = (long)Gang1;
    IVar10 = ReleasePedsInAttackWave(true,false);
                    /* Begin: inline void MakeEnemyGainInfluenceInZone(Int32 Gang, Int32 Points) */
                    /* Begin: inline bool DoesPlayerControlThisZone(CZoneInfo * pZoneInfo) */
    bVar2 = pZoneInfoToFightOver->aGangStrengths[1];
    uVar15 = (uint)bVar2;
    if (bVar2 == 0) {
      if (pZoneInfoToFightOver != (CZoneInfo *)0x0) {
        bVar3 = pZoneInfoToFightOver->aGangStrengths[0];
        bVar4 = pZoneInfoToFightOver->aGangStrengths[2];
        uVar15 = 0;
        bVar9 = false;
        goto LAB_004d1b80;
      }
    }
    else {
      bVar3 = pZoneInfoToFightOver->aGangStrengths[0];
      bVar4 = pZoneInfoToFightOver->aGangStrengths[2];
      bVar9 = (uint)bVar4 + (uint)bVar3 < (uint)bVar2 || (uint)bVar4 + (uint)bVar3 == (uint)bVar2;
LAB_004d1b80:
      if (((uint)bVar4 + (uint)bVar3 + uVar15 != 0) &&
         (pZoneInfoToFightOver->aGangStrengths[lVar16] =
               (char)IVar10 + (char)(IVar10 << 1) + pZoneInfoToFightOver->aGangStrengths[lVar16],
         bVar9)) {
                    /* Begin: inline bool DoesPlayerControlThisZone(CZoneInfo * pZoneInfo) */
        bVar2 = pZoneInfoToFightOver->aGangStrengths[1];
        if ((bVar2 == 0) ||
           (uVar15 = (uint)pZoneInfoToFightOver->aGangStrengths[2] +
                     (uint)pZoneInfoToFightOver->aGangStrengths[0],
           bVar2 <= uVar15 && uVar15 != bVar2)) {
          CStats::IncrementStat(0xeb,1.0);
        }
      }
    }
    CTheZones::FillZonesWithGangColours(false);
  }
  else {
    if (State2 != 1) {
      if (((State2 == 0) &&
          (BVar8 = CTheScripts::IsPlayerOnAMission(), bTrainingMission == false && BVar8 == '\0'))
         && ((pCVar13 = FindPlayerVehicle(-1,false), pCVar13 == (CVehicle *)0x0 ||
             ((pCVar13 = FindPlayerVehicle(-1,false), pCVar13->m_vehicleType != 3 &&
              (pCVar13 = FindPlayerVehicle(-1,false), pCVar13->m_vehicleType != 4)))))) {
        if (State == 0) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
          fVar5 = (float)(uint)(int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
          if (CWeather::WeatherRegion != 1) {
            fVar5 = fVar5 * 0.06;
          }
          TimeTillNextAttack = TimeTillNextAttack - fVar5;
        }
        if (TimeTillNextAttack < 0.0) {
          StartDefensiveGangWar();
        }
      }
      goto LAB_004d1c90;
    }
                    /* Begin: lexical_block_21 - Disjoint
                       Unresolved local var: float PlayerDist@[???] */
    CVar19 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar5 = CVar19.super_RwV3d.x - PointOfAttack.super_RwV3d.x;
    fVar6 = CVar19.super_RwV3d.y - PointOfAttack.super_RwV3d.y;
                    /* Begin: inline float Magnitude2D(CVector * this) */
    if (SQRT(fVar6 * fVar6 + fVar5 * fVar5) < 70.0) {
      bVar9 = CreateDefendingGroup(Ferocity);
      if (bVar9) {
        State2 = 2;
        FightTimer = FightTimer + 30000;
      }
      goto LAB_004d1c90;
    }
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    FightTimer = FightTimer - (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
    if (-1 < FightTimer) goto LAB_004d1c90;
    pGVar12 = CText::Get(&TheText,"GW_NOSH");
    CMessages::AddMessage("GW_NOSH",pGVar12,0x1194,1,true);
    pGVar12 = CText::Get(&TheText,"GW_NOSH");
    CMessages::AddToPreviousBriefArray("GW_NOSH",pGVar12,-1,-1,-1,-1,-1,-1,(GxtChar *)0x0);
                    /* Begin: inline void MakeEnemyGainInfluenceInZone(Int32 Gang, Int32 Points) */
    State2 = 0;
                    /* Begin: inline bool DoesPlayerControlThisZone(CZoneInfo * pZoneInfo) */
    bVar2 = pZoneInfoToFightOver->aGangStrengths[1];
    uVar15 = (uint)bVar2;
    if (bVar2 == 0) {
      if (pZoneInfoToFightOver != (CZoneInfo *)0x0) {
        bVar3 = pZoneInfoToFightOver->aGangStrengths[0];
        bVar4 = pZoneInfoToFightOver->aGangStrengths[2];
        uVar15 = 0;
        bVar9 = false;
        goto LAB_004d1bec;
      }
    }
    else {
      bVar3 = pZoneInfoToFightOver->aGangStrengths[0];
      bVar4 = pZoneInfoToFightOver->aGangStrengths[2];
      bVar9 = (uint)bVar4 + (uint)bVar3 < (uint)bVar2 || (uint)bVar4 + (uint)bVar3 == (uint)bVar2;
LAB_004d1bec:
      if (((uint)bVar4 + (uint)bVar3 + uVar15 != 0) &&
         (pZoneInfoToFightOver->aGangStrengths[Gang1] =
               pZoneInfoToFightOver->aGangStrengths[Gang1] + '\x1e', bVar9)) {
                    /* Begin: inline bool DoesPlayerControlThisZone(CZoneInfo * pZoneInfo) */
        bVar2 = pZoneInfoToFightOver->aGangStrengths[1];
        if ((bVar2 == 0) ||
           (uVar15 = (uint)pZoneInfoToFightOver->aGangStrengths[2] +
                     (uint)pZoneInfoToFightOver->aGangStrengths[0],
           bVar2 <= uVar15 && uVar15 != bVar2)) {
          CStats::IncrementStat(0xeb,1.0);
        }
      }
    }
    CTheZones::FillZonesWithGangColours(false);
                    /* Begin: inline UInt32 CalculateTimeTillNextAttack(void)
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar11 = rand();
    TimeTillNextAttack = (float)(uint)(int)(((float)iVar11 * 4.656613e-10 * 0.9 + 0.6) * 1.08e+06);
  }
  CStats::DecrementStat(0x44,30.0);
LAB_004d1c90:
  if (RadarBlip != 0) {
    if ((State2 | 2U) == 2) {
      CRadar::ClearBlip(RadarBlip);
      RadarBlip = 0;
    }
    else {
                    /* Begin: lexical_block_22
                       Unresolved local var: Int32 TimeShift@[???] */
      if (FightTimer < 0x1d4c1) {
        if (FightTimer < 0xea61) {
          uVar15 = 7;
          if (30000 < FightTimer) {
            uVar15 = 8;
          }
        }
        else {
          uVar15 = 9;
        }
      }
      else {
        uVar15 = 10;
      }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if ((CTimer::m_snTimeInMilliseconds & 1 << (ulong)uVar15) == 0) {
        DispFlag = BLIPDISPLAY_BLIPONLY;
      }
      else {
        DispFlag = BLIPDISPLAY_NEITHER;
      }
      CRadar::ChangeBlipDisplay(RadarBlip,DispFlag);
    }
  }
  if (State2 != 0) {
                    /* Begin: lexical_block_23
                       Unresolved local var: float DistToFight@[???] */
    CVar19 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar5 = CVar19.super_RwV3d.x - PointOfAttack.super_RwV3d.x;
    fVar6 = CVar19.super_RwV3d.y - PointOfAttack.super_RwV3d.y;
                    /* Begin: inline float Magnitude2D(CVector * this) */
    if (150.0 <= SQRT(fVar6 * fVar6 + fVar5 * fVar5)) {
      bPlayerIsCloseby = false;
    }
    else if (bPlayerIsCloseby == false) {
      CVar19 = FindPlayerCoors(-1);
      local_70.super_RwV3d.z = CVar19.super_RwV3d.z;
      local_70.super_RwV3d.x = CVar19.super_RwV3d.x;
      local_70.super_RwV3d.y = CVar19.super_RwV3d.y;
      CStreaming::StreamZoneModels_Gangs(&local_70);
      bPlayerIsCloseby = true;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d0fc0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321000, 8)` | Direct function call |
| 1 | `0x4d0fc0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4d0fc0` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4d0fc0` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4d0fc0` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4d0fc0` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4d0fc0` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4d0fc0` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4d0fc0` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4d0fc0` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4d0fc0` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4d0fc0` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4d0fc0` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4d0fc0` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4d0fc0` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4d0fc0` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4d0fc0` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4d0fc0` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4d0fc0` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4d0fc0` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4d0fc0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4d0fc0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4d0fc0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4d0fc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4d0fc0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4d0fc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4d0fc0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4d0fc0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4d0fc8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x4d0fc8` | **CBRANCH** | `` | `(ram, 0x4d0ff4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4d0fd8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa825a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x4d0fd8` | **CBRANCH** | `` | `(ram, 0x4d0ff4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4d0fe8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa8252c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x4d0fe8` | **CBRANCH** | `` | `(ram, 0x4d0ff4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4d0ff0` | **CALL** | `` | `(ram, 0x4d1dbc, 8), (const, 0x1, 1)` | Direct function call |
| 35 | `0x4d0ff0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4d0ff0` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4d0ff0` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4d0ff0` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4d0ff0` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4d0ff0` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4d0ff0` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4d0ff0` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4d0ff0` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4d0ff0` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4d0ff0` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4d0ff0` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4d0ff0` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4d0ff0` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4d0ff0` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4d0ff0` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4d0ff0` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4d0ff0` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4d0ff0` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4d0ff0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4d0ff0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4d0ff0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4d0ff0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4d0ff0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4d0ff0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4d0ff0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4d0ff0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4d0ff4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321000, 8)` | Direct function call |
| 63 | `0x4d0ff4` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4d0ff4` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4d0ff4` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4d0ff4` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4d0ff4` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4d0ff4` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4d0ff4` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4d0ff4` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4d0ff4` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4d0ff4` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x4d0ff4` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4d0ff4` | **MULTIEQUAL** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x4d0ff4` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4d0ff4` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x4d0ff4` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4d0ff4` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4d0ff4` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4d0ff4` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x4d0ff4` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4d0ff4` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4d0ff4` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4d0ff4` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4d0ff4` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4d0ff4` | **MULTIEQUAL** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4d0ff4` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4d0ff4` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x4d0ff4` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4d0ff4` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x4d0ff4` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4d0ff4` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x4d0ff4` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4d0ff4` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x4d0ff4` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4d0ff4` | **MULTIEQUAL** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x4d0ff4` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4d0ff4` | **MULTIEQUAL** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x4d0ff4` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4d0ff4` | **MULTIEQUAL** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (ram, 0xa825a4, 1), (ram, 0xa825a4, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x4d0ff4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4d0ff4` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x4d0ff4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4d0ff4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4d0ff4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4d0ff4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x4d0ff4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4d0ff4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x4d0ff4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4d0ff4` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4d0ff4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4d0ff4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4d0ff4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4d0ff4` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x4d0ff4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4d0ff4` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x4d1004` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 118 | `0x4d1018` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xca8926, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 119 | `0x4d1018` | **CBRANCH** | `` | `(ram, 0x4d103c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 120 | `0x4d101c` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (unique, 0x10000c8a, 1), (ram, 0xa82508, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4d101c` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (unique, 0x10000c8b, 1), (ram, 0xa82509, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4d101c` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (unique, 0x10000c8c, 8), (ram, 0xa82510, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x4d101c` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (unique, 0x10000c94, 8), (ram, 0xa82518, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4d101c` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (unique, 0x10000c9c, 4), (ram, 0xa82520, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x4d101c` | **MULTIEQUAL** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (unique, 0x10000ca0, 1), (register, 0x4040, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4d101c` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (unique, 0x10000ca1, 4), (ram, 0xa8252c, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4d101c` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (unique, 0x10000ca5, 4), (ram, 0xa82548, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4d101c` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (unique, 0x10000ca9, 4), (ram, 0xa8254c, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4d101c` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (unique, 0x10000cad, 4), (ram, 0xa82550, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4d101c` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (unique, 0x10000cb1, 4), (ram, 0xa82560, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4d101c` | **MULTIEQUAL** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (unique, 0x10000cb5, 4), (ram, 0xa82564, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4d101c` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (unique, 0x10000cb9, 4), (ram, 0xa8256c, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x4d101c` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (unique, 0x10000cbd, 4), (ram, 0xa82570, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x4d101c` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (unique, 0x10000cc1, 4), (ram, 0xa82574, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x4d101c` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (unique, 0x10000cc5, 4), (ram, 0xa82578, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x4d101c` | **MULTIEQUAL** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (unique, 0x10000cc9, 4), (ram, 0xa82580, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4d101c` | **MULTIEQUAL** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (unique, 0x10000ccd, 4), (ram, 0xa82584, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x4d101c` | **MULTIEQUAL** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (unique, 0x10000cd1, 1), (ram, 0xa825a4, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4d101c` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (unique, 0x10000cd2, 1), (ram, 0xca8926, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x4d101c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (unique, 0x10000cd3, 4), (ram, 0xcc2418, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x4d101c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (unique, 0x10000cd7, 8), (ram, 0xcc3bc0, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x4d101c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10000cdf, 4), (ram, 0xcdc558, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x4d101c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (unique, 0x10000ce3, 4), (ram, 0xcdc564, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x4d101c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x10000ce7, 4), (ram, 0xcdc580, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x4d101c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (unique, 0x10000ceb, 1), (ram, 0xcdc590, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x4d101c` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (unique, 0x10000cec, 2), (ram, 0xe216f6, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x4d1038` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 148 | `0x4d1038` | **COPY** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1)` | Direct copy/assignment of a value |
| 149 | `0x4d1038` | **COPY** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1)` | Direct copy/assignment of a value |
| 150 | `0x4d1038` | **COPY** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8)` | Direct copy/assignment of a value |
| 151 | `0x4d1038` | **COPY** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8)` | Direct copy/assignment of a value |
| 152 | `0x4d1038` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 153 | `0x4d1038` | **COPY** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1)` | Direct copy/assignment of a value |
| 154 | `0x4d1038` | **COPY** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4)` | Direct copy/assignment of a value |
| 155 | `0x4d1038` | **COPY** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4)` | Direct copy/assignment of a value |
| 156 | `0x4d1038` | **COPY** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4)` | Direct copy/assignment of a value |
| 157 | `0x4d1038` | **COPY** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4)` | Direct copy/assignment of a value |
| 158 | `0x4d1038` | **COPY** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4)` | Direct copy/assignment of a value |
| 159 | `0x4d1038` | **COPY** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4)` | Direct copy/assignment of a value |
| 160 | `0x4d1038` | **COPY** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4)` | Direct copy/assignment of a value |
| 161 | `0x4d1038` | **COPY** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4)` | Direct copy/assignment of a value |
| 162 | `0x4d1038` | **COPY** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4)` | Direct copy/assignment of a value |
| 163 | `0x4d1038` | **COPY** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4)` | Direct copy/assignment of a value |
| 164 | `0x4d1038` | **COPY** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4)` | Direct copy/assignment of a value |
| 165 | `0x4d1038` | **COPY** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4)` | Direct copy/assignment of a value |
| 166 | `0x4d1038` | **COPY** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1)` | Direct copy/assignment of a value |
| 167 | `0x4d1038` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 168 | `0x4d1038` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 169 | `0x4d1038` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 170 | `0x4d1038` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 171 | `0x4d1038` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 172 | `0x4d1038` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 173 | `0x4d1038` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 174 | `0x4d1038` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 175 | `0x4d1038` | **COPY** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1)` | Direct copy/assignment of a value |
| 176 | `0x4d1038` | **COPY** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1)` | Direct copy/assignment of a value |
| 177 | `0x4d1038` | **COPY** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8)` | Direct copy/assignment of a value |
| 178 | `0x4d1038` | **COPY** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8)` | Direct copy/assignment of a value |
| 179 | `0x4d1038` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 180 | `0x4d1038` | **COPY** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1)` | Direct copy/assignment of a value |
| 181 | `0x4d1038` | **COPY** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4)` | Direct copy/assignment of a value |
| 182 | `0x4d1038` | **COPY** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4)` | Direct copy/assignment of a value |
| 183 | `0x4d1038` | **COPY** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4)` | Direct copy/assignment of a value |
| 184 | `0x4d1038` | **COPY** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4)` | Direct copy/assignment of a value |
| 185 | `0x4d1038` | **COPY** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4)` | Direct copy/assignment of a value |
| 186 | `0x4d1038` | **COPY** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4)` | Direct copy/assignment of a value |
| 187 | `0x4d1038` | **COPY** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4)` | Direct copy/assignment of a value |
| 188 | `0x4d1038` | **COPY** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4)` | Direct copy/assignment of a value |
| 189 | `0x4d1038` | **COPY** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4)` | Direct copy/assignment of a value |
| 190 | `0x4d1038` | **COPY** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4)` | Direct copy/assignment of a value |
| 191 | `0x4d1038` | **COPY** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4)` | Direct copy/assignment of a value |
| 192 | `0x4d1038` | **COPY** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4)` | Direct copy/assignment of a value |
| 193 | `0x4d1038` | **COPY** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1)` | Direct copy/assignment of a value |
| 194 | `0x4d1038` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 195 | `0x4d1038` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 196 | `0x4d1038` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 197 | `0x4d1038` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 198 | `0x4d1038` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 199 | `0x4d1038` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 200 | `0x4d1038` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 201 | `0x4d1038` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 202 | `0x4d1038` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 203 | `0x4d1038` | **COPY** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1)` | Direct copy/assignment of a value |
| 204 | `0x4d1038` | **COPY** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1)` | Direct copy/assignment of a value |
| 205 | `0x4d1038` | **COPY** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8)` | Direct copy/assignment of a value |
| 206 | `0x4d1038` | **COPY** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8)` | Direct copy/assignment of a value |
| 207 | `0x4d1038` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 208 | `0x4d1038` | **COPY** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1)` | Direct copy/assignment of a value |
| 209 | `0x4d1038` | **COPY** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4)` | Direct copy/assignment of a value |
| 210 | `0x4d1038` | **COPY** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4)` | Direct copy/assignment of a value |
| 211 | `0x4d1038` | **COPY** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4)` | Direct copy/assignment of a value |
| 212 | `0x4d1038` | **COPY** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4)` | Direct copy/assignment of a value |
| 213 | `0x4d1038` | **COPY** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4)` | Direct copy/assignment of a value |
| 214 | `0x4d1038` | **COPY** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4)` | Direct copy/assignment of a value |
| 215 | `0x4d1038` | **COPY** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4)` | Direct copy/assignment of a value |
| 216 | `0x4d1038` | **COPY** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4)` | Direct copy/assignment of a value |
| 217 | `0x4d1038` | **COPY** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4)` | Direct copy/assignment of a value |
| 218 | `0x4d1038` | **COPY** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4)` | Direct copy/assignment of a value |
| 219 | `0x4d1038` | **COPY** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4)` | Direct copy/assignment of a value |
| 220 | `0x4d1038` | **COPY** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4)` | Direct copy/assignment of a value |
| 221 | `0x4d1038` | **COPY** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1)` | Direct copy/assignment of a value |
| 222 | `0x4d1038` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 223 | `0x4d1038` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 224 | `0x4d1038` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 225 | `0x4d1038` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 226 | `0x4d1038` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 227 | `0x4d1038` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 228 | `0x4d1038` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 229 | `0x4d1038` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 230 | `0x4d1038` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 231 | `0x4d1038` | **COPY** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1)` | Direct copy/assignment of a value |
| 232 | `0x4d1038` | **COPY** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1)` | Direct copy/assignment of a value |
| 233 | `0x4d1038` | **COPY** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8)` | Direct copy/assignment of a value |
| 234 | `0x4d1038` | **COPY** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8)` | Direct copy/assignment of a value |
| 235 | `0x4d1038` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 236 | `0x4d1038` | **COPY** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1)` | Direct copy/assignment of a value |
| 237 | `0x4d1038` | **COPY** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4)` | Direct copy/assignment of a value |
| 238 | `0x4d1038` | **COPY** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4)` | Direct copy/assignment of a value |
| 239 | `0x4d1038` | **COPY** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4)` | Direct copy/assignment of a value |
| 240 | `0x4d1038` | **COPY** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4)` | Direct copy/assignment of a value |
| 241 | `0x4d1038` | **COPY** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4)` | Direct copy/assignment of a value |
| 242 | `0x4d1038` | **COPY** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4)` | Direct copy/assignment of a value |
| 243 | `0x4d1038` | **COPY** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4)` | Direct copy/assignment of a value |
| 244 | `0x4d1038` | **COPY** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4)` | Direct copy/assignment of a value |
| 245 | `0x4d1038` | **COPY** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4)` | Direct copy/assignment of a value |
| 246 | `0x4d1038` | **COPY** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4)` | Direct copy/assignment of a value |
| 247 | `0x4d1038` | **COPY** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4)` | Direct copy/assignment of a value |
| 248 | `0x4d1038` | **COPY** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4)` | Direct copy/assignment of a value |
| 249 | `0x4d1038` | **COPY** | `(ram, 0xa825a4, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 250 | `0x4d1038` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 251 | `0x4d1038` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 252 | `0x4d1038` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 253 | `0x4d1038` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 254 | `0x4d1038` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 255 | `0x4d1038` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 256 | `0x4d1038` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 257 | `0x4d1038` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 258 | `0x4d1038` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 259 | `0x4d1048` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcdc590, 1), (const, 0x38, 1)` | Integer equality comparison (==) |
| 260 | `0x4d104c` | **CBRANCH** | `` | `(ram, 0x4d1054, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 261 | `0x4d1050` | **CALL** | `` | `(ram, 0x4d1f78, 8)` | Direct function call |
| 262 | `0x4d1050` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4d1050` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4d1050` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4d1050` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4d1050` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4d1050` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4d1050` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4d1050` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4d1050` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4d1050` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4d1050` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4d1050` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4d1050` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4d1050` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4d1050` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4d1050` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4d1050` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4d1050` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4d1050` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(register, 0x108, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4d1050` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4d1050` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4d1050` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4d1050` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4d1050` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4d1050` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4d1050` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4d1050` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4d1054` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x4d1054` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x4d1054` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x4d1054` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x4d1054` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x4d1054` | **MULTIEQUAL** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (ram, 0xa82524, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x4d1054` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x4d1054` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x4d1054` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x4d1054` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x4d1054` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x4d1054` | **MULTIEQUAL** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (ram, 0xa82564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x4d1054` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x4d1054` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x4d1054` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x4d1054` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x4d1054` | **MULTIEQUAL** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (ram, 0xa82580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x4d1054` | **MULTIEQUAL** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (ram, 0xa82584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x4d1054` | **MULTIEQUAL** | `(ram, 0xa825a4, 1)` | `(register, 0x108, 1), (ram, 0xa825a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x4d1054` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x4d1054` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x4d1054` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x4d1054` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x4d1054` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x4d1054` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x4d1054` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x4d1054` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x4d1060` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa82508, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 317 | `0x4d1060` | **CBRANCH** | `` | `(ram, 0x4d101c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 318 | `0x4d1064` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b10, 8)` | Direct function call |
| 319 | `0x4d1064` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4d1064` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4d1064` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4d1064` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4d1064` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4d1064` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4d1064` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4d1064` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4d1064` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4d1064` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4d1064` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4d1064` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4d1064` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4d1064` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4d1064` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4d1064` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4d1064` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4d1064` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4d1064` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4d1064` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4d1064` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4d1064` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4d1064` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4d1064` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4d1064` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4d1064` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4d1064` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4d1068` | **CBRANCH** | `` | `(ram, 0x4d101c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 347 | `0x4d109c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0xba03126f, 4)` | Floating-point multiplication |
| 348 | `0x4d109c` | **FLOAT_ADD** | `(unique, 0x100004c0, 4)` | `(ram, 0xa82550, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 349 | `0x4d10a0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x100004c0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 350 | `0x4d10a0` | **CBRANCH** | `` | `(ram, 0x4d10a4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 351 | `0x4d10a0` | **COPY** | `(unique, 0x10000839, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 352 | `0x4d10a4` | **MULTIEQUAL** | `(unique, 0x10000835, 4)` | `(unique, 0x100004c0, 4), (unique, 0x10000839, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x4d10c0` | **BRANCHIND** | `` | `(ram, 0xa82548, 4)` | Indirect (computed) branch; target from register/memory |
| 354 | `0x4d10d0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40066666, 4), (unique, 0x10000835, 4)` | Floating-point less-than |
| 355 | `0x4d10d0` | **CBRANCH** | `` | `(ram, 0x4d1634, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 356 | `0x4d10d4` | **CALL** | `` | `(ram, 0x4cfb84, 8)` | Direct function call |
| 357 | `0x4d10d4` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4d10d4` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4d10d4` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4d10d4` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4d10d4` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4d10d4` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4d10d4` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4d10d4` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4d10d4` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4d10d4` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(unique, 0x10000835, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4d10d4` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4d10d4` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4d10d4` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4d10d4` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4d10d4` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4d10d4` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4d10d4` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4d10d4` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4d10d4` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4d10d4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4d10d4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4d10d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4d10d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4d10d4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4d10d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4d10d4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4d10d4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4d1100` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xa8254c, 4), (const, 0x2710, 4)` | Integer addition |
| 385 | `0x4d1108` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 386 | `0x4d1108` | **CBRANCH** | `` | `(ram, 0x4d141c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 387 | `0x4d111c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(ram, 0xa82560, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 388 | `0x4d111c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 389 | `0x4d111c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(ram, 0xa82560, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 390 | `0x4d1120` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d212c, 8), (unique, 0x2b900, 4), (const, 0x0, 4)` | Direct function call |
| 391 | `0x4d1120` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4d1120` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4d1120` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4d1120` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4d1120` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4d1120` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4d1120` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4d1120` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4d1120` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4d1120` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(unique, 0x10000835, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4d1120` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4d1120` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x4d1120` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4d1120` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4d1120` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4d1120` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4d1120` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4d1120` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4d1120` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4d1120` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4d1120` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4d1120` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4d1120` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4d1120` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4d1120` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4d1120` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4d1120` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4d1124` | **CBRANCH** | `` | `(ram, 0x4d141c, 1), (unique, 0x10000cef, 1)` | Conditional branch based on boolean condition |
| 419 | `0x4d1124` | **BOOL_NEGATE** | `(unique, 0x10000cef, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 420 | `0x4d112c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 421 | `0x4d1130` | **BRANCH** | `` | `(ram, 0x4d13fc, 1)` | Unconditional jump to target address |
| 422 | `0x4d1130` | **COPY** | `(unique, 0x10000daa, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 423 | `0x4d1134` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d2e2c, 8)` | Direct function call |
| 424 | `0x4d1134` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4d1134` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4d1134` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x4d1134` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x4d1134` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4d1134` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4d1134` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4d1134` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4d1134` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4d1134` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(unique, 0x10000835, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4d1134` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x4d1134` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x4d1134` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4d1134` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x4d1134` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x4d1134` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x4d1134` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x4d1134` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x4d1134` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x4d1134` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4d1134` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4d1134` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4d1134` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4d1134` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x4d1134` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4d1134` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x4d1134` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x4d1138` | **CBRANCH** | `` | `(ram, 0x4d141c, 1), (unique, 0x10000cf0, 1)` | Conditional branch based on boolean condition |
| 452 | `0x4d1138` | **BOOL_NEGATE** | `(unique, 0x10000cf0, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 453 | `0x4d1144` | **CALL** | `` | `(ram, 0x4d0b20, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 454 | `0x4d1144` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x4d1144` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x4d1144` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4d1144` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x4d1144` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4d1144` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4d1144` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x4d1144` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4d1144` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4d1144` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4d1144` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4d1144` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x4d1144` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x4d1144` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4d1144` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4d1144` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4d1144` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4d1144` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4d1144` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4d1144` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4d1144` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4d1144` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4d1144` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4d1144` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4d1144` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4d1144` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4d1144` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4d1144` | **COPY** | `(unique, 0x10000d4a, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 482 | `0x4d1154` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 483 | `0x4d1154` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x4d1158` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 485 | `0x4d1158` | **CBRANCH** | `` | `(ram, 0x4d11b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 486 | `0x4d115c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 487 | `0x4d1164` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0xc68, 8)` | Integer multiplication |
| 488 | `0x4d1168` | **INT_ADD** | `(register, 0x40c0, 8)` | `(unique, 0x1000083d, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 489 | `0x4d116c` | **INT_ADD** | `(register, 0x40c8, 8)` | `(unique, 0x10000845, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 490 | `0x4d116c` | **COPY** | `(unique, 0x10000d72, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 491 | `0x4d1170` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 492 | `0x4d1170` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x4d1170` | **MULTIEQUAL** | `(unique, 0x1000083d, 8)` | `(unique, 0x10000d72, 8), (unique, 0x10000d7a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x4d1170` | **MULTIEQUAL** | `(unique, 0x10000845, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x4d1170` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x4d1170` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x4d1170` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x4d1170` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x4d1170` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x4d1170` | **MULTIEQUAL** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (ram, 0xa82524, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x4d1170` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x4d1170` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x4d1170` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x4d1170` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x4d1170` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x4d1170` | **MULTIEQUAL** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (ram, 0xa82564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x4d1170` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x4d1170` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x4d1170` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x4d1170` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x4d1170` | **MULTIEQUAL** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (ram, 0xa82580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x4d1170` | **MULTIEQUAL** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (ram, 0xa82584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x4d1170` | **MULTIEQUAL** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (ram, 0xa825a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x4d1170` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x4d1170` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x4d1170` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x4d1170` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x4d1170` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x4d1170` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x4d1170` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x4d1170` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x4d1170` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d4a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x4d1174` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x4d1174` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 525 | `0x4d1178` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000dd7, 1)` | Signed integer less-than (<) |
| 526 | `0x4d1178` | **CBRANCH** | `` | `(ram, 0x4d11a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 527 | `0x4d1178` | **CAST** | `(unique, 0x10000dd7, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 528 | `0x4d117c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a0d, 8)` | Load value from memory address |
| 529 | `0x4d117c` | **PTRSUB** | `(unique, 0x10000a0d, 8)` | `(unique, 0x10000d4a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x4d1180` | **PTRADD** | `(unique, 0x10000cf7, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x4d1180` | **PTRSUB** | `(unique, 0x10000cff, 8)` | `(unique, 0x10000cf7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x4d1180` | **PTRADD** | `(unique, 0x10000dd8, 8)` | `(unique, 0x10000cff, 8), (unique, 0x1000083d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 533 | `0x4d1180` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000dd8, 8)` | Type cast without changing bit representation |
| 534 | `0x4d1184` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 535 | `0x4d1184` | **CBRANCH** | `` | `(ram, 0x4d11a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 536 | `0x4d1188` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 537 | `0x4d1188` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x4d118c` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(unique, 0x10000de0, 8), (const, 0x2b, 4)` | Unsigned (logical) right bit shift |
| 539 | `0x4d118c` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 540 | `0x4d118c` | **INT_NOTEQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 541 | `0x4d118c` | **CBRANCH** | `` | `(ram, 0x4d11a4, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 542 | `0x4d118c` | **CAST** | `(unique, 0x10000de0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 543 | `0x4d1190` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000de8, 8), (const, 0xfffff7ffffffffff, 8)` | Bitwise AND |
| 544 | `0x4d1190` | **CAST** | `(unique, 0x10000de8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 545 | `0x4d119c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000df0, 8)` | Store value to memory address |
| 546 | `0x4d119c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4d119c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4d119c` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4d119c` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x4d119c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x4d119c` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x4d119c` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x4d119c` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4d119c` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x4d119c` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4d119c` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x4d119c` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4d119c` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4d119c` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x4d119c` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4d119c` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x4d119c` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4d119c` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x4d119c` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x4d119c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4d119c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x4d119c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x4d119c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x4d119c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x4d119c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x4d119c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x4d119c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x4d119c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x4d119c` | **CAST** | `(unique, 0x10000df0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 575 | `0x4d11a0` | **CALL** | `` | `(ram, 0x31d660, 8), (unique, 0x24100, 8), (const, 0x1, 4), (const, 0x...` | Direct function call |
| 576 | `0x4d11a0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x4d11a0` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x4d11a0` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x4d11a0` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x4d11a0` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x4d11a0` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x4d11a0` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x4d11a0` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x4d11a0` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x4d11a0` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x4d11a0` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x4d11a0` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x4d11a0` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4d11a0` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4d11a0` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4d11a0` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x4d11a0` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4d11a0` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x4d11a0` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x4d11a0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4d11a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x4d11a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x4d11a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4d11a0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4d11a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4d11a0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4d11a0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4d11a4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 604 | `0x4d11a4` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x4d11a4` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x4d11a4` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x4d11a4` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x4d11a4` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x4d11a4` | **MULTIEQUAL** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x4d11a4` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x4d11a4` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x4d11a4` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x4d11a4` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x4d11a4` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x4d11a4` | **MULTIEQUAL** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x4d11a4` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x4d11a4` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x4d11a4` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x4d11a4` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x4d11a4` | **MULTIEQUAL** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x4d11a4` | **MULTIEQUAL** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x4d11a4` | **MULTIEQUAL** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (ram, 0xa825a4, 1), (ram, 0xa825a4, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x4d11a4` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x4d11a4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x4d11a4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x4d11a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x4d11a4` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x4d11a4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x4d11a4` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x4d11a4` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x4d11b0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 632 | `0x4d11b0` | **CBRANCH** | `` | `(ram, 0x4d1170, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 633 | `0x4d11b0` | **COPY** | `(unique, 0x10000d7a, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 634 | `0x4d11b4` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x4d11b4` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x4d11b4` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x4d11b4` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x4d11b4` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x4d11b4` | **MULTIEQUAL** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (ram, 0xa82524, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x4d11b4` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x4d11b4` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x4d11b4` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x4d11b4` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x4d11b4` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x4d11b4` | **MULTIEQUAL** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (ram, 0xa82564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x4d11b4` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x4d11b4` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x4d11b4` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x4d11b4` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x4d11b4` | **MULTIEQUAL** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (ram, 0xa82580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x4d11b4` | **MULTIEQUAL** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (ram, 0xa82584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x4d11b4` | **MULTIEQUAL** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (ram, 0xa825a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x4d11b4` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x4d11b4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x4d11b4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x4d11b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x4d11b4` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x4d11b4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x4d11b4` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x4d11b4` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x4d11bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d2f84, 8), (const, 0x3e99999a, 4)` | Direct function call |
| 662 | `0x4d11bc` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x4d11bc` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x4d11bc` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x4d11bc` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x4d11bc` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x4d11bc` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x4d11bc` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x4d11bc` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x4d11bc` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x4d11bc` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x4d11bc` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x4d11bc` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x4d11bc` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x4d11bc` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x4d11bc` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x4d11bc` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x4d11bc` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x4d11bc` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x4d11bc` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x4d11bc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x4d11bc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x4d11bc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x4d11bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x4d11bc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x4d11bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x4d11bc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x4d11bc` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x4d11c0` | **CBRANCH** | `` | `(ram, 0x4d1418, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 690 | `0x4d11dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000099d, 8), (unique, 0x100008fd, 8)` | Direct function call |
| 691 | `0x4d11dc` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x4d11dc` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x4d11dc` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x4d11dc` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4d11dc` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x4d11dc` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x4d11dc` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x4d11dc` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x4d11dc` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4d11dc` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x4d11dc` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x4d11dc` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4d11dc` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x4d11dc` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4d11dc` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x4d11dc` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4d11dc` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x4d11dc` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x4d11dc` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x4d11dc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x4d11dc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x4d11dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x4d11dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x4d11dc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x4d11dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x4d11dc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x4d11dc` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x4d11dc` | **COPY** | `(unique, 0x100008fd, 8)` | `(const, 0x840622, 8)` | Direct copy/assignment of a value |
| 719 | `0x4d11dc` | **PTRSUB** | `(unique, 0x1000099d, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x4d11f4` | **CALL** | `` | `(ram, 0x328460, 8), (unique, 0x10000905, 8), (register, 0x4000, 8), (...` | Direct function call |
| 721 | `0x4d11f4` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x4d11f4` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x4d11f4` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x4d11f4` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x4d11f4` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x4d11f4` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4d11f4` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x4d11f4` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x4d11f4` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x4d11f4` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4d11f4` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x4d11f4` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4d11f4` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x4d11f4` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x4d11f4` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x4d11f4` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x4d11f4` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x4d11f4` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x4d11f4` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x4d11f4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x4d11f4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x4d11f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x4d11f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x4d11f4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x4d11f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x4d11f4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x4d11f4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x9d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x4d11f4` | **COPY** | `(unique, 0x10000905, 8)` | `(const, 0x840622, 8)` | Direct copy/assignment of a value |
| 749 | `0x4d1200` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100009a5, 8), (unique, 0x1000090d, 8)` | Direct function call |
| 750 | `0x4d1200` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x4d1200` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x4d1200` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x4d1200` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x4d1200` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x4d1200` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x4d1200` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x4d1200` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x4d1200` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x4d1200` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x4d1200` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x4d1200` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x4d1200` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4d1200` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x4d1200` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x4d1200` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x4d1200` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4d1200` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x4d1200` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x4d1200` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x4d1200` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x4d1200` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x4d1200` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x4d1200` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x4d1200` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x4d1200` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x4d1200` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4d1200` | **COPY** | `(unique, 0x1000090d, 8)` | `(const, 0x840622, 8)` | Direct copy/assignment of a value |
| 778 | `0x4d1200` | **PTRSUB** | `(unique, 0x100009a5, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x4d1228` | **CALL** | `` | `(ram, 0x324510, 8), (unique, 0x10000915, 8), (register, 0x4000, 8), (...` | Direct function call |
| 780 | `0x4d1228` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x4d1228` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x4d1228` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x4d1228` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x4d1228` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x4d1228` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x4d1228` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x4d1228` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x4d1228` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x4d1228` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x4d1228` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x4d1228` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x4d1228` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x4d1228` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x4d1228` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x4d1228` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x4d1228` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x4d1228` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x4d1228` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x4d1228` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x4d1228` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x4d1228` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x4d1228` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x4d1228` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x4d1228` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x4d1228` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x4d1228` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x4d1228` | **COPY** | `(unique, 0x10000915, 8)` | `(const, 0x840622, 8)` | Direct copy/assignment of a value |
| 808 | `0x4d1234` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 809 | `0x4d1238` | **BRANCH** | `` | `(ram, 0x4d1394, 1)` | Unconditional jump to target address |
| 810 | `0x4d1258` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xa8254c, 4), (const, 0x2710, 4)` | Integer addition |
| 811 | `0x4d1260` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 812 | `0x4d1260` | **CBRANCH** | `` | `(ram, 0x4d141c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 813 | `0x4d1274` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa82560, 4), (const, 0x1, 4)` | Integer addition |
| 814 | `0x4d1278` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000dd3, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 815 | `0x4d1278` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 816 | `0x4d1278` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x22f00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 817 | `0x4d1278` | **CAST** | `(unique, 0x10000dd3, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 818 | `0x4d127c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d212c, 8), (unique, 0x2b900, 4), (const, 0x1, 4)` | Direct function call |
| 819 | `0x4d127c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x4d127c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x4d127c` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x4d127c` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x4d127c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x4d127c` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x4d127c` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x4d127c` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x4d127c` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x4d127c` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(unique, 0x10000835, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x4d127c` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x4d127c` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x4d127c` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x4d127c` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x4d127c` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x4d127c` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x4d127c` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x4d127c` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x4d127c` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x4d127c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x4d127c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x4d127c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x4d127c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x4d127c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x4d127c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x4d127c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x4d127c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x4d1280` | **CBRANCH** | `` | `(ram, 0x4d141c, 1), (unique, 0x10000cf2, 1)` | Conditional branch based on boolean condition |
| 847 | `0x4d1280` | **BOOL_NEGATE** | `(unique, 0x10000cf2, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 848 | `0x4d1288` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 849 | `0x4d128c` | **BRANCH** | `` | `(ram, 0x4d13fc, 1)` | Unconditional jump to target address |
| 850 | `0x4d128c` | **COPY** | `(unique, 0x10000da6, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 851 | `0x4d1290` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d2e2c, 8)` | Direct function call |
| 852 | `0x4d1290` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x4d1290` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x4d1290` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x4d1290` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x4d1290` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x4d1290` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x4d1290` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x4d1290` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x4d1290` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x4d1290` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(unique, 0x10000835, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x4d1290` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x4d1290` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x4d1290` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x4d1290` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x4d1290` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x4d1290` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x4d1290` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x4d1290` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x4d1290` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x4d1290` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x4d1290` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x4d1290` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x4d1290` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x4d1290` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x4d1290` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x4d1290` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x4d1290` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x4d1294` | **CBRANCH** | `` | `(ram, 0x4d141c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 880 | `0x4d12a0` | **CALL** | `` | `(ram, 0x4d0b20, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 881 | `0x4d12a0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x4d12a0` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x4d12a0` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x4d12a0` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x4d12a0` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x4d12a0` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x4d12a0` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x4d12a0` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x4d12a0` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x4d12a0` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x4d12a0` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x4d12a0` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x4d12a0` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x4d12a0` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x4d12a0` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x4d12a0` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x4d12a0` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x4d12a0` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x4d12a0` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x4d12a0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x4d12a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x4d12a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x4d12a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x4d12a0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x4d12a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x4d12a0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x4d12a0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x4d12a0` | **COPY** | `(unique, 0x10000d52, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 909 | `0x4d12b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 910 | `0x4d12b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x4d12b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 912 | `0x4d12b4` | **CBRANCH** | `` | `(ram, 0x4d1310, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 913 | `0x4d12b8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 914 | `0x4d12c0` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0xc68, 8)` | Integer multiplication |
| 915 | `0x4d12c4` | **INT_ADD** | `(register, 0x40c0, 8)` | `(unique, 0x1000084d, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 916 | `0x4d12c8` | **INT_ADD** | `(register, 0x40c8, 8)` | `(unique, 0x10000855, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 917 | `0x4d12c8` | **COPY** | `(unique, 0x10000d82, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 918 | `0x4d12cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 919 | `0x4d12cc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x4d12cc` | **MULTIEQUAL** | `(unique, 0x1000084d, 8)` | `(unique, 0x10000d82, 8), (unique, 0x10000d8a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x4d12cc` | **MULTIEQUAL** | `(unique, 0x10000855, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x4d12cc` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x4d12cc` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x4d12cc` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x4d12cc` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x4d12cc` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x4d12cc` | **MULTIEQUAL** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (ram, 0xa82524, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x4d12cc` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x4d12cc` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x4d12cc` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x4d12cc` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x4d12cc` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x4d12cc` | **MULTIEQUAL** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (ram, 0xa82564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x4d12cc` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x4d12cc` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x4d12cc` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x4d12cc` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x4d12cc` | **MULTIEQUAL** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (ram, 0xa82580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x4d12cc` | **MULTIEQUAL** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (ram, 0xa82584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x4d12cc` | **MULTIEQUAL** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (ram, 0xa825a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x4d12cc` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x4d12cc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x4d12cc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x4d12cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x4d12cc` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x4d12cc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x4d12cc` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x4d12cc` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x4d12cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d52, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x4d12d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 951 | `0x4d12d0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 952 | `0x4d12d4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000db2, 1)` | Signed integer less-than (<) |
| 953 | `0x4d12d4` | **CBRANCH** | `` | `(ram, 0x4d1300, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 954 | `0x4d12d4` | **CAST** | `(unique, 0x10000db2, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 955 | `0x4d12d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a35, 8)` | Load value from memory address |
| 956 | `0x4d12d8` | **PTRSUB** | `(unique, 0x10000a35, 8)` | `(unique, 0x10000d52, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x4d12dc` | **PTRADD** | `(unique, 0x10000d0f, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 958 | `0x4d12dc` | **PTRSUB** | `(unique, 0x10000d17, 8)` | `(unique, 0x10000d0f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x4d12dc` | **PTRADD** | `(unique, 0x10000db3, 8)` | `(unique, 0x10000d17, 8), (unique, 0x1000084d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 960 | `0x4d12dc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000db3, 8)` | Type cast without changing bit representation |
| 961 | `0x4d12e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 962 | `0x4d12e0` | **CBRANCH** | `` | `(ram, 0x4d1300, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 963 | `0x4d12e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 964 | `0x4d12e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x4d12e8` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(unique, 0x10000dbb, 8), (const, 0x2b, 4)` | Unsigned (logical) right bit shift |
| 966 | `0x4d12e8` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 967 | `0x4d12e8` | **INT_NOTEQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 968 | `0x4d12e8` | **CBRANCH** | `` | `(ram, 0x4d1300, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 969 | `0x4d12e8` | **CAST** | `(unique, 0x10000dbb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 970 | `0x4d12ec` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000dc3, 8), (const, 0xfffff7ffffffffff, 8)` | Bitwise AND |
| 971 | `0x4d12ec` | **CAST** | `(unique, 0x10000dc3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 972 | `0x4d12f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000dcb, 8)` | Store value to memory address |
| 973 | `0x4d12f8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x4d12f8` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x4d12f8` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x4d12f8` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x4d12f8` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x4d12f8` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x4d12f8` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x4d12f8` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x4d12f8` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x4d12f8` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x4d12f8` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x4d12f8` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x4d12f8` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x4d12f8` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x4d12f8` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x4d12f8` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x4d12f8` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x4d12f8` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x4d12f8` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x4d12f8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x4d12f8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x4d12f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x4d12f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x4d12f8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x4d12f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x4d12f8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x4d12f8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x4d12f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1001 | `0x4d12f8` | **CAST** | `(unique, 0x10000dcb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1002 | `0x4d12fc` | **CALL** | `` | `(ram, 0x31d660, 8), (unique, 0x24100, 8), (const, 0x1, 4), (const, 0x...` | Direct function call |
| 1003 | `0x4d12fc` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x4d12fc` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x4d12fc` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x4d12fc` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x4d12fc` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x4d12fc` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x4d12fc` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x4d12fc` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x4d12fc` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x4d12fc` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x4d12fc` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x4d12fc` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x4d12fc` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x4d12fc` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x4d12fc` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x4d12fc` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x4d12fc` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x4d12fc` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x4d12fc` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x4d12fc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x4d12fc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x4d12fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x4d12fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x4d12fc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x4d12fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x4d12fc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x4d12fc` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x4d1300` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1031 | `0x4d1300` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x4d1300` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x4d1300` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x4d1300` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x4d1300` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x4d1300` | **MULTIEQUAL** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x4d1300` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x4d1300` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x4d1300` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x4d1300` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x4d1300` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x4d1300` | **MULTIEQUAL** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x4d1300` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x4d1300` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x4d1300` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x4d1300` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x4d1300` | **MULTIEQUAL** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x4d1300` | **MULTIEQUAL** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x4d1300` | **MULTIEQUAL** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (ram, 0xa825a4, 1), (ram, 0xa825a4, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x4d1300` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x4d1300` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x4d1300` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x4d1300` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x4d1300` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x4d1300` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x4d1300` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x4d1300` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x4d130c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1059 | `0x4d130c` | **CBRANCH** | `` | `(ram, 0x4d12cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1060 | `0x4d130c` | **COPY** | `(unique, 0x10000d8a, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 1061 | `0x4d1310` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x4d1310` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x4d1310` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x4d1310` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x4d1310` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x4d1310` | **MULTIEQUAL** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (ram, 0xa82524, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x4d1310` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x4d1310` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x4d1310` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x4d1310` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x4d1310` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x4d1310` | **MULTIEQUAL** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (ram, 0xa82564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x4d1310` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x4d1310` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x4d1310` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x4d1310` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x4d1310` | **MULTIEQUAL** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (ram, 0xa82580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x4d1310` | **MULTIEQUAL** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (ram, 0xa82584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x4d1310` | **MULTIEQUAL** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (ram, 0xa825a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x4d1310` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x4d1310` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x4d1310` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x4d1310` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x4d1310` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x4d1310` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x4d1310` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x4d1310` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x4d1318` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d2f84, 8), (const, 0x3e99999a, 4)` | Direct function call |
| 1089 | `0x4d1318` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x4d1318` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x4d1318` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x4d1318` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x4d1318` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x4d1318` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x4d1318` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x4d1318` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x4d1318` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x4d1318` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x4d1318` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x4d1318` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x4d1318` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x4d1318` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x4d1318` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x4d1318` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x4d1318` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x4d1318` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x4d1318` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x4d1318` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x4d1318` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x4d1318` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x4d1318` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x4d1318` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x4d1318` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x4d1318` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x4d1318` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x4d131c` | **CBRANCH** | `` | `(ram, 0x4d1418, 1), (unique, 0x100008a3, 1)` | Conditional branch based on boolean condition |
| 1117 | `0x4d131c` | **BOOL_NEGATE** | `(unique, 0x100008a3, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1118 | `0x4d1338` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100009ad, 8), (unique, 0x1000091d, 8)` | Direct function call |
| 1119 | `0x4d1338` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x4d1338` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x4d1338` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x4d1338` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x4d1338` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x4d1338` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x4d1338` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x4d1338` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x4d1338` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x4d1338` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x4d1338` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x4d1338` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x4d1338` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x4d1338` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x4d1338` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x4d1338` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x4d1338` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x4d1338` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x4d1338` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x4d1338` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x4d1338` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x4d1338` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x4d1338` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x4d1338` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x4d1338` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x4d1338` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x4d1338` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x4d1338` | **COPY** | `(unique, 0x1000091d, 8)` | `(const, 0x84062a, 8)` | Direct copy/assignment of a value |
| 1147 | `0x4d1338` | **PTRSUB** | `(unique, 0x100009ad, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x4d1350` | **CALL** | `` | `(ram, 0x328460, 8), (unique, 0x10000925, 8), (register, 0x4000, 8), (...` | Direct function call |
| 1149 | `0x4d1350` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x4d1350` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x4d1350` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x4d1350` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x4d1350` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x4d1350` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x4d1350` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x4d1350` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x4d1350` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x4d1350` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x4d1350` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x4d1350` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x4d1350` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x4d1350` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x4d1350` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x4d1350` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x4d1350` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x4d1350` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x4d1350` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x4d1350` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x4d1350` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x4d1350` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x4d1350` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x4d1350` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x4d1350` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x4d1350` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x4d1350` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x4d1350` | **COPY** | `(unique, 0x10000925, 8)` | `(const, 0x84062a, 8)` | Direct copy/assignment of a value |
| 1177 | `0x4d135c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100009b5, 8), (unique, 0x1000092d, 8)` | Direct function call |
| 1178 | `0x4d135c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x4d135c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x4d135c` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x4d135c` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x4d135c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x4d135c` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x4d135c` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x4d135c` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x4d135c` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x4d135c` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x4d135c` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x4d135c` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x4d135c` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x4d135c` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x4d135c` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x4d135c` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x4d135c` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x4d135c` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x4d135c` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x4d135c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x4d135c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x4d135c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x4d135c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x4d135c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x4d135c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x4d135c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x4d135c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x4d135c` | **COPY** | `(unique, 0x1000092d, 8)` | `(const, 0x84062a, 8)` | Direct copy/assignment of a value |
| 1206 | `0x4d135c` | **PTRSUB** | `(unique, 0x100009b5, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x4d1384` | **CALL** | `` | `(ram, 0x324510, 8), (unique, 0x10000935, 8), (register, 0x4000, 8), (...` | Direct function call |
| 1208 | `0x4d1384` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x4d1384` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x4d1384` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x4d1384` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x4d1384` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x4d1384` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x4d1384` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x4d1384` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x4d1384` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x4d1384` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x4d1384` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x4d1384` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x4d1384` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x4d1384` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x4d1384` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x4d1384` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x4d1384` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x4d1384` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x4d1384` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x4d1384` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x4d1384` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x4d1384` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x4d1384` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x4d1384` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x4d1384` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x4d1384` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x4d1384` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x916, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x4d1384` | **COPY** | `(unique, 0x10000935, 8)` | `(const, 0x84062a, 8)` | Direct copy/assignment of a value |
| 1236 | `0x4d1390` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 1237 | `0x4d1394` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x4d1394` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x4d1394` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x4d1394` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x4d1394` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x4d1394` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x4d1394` | **MULTIEQUAL** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (ram, 0xa82524, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x4d1394` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x4d1394` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x4d1394` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x4d1394` | **MULTIEQUAL** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (ram, 0xa82564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x4d1394` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x4d1394` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x4d1394` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x4d1394` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x4d1394` | **MULTIEQUAL** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (ram, 0xa82580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x4d1394` | **MULTIEQUAL** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (ram, 0xa82584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x4d1394` | **MULTIEQUAL** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (ram, 0xa825a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x4d1394` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x4d1394` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x4d1394` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x4d1394` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x4d1394` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x4d1394` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x4d1394` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x4d1394` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x4d13a4` | **COPY** | `(ram, 0xa8254c, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1264 | `0x4d13a8` | **BRANCH** | `` | `(ram, 0x4d1424, 1)` | Unconditional jump to target address |
| 1265 | `0x4d13c8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xa8254c, 4), (const, 0x2710, 4)` | Integer addition |
| 1266 | `0x4d13d0` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1267 | `0x4d13d0` | **CBRANCH** | `` | `(ram, 0x4d141c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1268 | `0x4d13e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa82560, 4), (const, 0x2, 4)` | Integer addition |
| 1269 | `0x4d13e8` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000dae, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 1270 | `0x4d13e8` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 1271 | `0x4d13e8` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x22f00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 1272 | `0x4d13e8` | **CAST** | `(unique, 0x10000dae, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 1273 | `0x4d13ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d212c, 8), (unique, 0x2b900, 4), (const, 0x2, 4)` | Direct function call |
| 1274 | `0x4d13ec` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x4d13ec` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x4d13ec` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x4d13ec` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x4d13ec` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x4d13ec` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x4d13ec` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x4d13ec` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x4d13ec` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x4d13ec` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(unique, 0x10000835, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x4d13ec` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x4d13ec` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x4d13ec` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x4d13ec` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x4d13ec` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x4d13ec` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x4d13ec` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x4d13ec` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x4d13ec` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x4d13ec` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x4d13ec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x4d13ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x4d13ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x4d13ec` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x4d13ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x4d13ec` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x4d13ec` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x4d13f0` | **CBRANCH** | `` | `(ram, 0x4d141c, 1), (unique, 0x10000cf4, 1)` | Conditional branch based on boolean condition |
| 1302 | `0x4d13f0` | **BOOL_NEGATE** | `(unique, 0x10000cf4, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1303 | `0x4d13f8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 1304 | `0x4d13f8` | **COPY** | `(unique, 0x10000da2, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1305 | `0x4d1408` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d2e2c, 8)` | Direct function call |
| 1306 | `0x4d1408` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x4d1408` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x4d1408` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x4d1408` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x4d1408` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x4d1408` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x4d1408` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x4d1408` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x4d1408` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x4d1408` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(unique, 0x10000835, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x4d1408` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x4d1408` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x4d1408` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x4d1408` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x4d1408` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x4d1408` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x4d1408` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x4d1408` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x4d1408` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x4d1408` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x4d1408` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x4d1408` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x4d1408` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x4d1408` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x4d1408` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x4d1408` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x4d1408` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x4d140c` | **CBRANCH** | `` | `(ram, 0x4d141c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1334 | `0x4d1414` | **CALL** | `` | `(ram, 0x4d2f84, 8), (const, 0x3f800000, 4)` | Direct function call |
| 1335 | `0x4d1414` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x84c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x4d1414` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x84c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x4d1414` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x84c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x4d1414` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x84c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x4d1414` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x4d1414` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x84c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x4d1414` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x4d1414` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x4d1414` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x4d1414` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x4d1414` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x4d1414` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x4d1414` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x4d1414` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x4d1414` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x4d1414` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x4d1414` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x4d1414` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x4d1414` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x84c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x4d1414` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x84c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x4d1414` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x4d1414` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x84c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x4d1414` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x4d1414` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x4d1414` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x4d1414` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x84c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x4d1414` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x84c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x4d1418` | **CALL** | `` | `(ram, 0x4d09b4, 8)` | Direct function call |
| 1363 | `0x4d1418` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x4d1418` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x4d1418` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x4d1418` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x4d1418` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x4d1418` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x4d1418` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x4d1418` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x4d1418` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x4d1418` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x4d1418` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x4d1418` | **MULTIEQUAL** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa82524, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x4d1418` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x4d1418` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa8252c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x4d1418` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x4d1418` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x4d1418` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x4d1418` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa8254c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x4d1418` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x4d1418` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa82550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x4d1418` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x4d1418` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa82560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x4d1418` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x4d1418` | **MULTIEQUAL** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa82564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x4d1418` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x4d1418` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x4d1418` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x4d1418` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x4d1418` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x4d1418` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x4d1418` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x4d1418` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x4d1418` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x4d1418` | **MULTIEQUAL** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa82580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x4d1418` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x4d1418` | **MULTIEQUAL** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa82584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x4d1418` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x4d1418` | **MULTIEQUAL** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (ram, 0xa825a4, 1), (ram, 0xa825a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x4d1418` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x4d1418` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x4d1418` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x4d1418` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x4d1418` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x4d1418` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x4d1418` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x4d1418` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x4d1418` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x4d1418` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x4d1418` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x4d1418` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x4d1418` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x4d1418` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x4d1418` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x4d1418` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x4d1420` | **INT_NOTEQUAL** | `(unique, 0x10000c1d, 1)` | `(unique, 0x10000c39, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1418 | `0x4d1420` | **CBRANCH** | `` | `(ram, 0x4d1634, 1), (unique, 0x10000c1d, 1)` | Conditional branch based on boolean condition |
| 1419 | `0x4d1420` | **MULTIEQUAL** | `(unique, 0x10000c1e, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x4d1420` | **MULTIEQUAL** | `(unique, 0x10000c1f, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x4d1420` | **MULTIEQUAL** | `(unique, 0x10000c20, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x4d1420` | **MULTIEQUAL** | `(unique, 0x10000c28, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x4d1420` | **MULTIEQUAL** | `(unique, 0x10000c30, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x4d1420` | **MULTIEQUAL** | `(unique, 0x10000c34, 1)` | `(ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x4d1420` | **MULTIEQUAL** | `(unique, 0x10000c35, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x4d1420` | **MULTIEQUAL** | `(unique, 0x10000c39, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x4d1420` | **MULTIEQUAL** | `(unique, 0x10000c3d, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x4d1420` | **MULTIEQUAL** | `(unique, 0x10000c41, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa82550, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1429 | `0x4d1420` | **MULTIEQUAL** | `(unique, 0x10000c45, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x4d1420` | **MULTIEQUAL** | `(unique, 0x10000c49, 4)` | `(ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x4d1420` | **MULTIEQUAL** | `(unique, 0x10000c4d, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x4d1420` | **MULTIEQUAL** | `(unique, 0x10000c51, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x4d1420` | **MULTIEQUAL** | `(unique, 0x10000c55, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x4d1420` | **MULTIEQUAL** | `(unique, 0x10000c59, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x4d1420` | **MULTIEQUAL** | `(unique, 0x10000c5d, 4)` | `(ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x4d1420` | **MULTIEQUAL** | `(unique, 0x10000c61, 4)` | `(ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x4d1420` | **MULTIEQUAL** | `(unique, 0x10000c65, 1)` | `(ram, 0xa825a4, 1), (ram, 0xa825a4, 1), (ram, 0xa825a4, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x4d1420` | **MULTIEQUAL** | `(unique, 0x10000c66, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x4d1420` | **MULTIEQUAL** | `(unique, 0x10000c67, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x4d1420` | **MULTIEQUAL** | `(unique, 0x10000c6b, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1441 | `0x4d1420` | **MULTIEQUAL** | `(unique, 0x10000c73, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x4d1420` | **MULTIEQUAL** | `(unique, 0x10000c77, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x4d1420` | **MULTIEQUAL** | `(unique, 0x10000c7b, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1444 | `0x4d1420` | **MULTIEQUAL** | `(unique, 0x10000c7f, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x4d1420` | **MULTIEQUAL** | `(unique, 0x10000c80, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x4d1424` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (unique, 0x10000c1e, 1), (ram, 0xa82508, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x4d1424` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (unique, 0x10000c1f, 1), (ram, 0xa82509, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x4d1424` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (unique, 0x10000c20, 8), (ram, 0xa82510, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x4d1424` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (unique, 0x10000c28, 8), (ram, 0xa82518, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1450 | `0x4d1424` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (unique, 0x10000c30, 4), (ram, 0xa82520, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1451 | `0x4d1424` | **MULTIEQUAL** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (unique, 0x10000c34, 1), (ram, 0xa82524, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1452 | `0x4d1424` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (unique, 0x10000c35, 4), (ram, 0xa8252c, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1453 | `0x4d1424` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (unique, 0x10000c39, 4), (register, 0x4048, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 1454 | `0x4d1424` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (unique, 0x10000c3d, 4), (ram, 0xa8254c, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 1455 | `0x4d1424` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(unique, 0x10000835, 4), (unique, 0x10000c41, 4), (ram, 0xa82550, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1456 | `0x4d1424` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (unique, 0x10000c45, 4), (ram, 0xa82560, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1457 | `0x4d1424` | **MULTIEQUAL** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (unique, 0x10000c49, 4), (ram, 0xa82564, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1458 | `0x4d1424` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (unique, 0x10000c4d, 4), (ram, 0xa8256c, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1459 | `0x4d1424` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (unique, 0x10000c51, 4), (ram, 0xa82570, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1460 | `0x4d1424` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (unique, 0x10000c55, 4), (ram, 0xa82574, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1461 | `0x4d1424` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (unique, 0x10000c59, 4), (ram, 0xa82578, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x4d1424` | **MULTIEQUAL** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (unique, 0x10000c5d, 4), (ram, 0xa82580, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x4d1424` | **MULTIEQUAL** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (unique, 0x10000c61, 4), (ram, 0xa82584, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x4d1424` | **MULTIEQUAL** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (unique, 0x10000c65, 1), (ram, 0xa825a4, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x4d1424` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (unique, 0x10000c66, 1), (ram, 0xca8926, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1466 | `0x4d1424` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (unique, 0x10000c67, 4), (ram, 0xcc2418, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1467 | `0x4d1424` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (unique, 0x10000c6b, 8), (ram, 0xcc3bc0, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1468 | `0x4d1424` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10000c73, 4), (ram, 0xcdc558, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1469 | `0x4d1424` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (unique, 0x10000c77, 4), (ram, 0xcdc564, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1470 | `0x4d1424` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x10000c7b, 4), (ram, 0xcdc580, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1471 | `0x4d1424` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (unique, 0x10000c7f, 1), (ram, 0xcdc590, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x4d1424` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (unique, 0x10000c80, 2), (ram, 0xe216f6, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x4d1428` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1474 | `0x4d1428` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x4d1428` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x4d1428` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x4d1428` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x4d1428` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x4d1428` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x4d1428` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x4d1428` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x4d1428` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x4d1428` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x4d1428` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x4d1428` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x4d1428` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x4d1428` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x4d1428` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x4d1428` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x4d1428` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x4d1428` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x4d1428` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x4d1428` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x4d1428` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x4d1428` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x4d1428` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x4d1428` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x4d1428` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x4d1428` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x4d1428` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x4d1438` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1502 | `0x4d1438` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(ram, 0xa82518, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1503 | `0x4d1448` | **INT2FLOAT** | `(unique, 0x100006a0, 4)` | `(unique, 0x100005cc, 4)` | P-code operation |
| 1504 | `0x4d1448` | **INT_SEXT** | `(unique, 0x100005cc, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 1505 | `0x4d144c` | **FLOAT_ADD** | `(unique, 0x100006a4, 4)` | `(unique, 0x100006a0, 4), (const, 0xc2480000, 4)` | Floating-point addition |
| 1506 | `0x4d1450` | **SUBPIECE** | `(unique, 0x10000338, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1507 | `0x4d1450` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000338, 4), (unique, 0x100006a4, 4)` | Floating-point less-than |
| 1508 | `0x4d1454` | **CBRANCH** | `` | `(ram, 0x4d14a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1509 | `0x4d145c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1510 | `0x4d145c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x4d145c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x4d145c` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x4d145c` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x4d145c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x4d145c` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x4d145c` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x4d145c` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x4d145c` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x4d145c` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x4d145c` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x4d145c` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x4d145c` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x4d145c` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x4d145c` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x4d145c` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x4d145c` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x4d145c` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x4d145c` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x4d145c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x4d145c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x4d145c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x4d145c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x4d145c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x4d145c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x4d145c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x4d145c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x4d1464` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1538 | `0x4d1464` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(ram, 0xa82518, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 1539 | `0x4d1474` | **INT2FLOAT** | `(unique, 0x100006b0, 4)` | `(unique, 0x100005e4, 4)` | P-code operation |
| 1540 | `0x4d1474` | **INT_SEXT** | `(unique, 0x100005e4, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 1541 | `0x4d1478` | **FLOAT_ADD** | `(unique, 0x100006b4, 4)` | `(unique, 0x100006b0, 4), (const, 0x42480000, 4)` | Floating-point addition |
| 1542 | `0x4d147c` | **SUBPIECE** | `(unique, 0x10000348, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1543 | `0x4d1480` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(unique, 0x100006b4, 4), (unique, 0x10000348, 4)` | Floating-point less-than |
| 1544 | `0x4d1480` | **CBRANCH** | `` | `(ram, 0x4d14a8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1545 | `0x4d1488` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1546 | `0x4d1488` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x4d1488` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x4d1488` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x4d1488` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x4d1488` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x4d1488` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x4d1488` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x4d1488` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x4d1488` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x4d1488` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x4d1488` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x4d1488` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x4d1488` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x4d1488` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x4d1488` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x4d1488` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x4d1488` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x4d1488` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x4d1488` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x4d1488` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x4d1488` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x4d1488` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x4d1488` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x4d1488` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x4d1488` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x4d1488` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x4d1488` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x4d1490` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1574 | `0x4d1490` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(ram, 0xa82518, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 1575 | `0x4d1498` | **INT2FLOAT** | `(unique, 0x100004e8, 4)` | `(unique, 0x10000358, 4)` | P-code operation |
| 1576 | `0x4d1498` | **INT_SEXT** | `(unique, 0x10000358, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 1577 | `0x4d149c` | **FLOAT_ADD** | `(unique, 0x100004ec, 4)` | `(unique, 0x100004e8, 4), (const, 0xc2480000, 4)` | Floating-point addition |
| 1578 | `0x4d14a0` | **SUBPIECE** | `(unique, 0x100005fc, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1579 | `0x4d14a0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x100005fc, 4), (unique, 0x100004ec, 4)` | Floating-point less-than |
| 1580 | `0x4d14a4` | **CBRANCH** | `` | `(ram, 0x4d1acc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1581 | `0x4d14a8` | **COPY** | `(unique, 0x100008b4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1582 | `0x4d14a8` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x4d14a8` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x4d14a8` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x4d14a8` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x4d14a8` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x4d14a8` | **MULTIEQUAL** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa82524, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x4d14a8` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa8252c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x4d14a8` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x4d14a8` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa8254c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x4d14a8` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa82550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x4d14a8` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa82560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x4d14a8` | **MULTIEQUAL** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa82564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x4d14a8` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x4d14a8` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x4d14a8` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x4d14a8` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x4d14a8` | **MULTIEQUAL** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa82580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x4d14a8` | **MULTIEQUAL** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa82584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x4d14a8` | **MULTIEQUAL** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (ram, 0xa825a4, 1), (ram, 0xa825a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x4d14a8` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x4d14a8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x4d14a8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x4d14a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x4d14a8` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x4d14a8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x4d14a8` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x4d14a8` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x4d14ac` | **MULTIEQUAL** | `(unique, 0x100008b2, 1)` | `(unique, 0x100008b4, 1), (unique, 0x5d00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x4d14ac` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x4d14ac` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x4d14ac` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x4d14ac` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x4d14ac` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x4d14ac` | **MULTIEQUAL** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (ram, 0xa82524, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x4d14ac` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x4d14ac` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x4d14ac` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x4d14ac` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x4d14ac` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x4d14ac` | **MULTIEQUAL** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (ram, 0xa82564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x4d14ac` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x4d14ac` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x4d14ac` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x4d14ac` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x4d14ac` | **MULTIEQUAL** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (ram, 0xa82580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x4d14ac` | **MULTIEQUAL** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (ram, 0xa82584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1628 | `0x4d14ac` | **MULTIEQUAL** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (ram, 0xa825a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x4d14ac` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x4d14ac` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x4d14ac` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x4d14ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x4d14ac` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x4d14ac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x4d14ac` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1636 | `0x4d14ac` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x4d14b8` | **CBRANCH** | `` | `(ram, 0x4d1584, 1), (unique, 0x100008b2, 1)` | Conditional branch based on boolean condition |
| 1638 | `0x4d14c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1639 | `0x4d14c8` | **CBRANCH** | `` | `(ram, 0x4d1584, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1640 | `0x4d14dc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (ram, 0xa82564, 4)` | Integer subtraction |
| 1641 | `0x4d14e0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (const, 0x7531, 4)` | Unsigned integer less-than (<) |
| 1642 | `0x4d14e4` | **CBRANCH** | `` | `(ram, 0x4d159c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1643 | `0x4d14f0` | **COPY** | `(ram, 0xa82548, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1644 | `0x4d14f4` | **COPY** | `(ram, 0xa82550, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1645 | `0x4d14f8` | **CALL** | `` | `(ram, 0x4d0b20, 8), (const, 0x1, 1), (const, 0x0, 1)` | Direct function call |
| 1646 | `0x4d14f8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x4d14f8` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x4d14f8` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x4d14f8` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x4d14f8` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x4d14f8` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x4d14f8` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x4d14f8` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x4d14f8` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x4d14f8` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x4d14f8` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x4d14f8` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x4d14f8` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x4d14f8` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x4d14f8` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x4d14f8` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x4d14f8` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x4d14f8` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x4d14f8` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x4d14f8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x4d14f8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x4d14f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x4d14f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x4d14f8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x4d14f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x4d14f8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x4d14f8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x4d14f8` | **COPY** | `(unique, 0x10000d5a, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1674 | `0x4d1508` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1675 | `0x4d1508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1676 | `0x4d150c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1677 | `0x4d150c` | **CBRANCH** | `` | `(ram, 0x4d1568, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1678 | `0x4d1510` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 1679 | `0x4d1518` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0xc68, 8)` | Integer multiplication |
| 1680 | `0x4d151c` | **INT_ADD** | `(register, 0x40b8, 8)` | `(unique, 0x10000861, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 1681 | `0x4d1520` | **INT_ADD** | `(register, 0x40c0, 8)` | `(unique, 0x10000869, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1682 | `0x4d1520` | **COPY** | `(unique, 0x10000d92, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1683 | `0x4d1524` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1684 | `0x4d1524` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1685 | `0x4d1524` | **MULTIEQUAL** | `(unique, 0x10000861, 8)` | `(unique, 0x10000d92, 8), (unique, 0x10000d9a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1686 | `0x4d1524` | **MULTIEQUAL** | `(unique, 0x10000869, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1687 | `0x4d1524` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x4d1524` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1689 | `0x4d1524` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1690 | `0x4d1524` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1691 | `0x4d1524` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1692 | `0x4d1524` | **MULTIEQUAL** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (ram, 0xa82524, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x4d1524` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1694 | `0x4d1524` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x4d1524` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x4d1524` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x4d1524` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x4d1524` | **MULTIEQUAL** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (ram, 0xa82564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x4d1524` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x4d1524` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x4d1524` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x4d1524` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x4d1524` | **MULTIEQUAL** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (ram, 0xa82580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x4d1524` | **MULTIEQUAL** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (ram, 0xa82584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x4d1524` | **MULTIEQUAL** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (ram, 0xa825a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x4d1524` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x4d1524` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x4d1524` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x4d1524` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x4d1524` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x4d1524` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x4d1524` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x4d1524` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x4d1524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d5a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1715 | `0x4d1528` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1716 | `0x4d1528` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1717 | `0x4d152c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000df8, 1)` | Signed integer less-than (<) |
| 1718 | `0x4d152c` | **CBRANCH** | `` | `(ram, 0x4d1558, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1719 | `0x4d152c` | **CAST** | `(unique, 0x10000df8, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 1720 | `0x4d1530` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a75, 8)` | Load value from memory address |
| 1721 | `0x4d1530` | **PTRSUB** | `(unique, 0x10000a75, 8)` | `(unique, 0x10000d5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1722 | `0x4d1534` | **PTRADD** | `(unique, 0x10000d27, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1723 | `0x4d1534` | **PTRSUB** | `(unique, 0x10000d2f, 8)` | `(unique, 0x10000d27, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1724 | `0x4d1534` | **PTRADD** | `(unique, 0x10000df9, 8)` | `(unique, 0x10000d2f, 8), (unique, 0x10000861, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1725 | `0x4d1534` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000df9, 8)` | Type cast without changing bit representation |
| 1726 | `0x4d1538` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1727 | `0x4d1538` | **CBRANCH** | `` | `(ram, 0x4d1558, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1728 | `0x4d153c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1729 | `0x4d153c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1730 | `0x4d1540` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(unique, 0x10000e01, 8), (const, 0x2b, 4)` | Unsigned (logical) right bit shift |
| 1731 | `0x4d1540` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 1732 | `0x4d1540` | **INT_NOTEQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1733 | `0x4d1540` | **CBRANCH** | `` | `(ram, 0x4d1558, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 1734 | `0x4d1540` | **CAST** | `(unique, 0x10000e01, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1735 | `0x4d1544` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000e09, 8), (const, 0xfffff7ffffffffff, 8)` | Bitwise AND |
| 1736 | `0x4d1544` | **CAST** | `(unique, 0x10000e09, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1737 | `0x4d1550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000e11, 8)` | Store value to memory address |
| 1738 | `0x4d1550` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x4d1550` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x4d1550` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x4d1550` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x4d1550` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x4d1550` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x4d1550` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x4d1550` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x4d1550` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x4d1550` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x4d1550` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x4d1550` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x4d1550` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x4d1550` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x4d1550` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x4d1550` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x4d1550` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x4d1550` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x4d1550` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x4d1550` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x4d1550` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x4d1550` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x4d1550` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x4d1550` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x4d1550` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x4d1550` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x4d1550` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x4d1550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1766 | `0x4d1550` | **CAST** | `(unique, 0x10000e11, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1767 | `0x4d1554` | **CALL** | `` | `(ram, 0x31d660, 8), (unique, 0x24100, 8), (const, 0x1, 4), (const, 0x...` | Direct function call |
| 1768 | `0x4d1554` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x4d1554` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x4d1554` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x4d1554` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x4d1554` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x4d1554` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x4d1554` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x4d1554` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x4d1554` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x4d1554` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x4d1554` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x4d1554` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x4d1554` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x4d1554` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x4d1554` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x4d1554` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x4d1554` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x4d1554` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x4d1554` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x4d1554` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x4d1554` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x4d1554` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x4d1554` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x4d1554` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x4d1554` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x4d1554` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x4d1554` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x4d1558` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1796 | `0x4d1558` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1797 | `0x4d1558` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1798 | `0x4d1558` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1799 | `0x4d1558` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1800 | `0x4d1558` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1801 | `0x4d1558` | **MULTIEQUAL** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1802 | `0x4d1558` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1803 | `0x4d1558` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1804 | `0x4d1558` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1805 | `0x4d1558` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1806 | `0x4d1558` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1807 | `0x4d1558` | **MULTIEQUAL** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1808 | `0x4d1558` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1809 | `0x4d1558` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1810 | `0x4d1558` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1811 | `0x4d1558` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1812 | `0x4d1558` | **MULTIEQUAL** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1813 | `0x4d1558` | **MULTIEQUAL** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1814 | `0x4d1558` | **MULTIEQUAL** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (ram, 0xa825a4, 1), (ram, 0xa825a4, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1815 | `0x4d1558` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1816 | `0x4d1558` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x4d1558` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1818 | `0x4d1558` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1819 | `0x4d1558` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1820 | `0x4d1558` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1821 | `0x4d1558` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1822 | `0x4d1558` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1823 | `0x4d1564` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1824 | `0x4d1564` | **CBRANCH** | `` | `(ram, 0x4d1524, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1825 | `0x4d1564` | **COPY** | `(unique, 0x10000d9a, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 1826 | `0x4d1568` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1827 | `0x4d1568` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1828 | `0x4d1568` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1829 | `0x4d1568` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1830 | `0x4d1568` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1831 | `0x4d1568` | **MULTIEQUAL** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (ram, 0xa82524, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1832 | `0x4d1568` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1833 | `0x4d1568` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1834 | `0x4d1568` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1835 | `0x4d1568` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1836 | `0x4d1568` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1837 | `0x4d1568` | **MULTIEQUAL** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (ram, 0xa82564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1838 | `0x4d1568` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1839 | `0x4d1568` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1840 | `0x4d1568` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1841 | `0x4d1568` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1842 | `0x4d1568` | **MULTIEQUAL** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (ram, 0xa82580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1843 | `0x4d1568` | **MULTIEQUAL** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (ram, 0xa82584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1844 | `0x4d1568` | **MULTIEQUAL** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (ram, 0xa825a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1845 | `0x4d1568` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1846 | `0x4d1568` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1847 | `0x4d1568` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1848 | `0x4d1568` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1849 | `0x4d1568` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1850 | `0x4d1568` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1851 | `0x4d1568` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1852 | `0x4d1568` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1853 | `0x4d156c` | **CALL** | `` | `(ram, 0x329bf0, 8), (const, 0x0, 1)` | Direct function call |
| 1854 | `0x4d156c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x4d156c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x4d156c` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x4d156c` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x4d156c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x4d156c` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x4d156c` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x4d156c` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x4d156c` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x4d156c` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x4d156c` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x4d156c` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x4d156c` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x4d156c` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x4d156c` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x4d156c` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x4d156c` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x4d156c` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x4d156c` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x4d156c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x4d156c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x4d156c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x4d156c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x4d156c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x4d156c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x4d156c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x4d156c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x4d157c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x840632, 8)` | Direct copy/assignment of a value |
| 1882 | `0x4d1580` | **BRANCH** | `` | `(ram, 0x4d15d4, 1)` | Unconditional jump to target address |
| 1883 | `0x4d158c` | **COPY** | `(ram, 0xa82564, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1884 | `0x4d1594` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa82548, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1885 | `0x4d1594` | **CBRANCH** | `` | `(ram, 0x4d1658, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1886 | `0x4d15a0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2710, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 1887 | `0x4d15a4` | **CBRANCH** | `` | `(ram, 0x4d162c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1888 | `0x4d15b4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc564, 4), (ram, 0xa82564, 4)` | Integer subtraction |
| 1889 | `0x4d15c0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x79a00, 4), (const, 0x2711, 4)` | Unsigned integer less-than (<) |
| 1890 | `0x4d15c0` | **CBRANCH** | `` | `(ram, 0x4d162c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1891 | `0x4d15d0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x84063a, 8)` | Direct copy/assignment of a value |
| 1892 | `0x4d15d4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1893 | `0x4d15d4` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1894 | `0x4d15d4` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1895 | `0x4d15d4` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1896 | `0x4d15d4` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1897 | `0x4d15d4` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1898 | `0x4d15d4` | **MULTIEQUAL** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (ram, 0xa82524, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1899 | `0x4d15d4` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1900 | `0x4d15d4` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1901 | `0x4d15d4` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1902 | `0x4d15d4` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1903 | `0x4d15d4` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1904 | `0x4d15d4` | **MULTIEQUAL** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (ram, 0xa82564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1905 | `0x4d15d4` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1906 | `0x4d15d4` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1907 | `0x4d15d4` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1908 | `0x4d15d4` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1909 | `0x4d15d4` | **MULTIEQUAL** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (ram, 0xa82580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1910 | `0x4d15d4` | **MULTIEQUAL** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (ram, 0xa82584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1911 | `0x4d15d4` | **MULTIEQUAL** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (ram, 0xa825a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1912 | `0x4d15d4` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1913 | `0x4d15d4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1914 | `0x4d15d4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1915 | `0x4d15d4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1916 | `0x4d15d4` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1917 | `0x4d15d4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1918 | `0x4d15d4` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1919 | `0x4d15d4` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1920 | `0x4d15dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100009bd, 8), (register, 0x40a0, 8)` | Direct function call |
| 1921 | `0x4d15dc` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x4d15dc` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x4d15dc` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x4d15dc` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x4d15dc` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x4d15dc` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x4d15dc` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x4d15dc` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x4d15dc` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x4d15dc` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x4d15dc` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x4d15dc` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x4d15dc` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x4d15dc` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x4d15dc` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x4d15dc` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x4d15dc` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x4d15dc` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x4d15dc` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x4d15dc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x4d15dc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x4d15dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x4d15dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x4d15dc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x4d15dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x4d15dc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x4d15dc` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x4d15dc` | **PTRSUB** | `(unique, 0x100009bd, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1949 | `0x4d15f4` | **CALL** | `` | `(ram, 0x328460, 8), (register, 0x40a0, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 1950 | `0x4d15f4` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x4d15f4` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x4d15f4` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x4d15f4` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x4d15f4` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x4d15f4` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x4d15f4` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x4d15f4` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x4d15f4` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x4d15f4` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x4d15f4` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x4d15f4` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x4d15f4` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x4d15f4` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x4d15f4` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x4d15f4` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x4d15f4` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x4d15f4` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x4d15f4` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x4d15f4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x4d15f4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x4d15f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x4d15f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x4d15f4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x4d15f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x4d15f4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x4d15f4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x4d1600` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100009c5, 8), (register, 0x40a0, 8)` | Direct function call |
| 1978 | `0x4d1600` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x4d1600` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x4d1600` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x4d1600` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x4d1600` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x4d1600` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x4d1600` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x4d1600` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x4d1600` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x4d1600` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x4d1600` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x4d1600` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x4d1600` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x4d1600` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x4d1600` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x4d1600` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x4d1600` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x4d1600` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x4d1600` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x4d1600` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x4d1600` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x4d1600` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x4d1600` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x4d1600` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x4d1600` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x4d1600` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x4d1600` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x4d1600` | **PTRSUB** | `(unique, 0x100009c5, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2006 | `0x4d1628` | **CALL** | `` | `(ram, 0x324510, 8), (register, 0x40a0, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 2007 | `0x4d1628` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x4d1628` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x4d1628` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x4d1628` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x4d1628` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x4d1628` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x4d1628` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x4d1628` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x4d1628` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x4d1628` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x4d1628` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x4d1628` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x4d1628` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x4d1628` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x4d1628` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x4d1628` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x4d1628` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x4d1628` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x4d1628` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x4d1628` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x4d1628` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x4d1628` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x4d1628` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x4d1628` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x4d1628` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x4d1628` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x4d1628` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x4d162c` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2035 | `0x4d162c` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x4d162c` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2037 | `0x4d162c` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2038 | `0x4d162c` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2039 | `0x4d162c` | **MULTIEQUAL** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa82524, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x4d162c` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa8252c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x4d162c` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x4d162c` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa8254c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x4d162c` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa82550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x4d162c` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa82560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2045 | `0x4d162c` | **MULTIEQUAL** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa82564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2046 | `0x4d162c` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2047 | `0x4d162c` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x4d162c` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x4d162c` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2050 | `0x4d162c` | **MULTIEQUAL** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa82580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x4d162c` | **MULTIEQUAL** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa82584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x4d162c` | **MULTIEQUAL** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (ram, 0xa825a4, 1), (ram, 0xa825a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x4d162c` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x4d162c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x4d162c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x4d162c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x4d162c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x4d162c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x4d162c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x4d162c` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x4d1630` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa82548, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2062 | `0x4d1630` | **CBRANCH** | `` | `(ram, 0x4d1658, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2063 | `0x4d1634` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321000, 8)` | Direct function call |
| 2064 | `0x4d1634` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x4d1634` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (unique, 0x10000c1e, 1), (ram, 0xa82508, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2066 | `0x4d1634` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x4d1634` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (unique, 0x10000c1f, 1), (ram, 0xa82509, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2068 | `0x4d1634` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x4d1634` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (unique, 0x10000c20, 8), (ram, 0xa82510, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2070 | `0x4d1634` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x4d1634` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (unique, 0x10000c28, 8), (ram, 0xa82518, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2072 | `0x4d1634` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x4d1634` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (unique, 0x10000c30, 4), (ram, 0xa82520, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2074 | `0x4d1634` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x4d1634` | **MULTIEQUAL** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (unique, 0x10000c34, 1), (ram, 0xa82524, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2076 | `0x4d1634` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x4d1634` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (unique, 0x10000c35, 4), (ram, 0xa8252c, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2078 | `0x4d1634` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x4d1634` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (unique, 0x10000c39, 4), (ram, 0xa82548, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2080 | `0x4d1634` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x4d1634` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (unique, 0x10000c3d, 4), (ram, 0xa8254c, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2082 | `0x4d1634` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x4d1634` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (unique, 0x10000c41, 4), (unique, 0x10000835, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 2084 | `0x4d1634` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x4d1634` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (unique, 0x10000c45, 4), (ram, 0xa82560, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2086 | `0x4d1634` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x4d1634` | **MULTIEQUAL** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (unique, 0x10000c49, 4), (ram, 0xa82564, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2088 | `0x4d1634` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x4d1634` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (unique, 0x10000c4d, 4), (ram, 0xa8256c, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2090 | `0x4d1634` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x4d1634` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (unique, 0x10000c51, 4), (ram, 0xa82570, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2092 | `0x4d1634` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x4d1634` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (unique, 0x10000c55, 4), (ram, 0xa82574, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2094 | `0x4d1634` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x4d1634` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (unique, 0x10000c59, 4), (ram, 0xa82578, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2096 | `0x4d1634` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x4d1634` | **MULTIEQUAL** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (unique, 0x10000c5d, 4), (ram, 0xa82580, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2098 | `0x4d1634` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x4d1634` | **MULTIEQUAL** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (unique, 0x10000c61, 4), (ram, 0xa82584, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2100 | `0x4d1634` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x4d1634` | **MULTIEQUAL** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (unique, 0x10000c65, 1), (ram, 0xa825a4, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2102 | `0x4d1634` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x4d1634` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (unique, 0x10000c66, 1), (ram, 0xca8926, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2104 | `0x4d1634` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x4d1634` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (unique, 0x10000c67, 4), (ram, 0xcc2418, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2106 | `0x4d1634` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x4d1634` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (unique, 0x10000c6b, 8), (ram, 0xcc3bc0, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2108 | `0x4d1634` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x4d1634` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10000c73, 4), (ram, 0xcdc558, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2110 | `0x4d1634` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x4d1634` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (unique, 0x10000c77, 4), (ram, 0xcdc564, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2112 | `0x4d1634` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x4d1634` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x10000c7b, 4), (ram, 0xcdc580, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2114 | `0x4d1634` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x4d1634` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (unique, 0x10000c7f, 1), (ram, 0xcdc590, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2116 | `0x4d1634` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x4d1634` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (unique, 0x10000c80, 2), (ram, 0xe216f6, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2118 | `0x4d163c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2119 | `0x4d163c` | **CBRANCH** | `` | `(ram, 0x4d1658, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2120 | `0x4d1644` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2121 | `0x4d1644` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2122 | `0x4d1644` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x4d1644` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x4d1644` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x4d1644` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x4d1644` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x4d1644` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x4d1644` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x4d1644` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x4d1644` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x4d1644` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x4d1644` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x4d1644` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x4d1644` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x4d1644` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x4d1644` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x4d1644` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x4d1644` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x4d1644` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x4d1644` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x4d1644` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x4d1644` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x4d1644` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x4d1644` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x4d1644` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x4d1644` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x4d1644` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x4d1644` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x4d1654` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x446d8000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 2150 | `0x4d1654` | **CBRANCH** | `` | `(ram, 0x4d1674, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2151 | `0x4d1658` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2152 | `0x4d1658` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2153 | `0x4d1658` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2154 | `0x4d1658` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2155 | `0x4d1658` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2156 | `0x4d1658` | **MULTIEQUAL** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2157 | `0x4d1658` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2158 | `0x4d1658` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2159 | `0x4d1658` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2160 | `0x4d1658` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2161 | `0x4d1658` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2162 | `0x4d1658` | **MULTIEQUAL** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2163 | `0x4d1658` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2164 | `0x4d1658` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2165 | `0x4d1658` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2166 | `0x4d1658` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2167 | `0x4d1658` | **MULTIEQUAL** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2168 | `0x4d1658` | **MULTIEQUAL** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2169 | `0x4d1658` | **MULTIEQUAL** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (ram, 0xa825a4, 1), (ram, 0xa825a4, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2170 | `0x4d1658` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2171 | `0x4d1658` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2172 | `0x4d1658` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2173 | `0x4d1658` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2174 | `0x4d1658` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2175 | `0x4d1658` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2176 | `0x4d1658` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2177 | `0x4d1658` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2178 | `0x4d1664` | **COPY** | `(register, 0x5020, 2)` | `(const, 0x6000, 2)` | Direct copy/assignment of a value |
| 2179 | `0x4d1664` | **COPY** | `(register, 0x5022, 2)` | `(const, 0x46ea, 2)` | Direct copy/assignment of a value |
| 2180 | `0x4d166c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(ram, 0xa82570, 4), (const, 0x46ea6000, 4)` | Floating-point less-than-or-equal |
| 2181 | `0x4d166c` | **CBRANCH** | `` | `(ram, 0x4d1670, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2182 | `0x4d166c` | **SUBPIECE** | `(register, 0x5000, 2)` | `(ram, 0xa82570, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2183 | `0x4d166c` | **SUBPIECE** | `(register, 0x5002, 2)` | `(unique, 0x10000d46, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2184 | `0x4d166c` | **INT_RIGHT** | `(unique, 0x10000d46, 4)` | `(unique, 0x10000e19, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2185 | `0x4d166c` | **COPY** | `(unique, 0x10000d62, 2)` | `(register, 0x5000, 2)` | Direct copy/assignment of a value |
| 2186 | `0x4d166c` | **COPY** | `(unique, 0x10000d64, 2)` | `(register, 0x5020, 2)` | Direct copy/assignment of a value |
| 2187 | `0x4d166c` | **COPY** | `(unique, 0x10000d66, 2)` | `(register, 0x5002, 2)` | Direct copy/assignment of a value |
| 2188 | `0x4d166c` | **COPY** | `(unique, 0x10000d68, 2)` | `(register, 0x5022, 2)` | Direct copy/assignment of a value |
| 2189 | `0x4d166c` | **CAST** | `(unique, 0x10000e19, 4)` | `(ram, 0xa82570, 4)` | Type cast without changing bit representation |
| 2190 | `0x4d1670` | **PIECE** | `(unique, 0x10000e1d, 4)` | `(register, 0x5002, 2), (register, 0x5000, 2)` | Concatenate two values into a larger one |
| 2191 | `0x4d1670` | **MULTIEQUAL** | `(register, 0x5000, 2)` | `(unique, 0x10000d62, 2), (unique, 0x10000d64, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2192 | `0x4d1670` | **MULTIEQUAL** | `(register, 0x5002, 2)` | `(unique, 0x10000d66, 2), (unique, 0x10000d68, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2193 | `0x4d1670` | **CAST** | `(unique, 0x10000388, 4)` | `(unique, 0x10000e1d, 4)` | Type cast without changing bit representation |
| 2194 | `0x4d1674` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2195 | `0x4d1674` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2196 | `0x4d1674` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2197 | `0x4d1674` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2198 | `0x4d1674` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2199 | `0x4d1674` | **MULTIEQUAL** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (ram, 0xa82524, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2200 | `0x4d1674` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2201 | `0x4d1674` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2202 | `0x4d1674` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2203 | `0x4d1674` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2204 | `0x4d1674` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2205 | `0x4d1674` | **MULTIEQUAL** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (ram, 0xa82564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2206 | `0x4d1674` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2207 | `0x4d1674` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (unique, 0x10000388, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2208 | `0x4d1674` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2209 | `0x4d1674` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2210 | `0x4d1674` | **MULTIEQUAL** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (ram, 0xa82580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2211 | `0x4d1674` | **MULTIEQUAL** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (ram, 0xa82584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2212 | `0x4d1674` | **MULTIEQUAL** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (ram, 0xa825a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2213 | `0x4d1674` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2214 | `0x4d1674` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2215 | `0x4d1674` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2216 | `0x4d1674` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2217 | `0x4d1674` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2218 | `0x4d1674` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2219 | `0x4d1674` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2220 | `0x4d1674` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2221 | `0x4d1680` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa8256c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 2222 | `0x4d1684` | **CBRANCH** | `` | `(ram, 0x4d1710, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2223 | `0x4d1688` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa8256c, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 2224 | `0x4d168c` | **CBRANCH** | `` | `(ram, 0x4d185c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2225 | `0x4d1690` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa8256c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2226 | `0x4d1690` | **CBRANCH** | `` | `(ram, 0x4d1c90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2227 | `0x4d1694` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321000, 8)` | Direct function call |
| 2228 | `0x4d1694` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x4d1694` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x4d1694` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x4d1694` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x4d1694` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x4d1694` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x4d1694` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x4d1694` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x4d1694` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x4d1694` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x4d1694` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x4d1694` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x4d1694` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x4d1694` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x4d1694` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x4d1694` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x4d1694` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x4d1694` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x4d1694` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x4d1694` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x4d1694` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x4d1694` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x4d1694` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x4d1694` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x4d1694` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x4d1694` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x4d1694` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x4d16ac` | **CBRANCH** | `` | `(ram, 0x4d1c90, 1), (unique, 0x100008c3, 1)` | Conditional branch based on boolean condition |
| 2256 | `0x4d16ac` | **INT_EQUAL** | `(unique, 0x10000885, 1)` | `(ram, 0xa82509, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2257 | `0x4d16ac` | **INT_EQUAL** | `(unique, 0x10000886, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2258 | `0x4d16ac` | **BOOL_AND** | `(unique, 0x100008c3, 1)` | `(unique, 0x10000885, 1), (unique, 0x10000886, 1)` | Boolean AND |
| 2259 | `0x4d16b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2260 | `0x4d16b8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x4d16b8` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x4d16b8` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x4d16b8` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x4d16b8` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x4d16b8` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x4d16b8` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x4d16b8` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x4d16b8` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x4d16b8` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x4d16b8` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x4d16b8` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x4d16b8` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x4d16b8` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x4d16b8` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x4d16b8` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x4d16b8` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x4d16b8` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x4d16b8` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x4d16b8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x4d16b8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x4d16b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x4d16b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x4d16b8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x4d16b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x4d16b8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x4d16b8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x4d16bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2288 | `0x4d16bc` | **CBRANCH** | `` | `(ram, 0x4d16f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2289 | `0x4d16c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2290 | `0x4d16c8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x4d16c8` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x4d16c8` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x4d16c8` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x4d16c8` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x4d16c8` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x4d16c8` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x4d16c8` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x4d16c8` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x4d16c8` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x4d16c8` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x4d16c8` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x4d16c8` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x4d16c8` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x4d16c8` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x4d16c8` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x4d16c8` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x4d16c8` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x4d16c8` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x4d16c8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x4d16c8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x4d16c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x4d16c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x4d16c8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x4d16c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x4d16c8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x4d16c8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x4d16cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2318 | `0x4d16cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 2319 | `0x4d16d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 2320 | `0x4d16d4` | **CBRANCH** | `` | `(ram, 0x4d1c90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2321 | `0x4d16e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2322 | `0x4d16e0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x4d16e0` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x4d16e0` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x4d16e0` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x4d16e0` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x4d16e0` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x4d16e0` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x4d16e0` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x4d16e0` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x4d16e0` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x4d16e0` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x4d16e0` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x4d16e0` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x4d16e0` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x4d16e0` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x4d16e0` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x4d16e0` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x4d16e0` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x4d16e0` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x4d16e0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x4d16e0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x4d16e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x4d16e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x4d16e0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x4d16e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x4d16e0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x4d16e0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x4d16e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2350 | `0x4d16e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 2351 | `0x4d16e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 2352 | `0x4d16ec` | **CBRANCH** | `` | `(ram, 0x4d1c90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2353 | `0x4d16f0` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2354 | `0x4d16f0` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2355 | `0x4d16f0` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2356 | `0x4d16f0` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2357 | `0x4d16f0` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2358 | `0x4d16f0` | **MULTIEQUAL** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (ram, 0xa82524, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2359 | `0x4d16f0` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2360 | `0x4d16f0` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2361 | `0x4d16f0` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2362 | `0x4d16f0` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2363 | `0x4d16f0` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2364 | `0x4d16f0` | **MULTIEQUAL** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (ram, 0xa82564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2365 | `0x4d16f0` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2366 | `0x4d16f0` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2367 | `0x4d16f0` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2368 | `0x4d16f0` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2369 | `0x4d16f0` | **MULTIEQUAL** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (ram, 0xa82580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2370 | `0x4d16f0` | **MULTIEQUAL** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (ram, 0xa82584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2371 | `0x4d16f0` | **MULTIEQUAL** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (ram, 0xa825a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2372 | `0x4d16f0` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2373 | `0x4d16f0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2374 | `0x4d16f0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2375 | `0x4d16f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2376 | `0x4d16f0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2377 | `0x4d16f0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2378 | `0x4d16f0` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2379 | `0x4d16f0` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2380 | `0x4d16f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa82548, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2381 | `0x4d16f4` | **CBRANCH** | `` | `(ram, 0x4d1b04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2382 | `0x4d1710` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d2e2c, 8)` | Direct function call |
| 2383 | `0x4d1710` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x4d1710` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x4d1710` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x4d1710` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x4d1710` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x4d1710` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x4d1710` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x4d1710` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x4d1710` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x4d1710` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x4d1710` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x4d1710` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x4d1710` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x4d1710` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x4d1710` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x4d1710` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x4d1710` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x4d1710` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x4d1710` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x4d1710` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x4d1710` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x4d1710` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x4d1710` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x4d1710` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x4d1710` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x4d1710` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x4d1710` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x4d1714` | **CBRANCH** | `` | `(ram, 0x4d18c0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2411 | `0x4d1718` | **COPY** | `(ram, 0xa8256c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2412 | `0x4d171c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 2413 | `0x4d171c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x4d171c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x4d171c` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x4d171c` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x4d171c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x4d171c` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x4d171c` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x4d171c` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x4d171c` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x4d171c` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x4d171c` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x4d171c` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x4d171c` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x4d171c` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x4d171c` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x4d171c` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x4d171c` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x4d171c` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x4d171c` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x4d171c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x4d171c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x4d171c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x4d171c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x4d171c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x4d171c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x4d171c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x4d171c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x4d1740` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 2441 | `0x4d1744` | **FLOAT_MULT** | `(unique, 0x1000050c, 4)` | `(register, 0x5080, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 2442 | `0x4d1748` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000050c, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 2443 | `0x4d1748` | **FLOAT_ADD** | `(unique, 0x10000510, 4)` | `(unique, 0x176400, 4), (const, 0x3f19999a, 4)` | Floating-point addition |
| 2444 | `0x4d174c` | **FLOAT_MULT** | `(unique, 0x10000514, 4)` | `(unique, 0x10000510, 4), (const, 0x4983d600, 4)` | Floating-point multiplication |
| 2445 | `0x4d1750` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x10000514, 4)` | P-code operation |
| 2446 | `0x4d1754` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x10000e21, 4)` | Zero-extend integer to a larger bit-width |
| 2447 | `0x4d1754` | **INT2FLOAT** | `(unique, 0x10000518, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2448 | `0x4d1754` | **CAST** | `(unique, 0x10000e21, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 2449 | `0x4d177c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100009cd, 8), (unique, 0x1000095d, 8)` | Direct function call |
| 2450 | `0x4d177c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x4d177c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x4d177c` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x4d177c` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x4d177c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x4d177c` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x4d177c` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x4d177c` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x4d177c` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x4d177c` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x4d177c` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x4d177c` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x4d177c` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x4d177c` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(unique, 0x10000518, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x4d177c` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x4d177c` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x4d177c` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x4d177c` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x4d177c` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x4d177c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x4d177c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x4d177c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x4d177c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x4d177c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x4d177c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x4d177c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x4d177c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x4d177c` | **COPY** | `(unique, 0x1000095d, 8)` | `(const, 0x84064a, 8)` | Direct copy/assignment of a value |
| 2478 | `0x4d177c` | **PTRSUB** | `(unique, 0x100009cd, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2479 | `0x4d1794` | **CALL** | `` | `(ram, 0x328460, 8), (unique, 0x10000965, 8), (register, 0x4000, 8), (...` | Direct function call |
| 2480 | `0x4d1794` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x4d1794` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x4d1794` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x4d1794` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x4d1794` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x4d1794` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x4d1794` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x4d1794` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x4d1794` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x4d1794` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x4d1794` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x4d1794` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x4d1794` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x4d1794` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x4d1794` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x4d1794` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x4d1794` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x4d1794` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x4d1794` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x4d1794` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x4d1794` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x4d1794` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x4d1794` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x4d1794` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x4d1794` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x4d1794` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x4d1794` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x4d1794` | **COPY** | `(unique, 0x10000965, 8)` | `(const, 0x84064a, 8)` | Direct copy/assignment of a value |
| 2508 | `0x4d17a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100009d5, 8), (unique, 0x1000096d, 8)` | Direct function call |
| 2509 | `0x4d17a0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x4d17a0` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x4d17a0` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x4d17a0` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x4d17a0` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x4d17a0` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x4d17a0` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x4d17a0` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x4d17a0` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x4d17a0` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x4d17a0` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x4d17a0` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x4d17a0` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x4d17a0` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x4d17a0` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x4d17a0` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x4d17a0` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x4d17a0` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x4d17a0` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x4d17a0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x4d17a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x4d17a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x4d17a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x4d17a0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x4d17a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x4d17a0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x4d17a0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x4d17a0` | **COPY** | `(unique, 0x1000096d, 8)` | `(const, 0x84064a, 8)` | Direct copy/assignment of a value |
| 2537 | `0x4d17a0` | **PTRSUB** | `(unique, 0x100009d5, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2538 | `0x4d17c8` | **CALL** | `` | `(ram, 0x324510, 8), (unique, 0x10000975, 8), (register, 0x4000, 8), (...` | Direct function call |
| 2539 | `0x4d17c8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x4d17c8` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x4d17c8` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x4d17c8` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x4d17c8` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x4d17c8` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x4d17c8` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x4d17c8` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x4d17c8` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x4d17c8` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x4d17c8` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x4d17c8` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x4d17c8` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x4d17c8` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x4d17c8` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x4d17c8` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x4d17c8` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x4d17c8` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x4d17c8` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x4d17c8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x4d17c8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x4d17c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x4d17c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x4d17c8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x4d17c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x4d17c8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x4d17c8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x4d17c8` | **COPY** | `(unique, 0x10000975, 8)` | `(const, 0x84064a, 8)` | Direct copy/assignment of a value |
| 2567 | `0x4d17d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2568 | `0x4d17d8` | **PTRSUB** | `(unique, 0x10000a9d, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2569 | `0x4d17d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a9d, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2570 | `0x4d17dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2571 | `0x4d17dc` | **CBRANCH** | `` | `(ram, 0x4d17f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2572 | `0x4d17dc` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2573 | `0x4d17dc` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2574 | `0x4d17e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000aad, 8)` | Load value from memory address |
| 2575 | `0x4d17e0` | **PTRSUB** | `(unique, 0x10000aad, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2576 | `0x4d17e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2577 | `0x4d17e4` | **PTRSUB** | `(unique, 0x10000ab5, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2578 | `0x4d17e4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ab5, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2579 | `0x4d17e8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (register, 0x4058, 4)` | Integer addition |
| 2580 | `0x4d17e8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2581 | `0x4d17e8` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2582 | `0x4d17ec` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4050, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2583 | `0x4d17ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (register, 0x4050, 4)` | Integer inequality comparison (!=) |
| 2584 | `0x4d17f0` | **CBRANCH** | `` | `(ram, 0x4d1af4, 1), (unique, 0x100008ca, 1)` | Conditional branch based on boolean condition |
| 2585 | `0x4d17f0` | **BOOL_AND** | `(unique, 0x100008ca, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean AND |
| 2586 | `0x4d17f4` | **COPY** | `(unique, 0x100008d2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2587 | `0x4d17fc` | **INT_LESS** | `(unique, 0x10000c82, 1)` | `(register, 0x4050, 4), (const, 0x37, 4)` | Unsigned integer less-than (<) |
| 2588 | `0x4d17fc` | **CBRANCH** | `` | `(ram, 0x4d1814, 1), (unique, 0x10000c82, 1)` | Conditional branch based on boolean condition |
| 2589 | `0x4d17fc` | **MULTIEQUAL** | `(unique, 0x10000c83, 1)` | `(unique, 0x100008d2, 1), (unique, 0x100008d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2590 | `0x4d1800` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0xa, 4)` | Integer addition |
| 2591 | `0x4d1804` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x36, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 2592 | `0x4d180c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2593 | `0x4d180c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x37, 4)` | Direct copy/assignment of a value |
| 2594 | `0x4d180c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2595 | `0x4d1810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 2596 | `0x4d1810` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2597 | `0x4d1810` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x4d1810` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x4d1810` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x4d1810` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x4d1810` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x4d1810` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x4d1810` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x4d1810` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x4d1810` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x4d1810` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x4d1810` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x4d1810` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x4d1810` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x4d1810` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x4d1810` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x4d1810` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x4d1810` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x4d1810` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x4d1810` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x4d1810` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x4d1810` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x4d1810` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x4d1810` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x4d1810` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x4d1810` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x4d1810` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x4d1810` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x4d1810` | **PTRSUB** | `(unique, 0x10000ac5, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2625 | `0x4d1810` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ac5, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2626 | `0x4d1814` | **CBRANCH** | `` | `(ram, 0x4d1844, 1), (unique, 0x100008d3, 1)` | Conditional branch based on boolean condition |
| 2627 | `0x4d1814` | **BOOL_NEGATE** | `(unique, 0x100008d3, 1)` | `(unique, 0x10000c83, 1)` | Boolean NOT (logical negation) |
| 2628 | `0x4d1814` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2629 | `0x4d1814` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2630 | `0x4d1814` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2631 | `0x4d1814` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2632 | `0x4d1814` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2633 | `0x4d1814` | **MULTIEQUAL** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (ram, 0xa82524, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2634 | `0x4d1814` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2635 | `0x4d1814` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2636 | `0x4d1814` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2637 | `0x4d1814` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2638 | `0x4d1814` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2639 | `0x4d1814` | **MULTIEQUAL** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (ram, 0xa82564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2640 | `0x4d1814` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2641 | `0x4d1814` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2642 | `0x4d1814` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2643 | `0x4d1814` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2644 | `0x4d1814` | **MULTIEQUAL** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (ram, 0xa82580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2645 | `0x4d1814` | **MULTIEQUAL** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (ram, 0xa82584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2646 | `0x4d1814` | **MULTIEQUAL** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (ram, 0xa825a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2647 | `0x4d1814` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2648 | `0x4d1814` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2649 | `0x4d1814` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2650 | `0x4d1814` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2651 | `0x4d1814` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2652 | `0x4d1814` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2653 | `0x4d1814` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2654 | `0x4d1814` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2655 | `0x4d181c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2656 | `0x4d181c` | **PTRSUB** | `(unique, 0x10000ad5, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2657 | `0x4d181c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ad5, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2658 | `0x4d1820` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2659 | `0x4d1820` | **CBRANCH** | `` | `(ram, 0x4d1844, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2660 | `0x4d1820` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2661 | `0x4d1824` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ae5, 8)` | Load value from memory address |
| 2662 | `0x4d1824` | **PTRSUB** | `(unique, 0x10000ae5, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2663 | `0x4d1828` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2664 | `0x4d1828` | **PTRSUB** | `(unique, 0x10000aed, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2665 | `0x4d1828` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000aed, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2666 | `0x4d182c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer addition |
| 2667 | `0x4d182c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2668 | `0x4d182c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2669 | `0x4d1830` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 2670 | `0x4d1830` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 2671 | `0x4d1830` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2672 | `0x4d1834` | **CBRANCH** | `` | `(ram, 0x4d1844, 1), (unique, 0x100008d5, 1)` | Conditional branch based on boolean condition |
| 2673 | `0x4d1834` | **BOOL_OR** | `(unique, 0x100008d5, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 2674 | `0x4d1840` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0xea, 2), (const, 0x3f800000, 4)` | Direct function call |
| 2675 | `0x4d1840` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x4d1840` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x4d1840` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x4d1840` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x4d1840` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x4d1840` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x4d1840` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x4d1840` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x4d1840` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x4d1840` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x4d1840` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x4d1840` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x4d1840` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x4d1840` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x4d1840` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x4d1840` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x4d1840` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x4d1840` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x4d1840` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x4d1840` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x4d1840` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x4d1840` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x4d1840` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x4d1840` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x4d1840` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x4d1840` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x4d1840` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x4d1844` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2703 | `0x4d1844` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2704 | `0x4d1844` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2705 | `0x4d1844` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2706 | `0x4d1844` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2707 | `0x4d1844` | **MULTIEQUAL** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2708 | `0x4d1844` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2709 | `0x4d1844` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2710 | `0x4d1844` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2711 | `0x4d1844` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2712 | `0x4d1844` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2713 | `0x4d1844` | **MULTIEQUAL** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2714 | `0x4d1844` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2715 | `0x4d1844` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2716 | `0x4d1844` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2717 | `0x4d1844` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2718 | `0x4d1844` | **MULTIEQUAL** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2719 | `0x4d1844` | **MULTIEQUAL** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2720 | `0x4d1844` | **MULTIEQUAL** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (ram, 0xa825a4, 1), (ram, 0xa825a4, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2721 | `0x4d1844` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2722 | `0x4d1844` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2723 | `0x4d1844` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2724 | `0x4d1844` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2725 | `0x4d1844` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2726 | `0x4d1844` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2727 | `0x4d1844` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2728 | `0x4d1844` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2729 | `0x4d1848` | **CALL** | `` | `(ram, 0x329bf0, 8), (const, 0x0, 1)` | Direct function call |
| 2730 | `0x4d1848` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x4d1848` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x4d1848` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x4d1848` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x4d1848` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x4d1848` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x4d1848` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x4d1848` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x4d1848` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x4d1848` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x4d1848` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x4d1848` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x4d1848` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x4d1848` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x4d1848` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x4d1848` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x4d1848` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x4d1848` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x4d1848` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x4d1848` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x4d1848` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x4d1848` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x4d1848` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x4d1848` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x4d1848` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x4d1848` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x4d1848` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x4d1854` | **CALL** | `` | `(ram, 0x4d0b20, 8), (const, 0x1, 1), (const, 0x0, 1)` | Direct function call |
| 2758 | `0x4d1854` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x4d1854` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x4d1854` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x4d1854` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x4d1854` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x4d1854` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x4d1854` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x4d1854` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x4d1854` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x4d1854` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x4d1854` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x4d1854` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x4d1854` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x4d1854` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x4d1854` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x4d1854` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x4d1854` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x4d1854` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x4d1854` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x4d1854` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x4d1854` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x4d1854` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x4d1854` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x4d1854` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x4d1854` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x4d1854` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x4d1854` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x4d1858` | **BRANCH** | `` | `(ram, 0x4d1c90, 1)` | Unconditional jump to target address |
| 2786 | `0x4d1860` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2787 | `0x4d1860` | **INDIRECT** | `(register, 0x4000, 4)` | `(const, 0x0, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x4d1860` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x4d1860` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x4d1860` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x4d1860` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x4d1860` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x4d1860` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x4d1860` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x4d1860` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x4d1860` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x4d1860` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x4d1860` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x4d1860` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x4d1860` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x4d1860` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x4d1860` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x4d1860` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x4d1860` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x4d1860` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x4d1860` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x4d1860` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x4d1860` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x4d1860` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x4d1860` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x4d1860` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x4d1860` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x4d1860` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x4d1860` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x4d1874` | **FLOAT_SUB** | `(unique, 0x10000524, 4)` | `(unique, 0x100003ec, 4), (ram, 0xa82574, 4)` | Floating-point subtraction |
| 2816 | `0x4d1874` | **SUBPIECE** | `(unique, 0x100003ec, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2817 | `0x4d1878` | **FLOAT_SUB** | `(unique, 0x100006cc, 4)` | `(unique, 0x10000634, 4), (ram, 0xa82578, 4)` | Floating-point subtraction |
| 2818 | `0x4d1878` | **SUBPIECE** | `(unique, 0x10000634, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2819 | `0x4d1880` | **FLOAT_MULT** | `(unique, 0x100006d0, 4)` | `(unique, 0x100006cc, 4), (unique, 0x100006cc, 4)` | Floating-point multiplication |
| 2820 | `0x4d1884` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000524, 4), (unique, 0x10000524, 4)` | Floating-point multiplication |
| 2821 | `0x4d1884` | **FLOAT_ADD** | `(unique, 0x10000528, 4)` | `(unique, 0x100006d0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2822 | `0x4d1888` | **FLOAT_SQRT** | `(unique, 0x1000052c, 4)` | `(unique, 0x10000528, 4)` | Floating-point square root |
| 2823 | `0x4d188c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x1000052c, 4), (const, 0x428c0000, 4)` | Floating-point less-than |
| 2824 | `0x4d1890` | **CBRANCH** | `` | `(ram, 0x4d19f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2825 | `0x4d1894` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d3078, 8), (register, 0x4000, 4)` | Direct function call |
| 2826 | `0x4d1894` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x4d1894` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x4d1894` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x4d1894` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x4d1894` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x4d1894` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x4d1894` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x4d1894` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x4d1894` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x4d1894` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x4d1894` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x4d1894` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x4d1894` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x4d1894` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x4d1894` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x4d1894` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x4d1894` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x4d1894` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x4d1894` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x4d1894` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x4d1894` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x4d1894` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x4d1894` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x4d1894` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x4d1894` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x4d1894` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x4d1894` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x4d1898` | **CBRANCH** | `` | `(ram, 0x4d1c90, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2854 | `0x4d18ac` | **COPY** | `(ram, 0xa8256c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2855 | `0x4d18b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xa82580, 4), (const, 0x7530, 4)` | Integer addition |
| 2856 | `0x4d18bc` | **BRANCH** | `` | `(ram, 0x4d1c90, 1)` | Unconditional jump to target address |
| 2857 | `0x4d18dc` | **FLOAT_DIV** | `(unique, 0x10000534, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 2858 | `0x4d18e4` | **FLOAT_MULT** | `(unique, 0x10000538, 4)` | `(unique, 0x10000534, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 2859 | `0x4d18e8` | **TRUNC** | `(register, 0x4050, 4)` | `(unique, 0x10000538, 4)` | P-code operation |
| 2860 | `0x4d18ec` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xa82580, 4), (register, 0x4050, 4)` | Integer subtraction |
| 2861 | `0x4d18f4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 2862 | `0x4d18f4` | **CBRANCH** | `` | `(ram, 0x4d1c90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2863 | `0x4d18f8` | **COPY** | `(ram, 0xa8256c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2864 | `0x4d18fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 2865 | `0x4d18fc` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x4d18fc` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x4d18fc` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x4d18fc` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x4d18fc` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x4d18fc` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x4d18fc` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x4d18fc` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x4d18fc` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x4d18fc` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x4d18fc` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x4d18fc` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x4d18fc` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x4d18fc` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x4d18fc` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x4d18fc` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x4d18fc` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(unique, 0x79a00, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x4d18fc` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x4d18fc` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x4d18fc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x4d18fc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x4d18fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x4d18fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x4d18fc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x4d18fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x4d18fc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x4d18fc` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x4d1920` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 2893 | `0x4d1924` | **FLOAT_MULT** | `(unique, 0x10000540, 4)` | `(register, 0x5080, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 2894 | `0x4d1928` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000540, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 2895 | `0x4d1928` | **FLOAT_ADD** | `(unique, 0x10000544, 4)` | `(unique, 0x176400, 4), (const, 0x3f19999a, 4)` | Floating-point addition |
| 2896 | `0x4d192c` | **FLOAT_MULT** | `(unique, 0x10000548, 4)` | `(unique, 0x10000544, 4), (const, 0x4983d600, 4)` | Floating-point multiplication |
| 2897 | `0x4d1930` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x10000548, 4)` | P-code operation |
| 2898 | `0x4d1934` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x10000e25, 4)` | Zero-extend integer to a larger bit-width |
| 2899 | `0x4d1934` | **INT2FLOAT** | `(unique, 0x1000054c, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2900 | `0x4d1934` | **CAST** | `(unique, 0x10000e25, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 2901 | `0x4d195c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100009dd, 8), (unique, 0x1000097d, 8)` | Direct function call |
| 2902 | `0x4d195c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x4d195c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x4d195c` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x4d195c` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x4d195c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x4d195c` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x4d195c` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x4d195c` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x4d195c` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x4d195c` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x4d195c` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x4d195c` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x4d195c` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x4d195c` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(unique, 0x1000054c, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x4d195c` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x4d195c` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x4d195c` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x4d195c` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x4d195c` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x4d195c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x4d195c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x4d195c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x4d195c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x4d195c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x4d195c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x4d195c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x4d195c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x4d195c` | **COPY** | `(unique, 0x1000097d, 8)` | `(const, 0x840651, 8)` | Direct copy/assignment of a value |
| 2930 | `0x4d195c` | **PTRSUB** | `(unique, 0x100009dd, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2931 | `0x4d1974` | **CALL** | `` | `(ram, 0x328460, 8), (unique, 0x10000985, 8), (register, 0x4000, 8), (...` | Direct function call |
| 2932 | `0x4d1974` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x4d1974` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x4d1974` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x4d1974` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x4d1974` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x4d1974` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x4d1974` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x4d1974` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x4d1974` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x4d1974` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x4d1974` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x4d1974` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x4d1974` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x4d1974` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x4d1974` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x4d1974` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x4d1974` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x4d1974` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x4d1974` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x4d1974` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x4d1974` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x4d1974` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x4d1974` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x4d1974` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x4d1974` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x4d1974` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x4d1974` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x4d1974` | **COPY** | `(unique, 0x10000985, 8)` | `(const, 0x840651, 8)` | Direct copy/assignment of a value |
| 2960 | `0x4d1980` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100009e5, 8), (unique, 0x1000098d, 8)` | Direct function call |
| 2961 | `0x4d1980` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x4d1980` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x4d1980` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x4d1980` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x4d1980` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x4d1980` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x4d1980` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x4d1980` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x4d1980` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x4d1980` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x4d1980` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x4d1980` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x4d1980` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x4d1980` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x4d1980` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x4d1980` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x4d1980` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x4d1980` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x4d1980` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x4d1980` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x4d1980` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x4d1980` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x4d1980` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x4d1980` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x4d1980` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x4d1980` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x4d1980` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x4d1980` | **COPY** | `(unique, 0x1000098d, 8)` | `(const, 0x840651, 8)` | Direct copy/assignment of a value |
| 2989 | `0x4d1980` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2990 | `0x4d19a8` | **CALL** | `` | `(ram, 0x324510, 8), (unique, 0x10000995, 8), (register, 0x4000, 8), (...` | Direct function call |
| 2991 | `0x4d19a8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x4d19a8` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x4d19a8` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x4d19a8` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x4d19a8` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x4d19a8` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x4d19a8` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x4d19a8` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x4d19a8` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x4d19a8` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x4d19a8` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x4d19a8` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x4d19a8` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x4d19a8` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x4d19a8` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x4d19a8` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x4d19a8` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x4d19a8` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x4d19a8` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x4d19a8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x4d19a8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x4d19a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x4d19a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x4d19a8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x4d19a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x4d19a8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x4d19a8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x4d19a8` | **COPY** | `(unique, 0x10000995, 8)` | `(const, 0x840651, 8)` | Direct copy/assignment of a value |
| 3019 | `0x4d19bc` | **INT_SEXT** | `(register, 0x4098, 8)` | `(ram, 0xa82520, 4)` | Sign-extend integer to a larger bit-width |
| 3020 | `0x4d19c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4d0b20, 8), (const, 0x1, 1), (const, 0x0, 1)` | Direct function call |
| 3021 | `0x4d19c0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x4d19c0` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x4d19c0` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x4d19c0` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x4d19c0` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x4d19c0` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x4d19c0` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x4d19c0` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x4d19c0` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x4d19c0` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x4d19c0` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x4d19c0` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x4d19c0` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x4d19c0` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x4d19c0` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x4d19c0` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x4d19c0` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x4d19c0` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x4d19c0` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x4d19c0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x4d19c0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x4d19c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x4d19c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x4d19c0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x4d19c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x4d19c0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x4d19c0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x4d19d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3049 | `0x4d19d0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3050 | `0x4d19d0` | **PTRSUB** | `(unique, 0x10000afd, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3051 | `0x4d19d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000afd, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3052 | `0x4d19d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3053 | `0x4d19d4` | **CBRANCH** | `` | `(ram, 0x4d1b6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3054 | `0x4d19d4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3055 | `0x4d19d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b0d, 8)` | Load value from memory address |
| 3056 | `0x4d19d8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3057 | `0x4d19d8` | **PTRSUB** | `(unique, 0x10000b0d, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3058 | `0x4d19dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3059 | `0x4d19dc` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3060 | `0x4d19dc` | **PTRSUB** | `(unique, 0x10000b15, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3061 | `0x4d19dc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b15, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3062 | `0x4d19e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (register, 0x4058, 4)` | Integer addition |
| 3063 | `0x4d19e0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3064 | `0x4d19e0` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3065 | `0x4d19e4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (register, 0x4050, 4)` | Unsigned integer less-than (<) |
| 3066 | `0x4d19e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 3067 | `0x4d19e4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3068 | `0x4d19e8` | **BOOL_OR** | `(unique, 0x5200, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 3069 | `0x4d19ec` | **BRANCH** | `` | `(ram, 0x4d1b80, 1)` | Unconditional jump to target address |
| 3070 | `0x4d1a0c` | **FLOAT_DIV** | `(unique, 0x10000554, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 3071 | `0x4d1a14` | **FLOAT_MULT** | `(unique, 0x10000558, 4)` | `(unique, 0x10000554, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 3072 | `0x4d1a18` | **TRUNC** | `(register, 0x4050, 4)` | `(unique, 0x10000558, 4)` | P-code operation |
| 3073 | `0x4d1a1c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xa82580, 4), (register, 0x4050, 4)` | Integer subtraction |
| 3074 | `0x4d1a24` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 3075 | `0x4d1a24` | **CBRANCH** | `` | `(ram, 0x4d1c90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3076 | `0x4d1a40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100009ed, 8), (unique, 0x1000093d, 8)` | Direct function call |
| 3077 | `0x4d1a40` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x4d1a40` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x4d1a40` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x4d1a40` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x4d1a40` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x4d1a40` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x4d1a40` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x4d1a40` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x4d1a40` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x4d1a40` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x4d1a40` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x4d1a40` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x4d1a40` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x4d1a40` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x4d1a40` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x4d1a40` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x4d1a40` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(unique, 0x79a00, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x4d1a40` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x4d1a40` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x4d1a40` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x4d1a40` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x4d1a40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x4d1a40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x4d1a40` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x4d1a40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x4d1a40` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x4d1a40` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x4d1a40` | **COPY** | `(unique, 0x1000093d, 8)` | `(const, 0x840642, 8)` | Direct copy/assignment of a value |
| 3105 | `0x4d1a40` | **PTRSUB** | `(unique, 0x100009ed, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3106 | `0x4d1a58` | **CALL** | `` | `(ram, 0x328460, 8), (unique, 0x10000945, 8), (register, 0x4000, 8), (...` | Direct function call |
| 3107 | `0x4d1a58` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x4d1a58` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x4d1a58` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x4d1a58` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x4d1a58` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x4d1a58` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x4d1a58` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x4d1a58` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x4d1a58` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x4d1a58` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x4d1a58` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x4d1a58` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x4d1a58` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x4d1a58` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x4d1a58` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x4d1a58` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x4d1a58` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x4d1a58` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x4d1a58` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x4d1a58` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x4d1a58` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x4d1a58` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x4d1a58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x4d1a58` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x4d1a58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x4d1a58` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x4d1a58` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x4d1a58` | **COPY** | `(unique, 0x10000945, 8)` | `(const, 0x840642, 8)` | Direct copy/assignment of a value |
| 3135 | `0x4d1a64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100009f5, 8), (unique, 0x1000094d, 8)` | Direct function call |
| 3136 | `0x4d1a64` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x4d1a64` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x4d1a64` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x4d1a64` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x4d1a64` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x4d1a64` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x4d1a64` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x4d1a64` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x4d1a64` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x4d1a64` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x4d1a64` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x4d1a64` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x4d1a64` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x4d1a64` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x4d1a64` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x4d1a64` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x4d1a64` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x4d1a64` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x4d1a64` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x4d1a64` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x4d1a64` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x4d1a64` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x4d1a64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x4d1a64` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x4d1a64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x4d1a64` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x4d1a64` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x4d1a64` | **COPY** | `(unique, 0x1000094d, 8)` | `(const, 0x840642, 8)` | Direct copy/assignment of a value |
| 3164 | `0x4d1a64` | **PTRSUB** | `(unique, 0x100009f5, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3165 | `0x4d1a8c` | **CALL** | `` | `(ram, 0x324510, 8), (unique, 0x10000955, 8), (register, 0x4000, 8), (...` | Direct function call |
| 3166 | `0x4d1a8c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x4d1a8c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x4d1a8c` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x4d1a8c` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x4d1a8c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x4d1a8c` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x4d1a8c` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x4d1a8c` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x4d1a8c` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x4d1a8c` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x4d1a8c` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x4d1a8c` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x4d1a8c` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x4d1a8c` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x4d1a8c` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x4d1a8c` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x4d1a8c` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x4d1a8c` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x4d1a8c` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x4d1a8c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x4d1a8c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x4d1a8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x4d1a8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x4d1a8c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x4d1a8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x4d1a8c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x4d1a8c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x4d1a8c` | **COPY** | `(unique, 0x10000955, 8)` | `(const, 0x840642, 8)` | Direct copy/assignment of a value |
| 3194 | `0x4d1a98` | **COPY** | `(ram, 0xa8256c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3195 | `0x4d1aa8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3196 | `0x4d1aa8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3197 | `0x4d1aa8` | **PTRSUB** | `(unique, 0x10000b25, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3198 | `0x4d1aa8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b25, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3199 | `0x4d1aac` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xa82520, 4)` | Sign-extend integer to a larger bit-width |
| 3200 | `0x4d1ab0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3201 | `0x4d1ab0` | **CBRANCH** | `` | `(ram, 0x4d1bd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3202 | `0x4d1ab0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3203 | `0x4d1ab4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b35, 8)` | Load value from memory address |
| 3204 | `0x4d1ab4` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3205 | `0x4d1ab4` | **PTRSUB** | `(unique, 0x10000b35, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3206 | `0x4d1ab8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3207 | `0x4d1ab8` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3208 | `0x4d1ab8` | **PTRSUB** | `(unique, 0x10000b3d, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3209 | `0x4d1ab8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b3d, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3210 | `0x4d1abc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (register, 0x4060, 4)` | Integer addition |
| 3211 | `0x4d1abc` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3212 | `0x4d1abc` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3213 | `0x4d1ac0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (register, 0x4058, 4)` | Unsigned integer less-than (<) |
| 3214 | `0x4d1ac0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (register, 0x4058, 4)` | Integer equality comparison (==) |
| 3215 | `0x4d1ac0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3216 | `0x4d1ac4` | **BOOL_OR** | `(unique, 0x5200, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 3217 | `0x4d1ac8` | **BRANCH** | `` | `(ram, 0x4d1bec, 1)` | Unconditional jump to target address |
| 3218 | `0x4d1ad0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3219 | `0x4d1ad0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x4d1ad0` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x4d1ad0` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x4d1ad0` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x4d1ad0` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x4d1ad0` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x4d1ad0` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x4d1ad0` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x4d1ad0` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x4d1ad0` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x4d1ad0` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x4d1ad0` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x4d1ad0` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x4d1ad0` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x4d1ad0` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x4d1ad0` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x4d1ad0` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x4d1ad0` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x4d1ad0` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x4d1ad0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x4d1ad0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x4d1ad0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x4d1ad0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x4d1ad0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x4d1ad0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x4d1ad0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x4d1ad0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x4d1ad8` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3247 | `0x4d1ad8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(ram, 0xa82518, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3248 | `0x4d1ae0` | **INT2FLOAT** | `(unique, 0x10000564, 4)` | `(unique, 0x10000460, 4)` | P-code operation |
| 3249 | `0x4d1ae0` | **INT_SEXT** | `(unique, 0x10000460, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 3250 | `0x4d1ae4` | **FLOAT_ADD** | `(unique, 0x10000568, 4)` | `(unique, 0x10000564, 4), (const, 0x42480000, 4)` | Floating-point addition |
| 3251 | `0x4d1ae8` | **SUBPIECE** | `(unique, 0x10000658, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3252 | `0x4d1aec` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(unique, 0x10000658, 4), (unique, 0x10000568, 4)` | Floating-point less-than-or-equal |
| 3253 | `0x4d1af0` | **BRANCH** | `` | `(ram, 0x4d14ac, 1)` | Unconditional jump to target address |
| 3254 | `0x4d1af4` | **COPY** | `(unique, 0x100008d0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3255 | `0x4d1b24` | **FLOAT_DIV** | `(unique, 0x10000570, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 3256 | `0x4d1b2c` | **FLOAT_MULT** | `(unique, 0x10000574, 4)` | `(unique, 0x10000570, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 3257 | `0x4d1b30` | **TRUNC** | `(register, 0x4048, 4)` | `(unique, 0x10000574, 4)` | P-code operation |
| 3258 | `0x4d1b34` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x10000e2d, 4)` | Zero-extend integer to a larger bit-width |
| 3259 | `0x4d1b34` | **INT2FLOAT** | `(unique, 0x10000578, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 3260 | `0x4d1b34` | **CAST** | `(unique, 0x10000e2d, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 3261 | `0x4d1b44` | **FLOAT_MULT** | `(unique, 0x100006ec, 4)` | `(unique, 0x10000578, 4), (const, 0x3d75c28f, 4)` | Floating-point multiplication |
| 3262 | `0x4d1b48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f6, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| 3263 | `0x4d1b50` | **CBRANCH** | `` | `(ram, 0x4d1b54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3264 | `0x4d1b50` | **COPY** | `(unique, 0x10000d6a, 4)` | `(unique, 0x10000578, 4)` | Direct copy/assignment of a value |
| 3265 | `0x4d1b50` | **COPY** | `(unique, 0x10000d6e, 4)` | `(unique, 0x100006ec, 4)` | Direct copy/assignment of a value |
| 3266 | `0x4d1b54` | **FLOAT_SUB** | `(unique, 0x10000584, 4)` | `(ram, 0xa82570, 4), (unique, 0x10000831, 4)` | Floating-point subtraction |
| 3267 | `0x4d1b54` | **MULTIEQUAL** | `(unique, 0x10000831, 4)` | `(unique, 0x10000d6a, 4), (unique, 0x10000d6e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3268 | `0x4d1b5c` | **FLOAT_LESS** | `(unique, 0x10000c88, 1)` | `(unique, 0x10000c84, 4), (const, 0x0, 4)` | Floating-point less-than |
| 3269 | `0x4d1b60` | **CBRANCH** | `` | `(ram, 0x4d1c90, 1), (unique, 0x10000c88, 1)` | Conditional branch based on boolean condition |
| 3270 | `0x4d1b60` | **MULTIEQUAL** | `(unique, 0x10000c84, 4)` | `(unique, 0x10000584, 4), (ram, 0xa82570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3271 | `0x4d1b64` | **CALL** | `` | `(ram, 0x4d056c, 8)` | Direct function call |
| 3272 | `0x4d1b64` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x4d1b64` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x4d1b64` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x4d1b64` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x4d1b64` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x4d1b64` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x4d1b64` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x4d1b64` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x4d1b64` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x4d1b64` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x4d1b64` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x4d1b64` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x4d1b64` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x4d1b64` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(unique, 0x10000c84, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x4d1b64` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x4d1b64` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x4d1b64` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x4d1b64` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x4d1b64` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x4d1b64` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x4d1b64` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x4d1b64` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x4d1b64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x4d1b64` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x4d1b64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x4d1b64` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x4d1b64` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x4d1b68` | **BRANCH** | `` | `(ram, 0x4d1c90, 1)` | Unconditional jump to target address |
| 3300 | `0x4d1b6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3301 | `0x4d1b6c` | **CBRANCH** | `` | `(ram, 0x4d1bcc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3302 | `0x4d1b70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b55, 8)` | Load value from memory address |
| 3303 | `0x4d1b70` | **PTRSUB** | `(unique, 0x10000b55, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3304 | `0x4d1b74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3305 | `0x4d1b74` | **PTRSUB** | `(unique, 0x10000b5d, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3306 | `0x4d1b74` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b5d, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3307 | `0x4d1b78` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3308 | `0x4d1b7c` | **COPY** | `(unique, 0x100008e8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3309 | `0x4d1b80` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (register, 0x4058, 4)` | Integer addition |
| 3310 | `0x4d1b80` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3311 | `0x4d1b80` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3312 | `0x4d1b80` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3313 | `0x4d1b80` | **MULTIEQUAL** | `(unique, 0x100008e6, 1)` | `(unique, 0x5200, 1), (unique, 0x100008e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3314 | `0x4d1b84` | **INT_ADD** | `(unique, 0x37e00, 4)` | `(unique, 0x23d00, 4), (register, 0x4050, 4)` | Integer addition |
| 3315 | `0x4d1b84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x37e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3316 | `0x4d1b88` | **CBRANCH** | `` | `(ram, 0x4d1bcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3317 | `0x4d1b8c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3318 | `0x4d1b8c` | **PTRSUB** | `(unique, 0x10000b6d, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3319 | `0x4d1b8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000b6d, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3320 | `0x4d1b90` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Left bit shift |
| 3321 | `0x4d1b90` | **INT_ADD** | `(unique, 0x10000875, 1)` | `(unique, 0x10000877, 1), (unique, 0x10000878, 1)` | Integer addition |
| 3322 | `0x4d1b94` | **INT_ADD** | `(unique, 0x74900, 1)` | `(unique, 0x10000875, 1), (unique, 0x4a300, 1)` | Integer addition |
| 3323 | `0x4d1b98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 3324 | `0x4d1b98` | **SUBPIECE** | `(unique, 0x10000877, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3325 | `0x4d1b98` | **SUBPIECE** | `(unique, 0x10000878, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3326 | `0x4d1b98` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x4d1b98` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x4d1b98` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x4d1b98` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x4d1b98` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x4d1b98` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x4d1b98` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x4d1b98` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x4d1b98` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x4d1b98` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x4d1b98` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x4d1b98` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x4d1b98` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x4d1b98` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x4d1b98` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x4d1b98` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x4d1b98` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x4d1b98` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x4d1b98` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x4d1b98` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x4d1b98` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x4d1b98` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x4d1b98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x4d1b98` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x4d1b98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x4d1b98` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x4d1b98` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x4d1b98` | **PTRSUB** | `(unique, 0x10000b7d, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3354 | `0x4d1b98` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000b7d, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3355 | `0x4d1b9c` | **CBRANCH** | `` | `(ram, 0x4d1bcc, 1), (unique, 0x100008e6, 1)` | Conditional branch based on boolean condition |
| 3356 | `0x4d1ba4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3357 | `0x4d1ba4` | **PTRSUB** | `(unique, 0x10000b8d, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3358 | `0x4d1ba4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b8d, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3359 | `0x4d1ba8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3360 | `0x4d1ba8` | **CBRANCH** | `` | `(ram, 0x4d1bc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3361 | `0x4d1ba8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3362 | `0x4d1bac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b9d, 8)` | Load value from memory address |
| 3363 | `0x4d1bac` | **PTRSUB** | `(unique, 0x10000b9d, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3364 | `0x4d1bb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3365 | `0x4d1bb0` | **PTRSUB** | `(unique, 0x10000ba5, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3366 | `0x4d1bb0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ba5, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3367 | `0x4d1bb4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer addition |
| 3368 | `0x4d1bb4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3369 | `0x4d1bb4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3370 | `0x4d1bb8` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3371 | `0x4d1bb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 3372 | `0x4d1bb8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3373 | `0x4d1bbc` | **CBRANCH** | `` | `(ram, 0x4d1bcc, 1), (unique, 0x100008eb, 1)` | Conditional branch based on boolean condition |
| 3374 | `0x4d1bbc` | **BOOL_AND** | `(unique, 0x100008eb, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean AND |
| 3375 | `0x4d1bc8` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0xeb, 2), (const, 0x3f800000, 4)` | Direct function call |
| 3376 | `0x4d1bc8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x4d1bc8` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x4d1bc8` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x4d1bc8` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x4d1bc8` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x4d1bc8` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x4d1bc8` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x4d1bc8` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x4d1bc8` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x4d1bc8` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x4d1bc8` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x4d1bc8` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x4d1bc8` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x4d1bc8` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x4d1bc8` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x4d1bc8` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x4d1bc8` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x4d1bc8` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x4d1bc8` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x4d1bc8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x4d1bc8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x4d1bc8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x4d1bc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x4d1bc8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x4d1bc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x4d1bc8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x4d1bc8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x4d1bcc` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3404 | `0x4d1bcc` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3405 | `0x4d1bcc` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3406 | `0x4d1bcc` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3407 | `0x4d1bcc` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3408 | `0x4d1bcc` | **MULTIEQUAL** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3409 | `0x4d1bcc` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3410 | `0x4d1bcc` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3411 | `0x4d1bcc` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3412 | `0x4d1bcc` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3413 | `0x4d1bcc` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3414 | `0x4d1bcc` | **MULTIEQUAL** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3415 | `0x4d1bcc` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3416 | `0x4d1bcc` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3417 | `0x4d1bcc` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3418 | `0x4d1bcc` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3419 | `0x4d1bcc` | **MULTIEQUAL** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3420 | `0x4d1bcc` | **MULTIEQUAL** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3421 | `0x4d1bcc` | **MULTIEQUAL** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (ram, 0xa825a4, 1), (ram, 0xa825a4, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3422 | `0x4d1bcc` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3423 | `0x4d1bcc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3424 | `0x4d1bcc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3425 | `0x4d1bcc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3426 | `0x4d1bcc` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3427 | `0x4d1bcc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3428 | `0x4d1bcc` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3429 | `0x4d1bcc` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3430 | `0x4d1bd0` | **CALL** | `` | `(ram, 0x329bf0, 8), (const, 0x0, 1)` | Direct function call |
| 3431 | `0x4d1bd0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x4d1bd0` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x4d1bd0` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x4d1bd0` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x4d1bd0` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x4d1bd0` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x4d1bd0` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x4d1bd0` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x4d1bd0` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x4d1bd0` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x4d1bd0` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x4d1bd0` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x4d1bd0` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x4d1bd0` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x4d1bd0` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x4d1bd0` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x4d1bd0` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x4d1bd0` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x4d1bd0` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x4d1bd0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x4d1bd0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x4d1bd0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x4d1bd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x4d1bd0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x4d1bd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x4d1bd0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x4d1bd0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x4d1bd4` | **BRANCH** | `` | `(ram, 0x4d1c84, 1)` | Unconditional jump to target address |
| 3459 | `0x4d1bd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3460 | `0x4d1bd8` | **CBRANCH** | `` | `(ram, 0x4d1c34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3461 | `0x4d1bdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000bb5, 8)` | Load value from memory address |
| 3462 | `0x4d1bdc` | **PTRSUB** | `(unique, 0x10000bb5, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3463 | `0x4d1be0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3464 | `0x4d1be0` | **PTRSUB** | `(unique, 0x10000bbd, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3465 | `0x4d1be0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bbd, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3466 | `0x4d1be4` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3467 | `0x4d1be8` | **COPY** | `(unique, 0x100008f2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3468 | `0x4d1bec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (register, 0x4060, 4)` | Integer addition |
| 3469 | `0x4d1bec` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3470 | `0x4d1bec` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3471 | `0x4d1bec` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3472 | `0x4d1bec` | **MULTIEQUAL** | `(unique, 0x100008f0, 1)` | `(unique, 0x5200, 1), (unique, 0x100008f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3473 | `0x4d1bf0` | **INT_ADD** | `(unique, 0x37e00, 4)` | `(unique, 0x23d00, 4), (register, 0x4058, 4)` | Integer addition |
| 3474 | `0x4d1bf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x37e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3475 | `0x4d1bf4` | **CBRANCH** | `` | `(ram, 0x4d1c34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3476 | `0x4d1bf8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3477 | `0x4d1bf8` | **PTRSUB** | `(unique, 0x10000bcd, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3478 | `0x4d1bf8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000bcd, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3479 | `0x4d1bfc` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a300, 1), (const, 0x1e, 1)` | Integer addition |
| 3480 | `0x4d1c00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 3481 | `0x4d1c00` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x4d1c00` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x4d1c00` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x4d1c00` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x4d1c00` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x4d1c00` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x4d1c00` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x4d1c00` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x4d1c00` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x4d1c00` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x4d1c00` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x4d1c00` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x4d1c00` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x4d1c00` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x4d1c00` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x4d1c00` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x4d1c00` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x4d1c00` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x4d1c00` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x4d1c00` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x4d1c00` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x4d1c00` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x4d1c00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x4d1c00` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x4d1c00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x4d1c00` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x4d1c00` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x4d1c00` | **PTRSUB** | `(unique, 0x10000bdd, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3509 | `0x4d1c00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000bdd, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3510 | `0x4d1c04` | **CBRANCH** | `` | `(ram, 0x4d1c34, 1), (unique, 0x100008f0, 1)` | Conditional branch based on boolean condition |
| 3511 | `0x4d1c0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3512 | `0x4d1c0c` | **PTRSUB** | `(unique, 0x10000bed, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3513 | `0x4d1c0c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bed, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3514 | `0x4d1c10` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3515 | `0x4d1c10` | **CBRANCH** | `` | `(ram, 0x4d1c28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3516 | `0x4d1c10` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3517 | `0x4d1c14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000bfd, 8)` | Load value from memory address |
| 3518 | `0x4d1c14` | **PTRSUB** | `(unique, 0x10000bfd, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3519 | `0x4d1c18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3520 | `0x4d1c18` | **PTRSUB** | `(unique, 0x10000c05, 8)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3521 | `0x4d1c18` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c05, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3522 | `0x4d1c1c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer addition |
| 3523 | `0x4d1c1c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3524 | `0x4d1c1c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3525 | `0x4d1c20` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3526 | `0x4d1c20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 3527 | `0x4d1c20` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3528 | `0x4d1c24` | **CBRANCH** | `` | `(ram, 0x4d1c34, 1), (unique, 0x100008f5, 1)` | Conditional branch based on boolean condition |
| 3529 | `0x4d1c24` | **BOOL_AND** | `(unique, 0x100008f5, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean AND |
| 3530 | `0x4d1c30` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0xeb, 2), (const, 0x3f800000, 4)` | Direct function call |
| 3531 | `0x4d1c30` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x4d1c30` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x4d1c30` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x4d1c30` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x4d1c30` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x4d1c30` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x4d1c30` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x4d1c30` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x4d1c30` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x4d1c30` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x4d1c30` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x4d1c30` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x4d1c30` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x4d1c30` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x4d1c30` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x4d1c30` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x4d1c30` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x4d1c30` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x4d1c30` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x4d1c30` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x4d1c30` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x4d1c30` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x4d1c30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x4d1c30` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x4d1c30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x4d1c30` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x4d1c30` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x4d1c34` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3559 | `0x4d1c34` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3560 | `0x4d1c34` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3561 | `0x4d1c34` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3562 | `0x4d1c34` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3563 | `0x4d1c34` | **MULTIEQUAL** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3564 | `0x4d1c34` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3565 | `0x4d1c34` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3566 | `0x4d1c34` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3567 | `0x4d1c34` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3568 | `0x4d1c34` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3569 | `0x4d1c34` | **MULTIEQUAL** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3570 | `0x4d1c34` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3571 | `0x4d1c34` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3572 | `0x4d1c34` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3573 | `0x4d1c34` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3574 | `0x4d1c34` | **MULTIEQUAL** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3575 | `0x4d1c34` | **MULTIEQUAL** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3576 | `0x4d1c34` | **MULTIEQUAL** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (ram, 0xa825a4, 1), (ram, 0xa825a4, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3577 | `0x4d1c34` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3578 | `0x4d1c34` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3579 | `0x4d1c34` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3580 | `0x4d1c34` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3581 | `0x4d1c34` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3582 | `0x4d1c34` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3583 | `0x4d1c34` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3584 | `0x4d1c34` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3585 | `0x4d1c38` | **CALL** | `` | `(ram, 0x329bf0, 8), (const, 0x0, 1)` | Direct function call |
| 3586 | `0x4d1c38` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x4d1c38` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x4d1c38` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x4d1c38` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x4d1c38` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x4d1c38` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x4d1c38` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x4d1c38` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x4d1c38` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x4d1c38` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x4d1c38` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x4d1c38` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x4d1c38` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x4d1c38` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x4d1c38` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x4d1c38` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x4d1c38` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x4d1c38` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x4d1c38` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x4d1c38` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x4d1c38` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x4d1c38` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x4d1c38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x4d1c38` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x4d1c38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x4d1c38` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x4d1c38` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x4d1c3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 3614 | `0x4d1c3c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x4d1c3c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x4d1c3c` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x4d1c3c` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x4d1c3c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x4d1c3c` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x4d1c3c` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x4d1c3c` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x4d1c3c` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x4d1c3c` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x4d1c3c` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x4d1c3c` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x4d1c3c` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x4d1c3c` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x4d1c3c` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x4d1c3c` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x4d1c3c` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x4d1c3c` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x4d1c3c` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x4d1c3c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x4d1c3c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x4d1c3c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x4d1c3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x4d1c3c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x4d1c3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x4d1c3c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x4d1c3c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x4d1c60` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 3642 | `0x4d1c64` | **FLOAT_MULT** | `(unique, 0x10000594, 4)` | `(register, 0x5080, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 3643 | `0x4d1c68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000594, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 3644 | `0x4d1c68` | **FLOAT_ADD** | `(unique, 0x10000598, 4)` | `(unique, 0x176400, 4), (const, 0x3f19999a, 4)` | Floating-point addition |
| 3645 | `0x4d1c6c` | **FLOAT_MULT** | `(unique, 0x1000059c, 4)` | `(unique, 0x10000598, 4), (const, 0x4983d600, 4)` | Floating-point multiplication |
| 3646 | `0x4d1c70` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x1000059c, 4)` | P-code operation |
| 3647 | `0x4d1c74` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x10000e29, 4)` | Zero-extend integer to a larger bit-width |
| 3648 | `0x4d1c74` | **INT2FLOAT** | `(unique, 0x100005a0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 3649 | `0x4d1c74` | **CAST** | `(unique, 0x10000e29, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 3650 | `0x4d1c84` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3651 | `0x4d1c84` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3652 | `0x4d1c84` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3653 | `0x4d1c84` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3654 | `0x4d1c84` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3655 | `0x4d1c84` | **MULTIEQUAL** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (ram, 0xa82524, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3656 | `0x4d1c84` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3657 | `0x4d1c84` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3658 | `0x4d1c84` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3659 | `0x4d1c84` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3660 | `0x4d1c84` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3661 | `0x4d1c84` | **MULTIEQUAL** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (ram, 0xa82564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3662 | `0x4d1c84` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3663 | `0x4d1c84` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(unique, 0x100005a0, 4), (ram, 0xa82570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3664 | `0x4d1c84` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3665 | `0x4d1c84` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3666 | `0x4d1c84` | **MULTIEQUAL** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (ram, 0xa82580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3667 | `0x4d1c84` | **MULTIEQUAL** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (ram, 0xa82584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3668 | `0x4d1c84` | **MULTIEQUAL** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (ram, 0xa825a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3669 | `0x4d1c84` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3670 | `0x4d1c84` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3671 | `0x4d1c84` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3672 | `0x4d1c84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3673 | `0x4d1c84` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3674 | `0x4d1c84` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3675 | `0x4d1c84` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3676 | `0x4d1c84` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3677 | `0x4d1c8c` | **CALL** | `` | `(ram, 0x32a100, 8), (const, 0x44, 2), (const, 0x41f00000, 4)` | Direct function call |
| 3678 | `0x4d1c8c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x4d1c8c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x4d1c8c` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x4d1c8c` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x4d1c8c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x4d1c8c` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x4d1c8c` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x4d1c8c` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x4d1c8c` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x4d1c8c` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x4d1c8c` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x4d1c8c` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x4d1c8c` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x4d1c8c` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x4d1c8c` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x4d1c8c` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x4d1c8c` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x4d1c8c` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x4d1c8c` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x4d1c8c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x4d1c8c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x4d1c8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x4d1c8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x4d1c8c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x4d1c8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x4d1c8c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x4d1c8c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x4d1c90` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3706 | `0x4d1c90` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3707 | `0x4d1c90` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3708 | `0x4d1c90` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3709 | `0x4d1c90` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3710 | `0x4d1c90` | **MULTIEQUAL** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3711 | `0x4d1c90` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3712 | `0x4d1c90` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3713 | `0x4d1c90` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3714 | `0x4d1c90` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3715 | `0x4d1c90` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3716 | `0x4d1c90` | **MULTIEQUAL** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3717 | `0x4d1c90` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3718 | `0x4d1c90` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3719 | `0x4d1c90` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3720 | `0x4d1c90` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3721 | `0x4d1c90` | **MULTIEQUAL** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3722 | `0x4d1c90` | **MULTIEQUAL** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3723 | `0x4d1c90` | **MULTIEQUAL** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (ram, 0xa825a4, 1), (ram, 0xa825a4, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3724 | `0x4d1c90` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3725 | `0x4d1c90` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3726 | `0x4d1c90` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3727 | `0x4d1c90` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3728 | `0x4d1c90` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3729 | `0x4d1c90` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3730 | `0x4d1c90` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3731 | `0x4d1c90` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3732 | `0x4d1c9c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa82584, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3733 | `0x4d1c9c` | **CBRANCH** | `` | `(ram, 0x4d1d38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3734 | `0x4d1ca4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(ram, 0xa8256c, 4), (const, 0x2, 4)` | Bitwise OR |
| 3735 | `0x4d1ca8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 3736 | `0x4d1cac` | **CBRANCH** | `` | `(ram, 0x4d1cc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3737 | `0x4d1cb0` | **CALL** | `` | `(ram, 0x31e3f0, 8), (ram, 0xa82584, 4)` | Direct function call |
| 3738 | `0x4d1cb0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x4d1cb0` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x4d1cb0` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x4d1cb0` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x4d1cb0` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x4d1cb0` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x4d1cb0` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x4d1cb0` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x4d1cb0` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x4d1cb0` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x4d1cb0` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x4d1cb0` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x4d1cb0` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x4d1cb0` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x4d1cb0` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x4d1cb0` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x4d1cb0` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x4d1cb0` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x4d1cb0` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x4d1cb0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x4d1cb0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x4d1cb0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x4d1cb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x4d1cb0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x4d1cb0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x4d1cb0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x4d1cb0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x4d1cb4` | **COPY** | `(ram, 0xa82584, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3766 | `0x4d1cdc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(ram, 0xa82580, 4), (const, 0x1d4c1, 4)` | Signed integer less-than (<) |
| 3767 | `0x4d1cdc` | **CBRANCH** | `` | `(ram, 0x4d1ce8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3768 | `0x4d1ce0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 3769 | `0x4d1ce4` | **BRANCH** | `` | `(ram, 0x4d1d0c, 1)` | Unconditional jump to target address |
| 3770 | `0x4d1cf0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(ram, 0xa82580, 4), (const, 0xea61, 4)` | Signed integer less-than (<) |
| 3771 | `0x4d1cf0` | **CBRANCH** | `` | `(ram, 0x4d1cfc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3772 | `0x4d1cf4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 3773 | `0x4d1cf8` | **BRANCH** | `` | `(ram, 0x4d1d0c, 1)` | Unconditional jump to target address |
| 3774 | `0x4d1d04` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 3775 | `0x4d1d08` | **INT_SLESS** | `(unique, 0x34800, 1)` | `(const, 0x7530, 4), (ram, 0xa82580, 4)` | Signed integer less-than (<) |
| 3776 | `0x4d1d08` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x34800, 1)` | Conditional branch based on boolean condition |
| 3777 | `0x4d1d08` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 3778 | `0x4d1d0c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3779 | `0x4d1d18` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 3780 | `0x4d1d18` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 3781 | `0x4d1d20` | **INT_AND** | `(unique, 0x24900, 4)` | `(ram, 0xcdc558, 4), (unique, 0x4f200, 4)` | Bitwise AND |
| 3782 | `0x4d1d24` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3783 | `0x4d1d24` | **CBRANCH** | `` | `(ram, 0x4d1d30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3784 | `0x4d1d28` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3785 | `0x4d1d2c` | **BRANCH** | `` | `(ram, 0x4d1d34, 1)` | Unconditional jump to target address |
| 3786 | `0x4d1d30` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3787 | `0x4d1d34` | **CALL** | `` | `(ram, 0x31bcf0, 8), (ram, 0xa82584, 4), (register, 0x4008, 4)` | Direct function call |
| 3788 | `0x4d1d34` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3789 | `0x4d1d34` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x4d1d34` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x4d1d34` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x4d1d34` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x4d1d34` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x4d1d34` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x4d1d34` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x4d1d34` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x4d1d34` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x4d1d34` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x4d1d34` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x4d1d34` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x4d1d34` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x4d1d34` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x4d1d34` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x4d1d34` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x4d1d34` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x4d1d34` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x4d1d34` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x4d1d34` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x4d1d34` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x4d1d34` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x4d1d34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x4d1d34` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x4d1d34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x4d1d34` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x4d1d34` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x4d1d3c` | **INT_NOTEQUAL** | `(unique, 0x10000c89, 1)` | `(unique, 0x10000cb9, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3817 | `0x4d1d3c` | **CBRANCH** | `` | `(ram, 0x4d101c, 1), (unique, 0x10000c89, 1)` | Conditional branch based on boolean condition |
| 3818 | `0x4d1d3c` | **MULTIEQUAL** | `(unique, 0x10000c8a, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3819 | `0x4d1d3c` | **MULTIEQUAL** | `(unique, 0x10000c8b, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3820 | `0x4d1d3c` | **MULTIEQUAL** | `(unique, 0x10000c8c, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3821 | `0x4d1d3c` | **MULTIEQUAL** | `(unique, 0x10000c94, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3822 | `0x4d1d3c` | **MULTIEQUAL** | `(unique, 0x10000c9c, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3823 | `0x4d1d3c` | **MULTIEQUAL** | `(unique, 0x10000ca0, 1)` | `(ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa82524, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3824 | `0x4d1d3c` | **MULTIEQUAL** | `(unique, 0x10000ca1, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa8252c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3825 | `0x4d1d3c` | **MULTIEQUAL** | `(unique, 0x10000ca5, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3826 | `0x4d1d3c` | **MULTIEQUAL** | `(unique, 0x10000ca9, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa8254c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3827 | `0x4d1d3c` | **MULTIEQUAL** | `(unique, 0x10000cad, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa82550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3828 | `0x4d1d3c` | **MULTIEQUAL** | `(unique, 0x10000cb1, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa82560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3829 | `0x4d1d3c` | **MULTIEQUAL** | `(unique, 0x10000cb5, 4)` | `(ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa82564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3830 | `0x4d1d3c` | **MULTIEQUAL** | `(unique, 0x10000cb9, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3831 | `0x4d1d3c` | **MULTIEQUAL** | `(unique, 0x10000cbd, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3832 | `0x4d1d3c` | **MULTIEQUAL** | `(unique, 0x10000cc1, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3833 | `0x4d1d3c` | **MULTIEQUAL** | `(unique, 0x10000cc5, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3834 | `0x4d1d3c` | **MULTIEQUAL** | `(unique, 0x10000cc9, 4)` | `(ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa82580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3835 | `0x4d1d3c` | **MULTIEQUAL** | `(unique, 0x10000ccd, 4)` | `(ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa82584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3836 | `0x4d1d3c` | **MULTIEQUAL** | `(unique, 0x10000cd1, 1)` | `(ram, 0xa825a4, 1), (ram, 0xa825a4, 1), (ram, 0xa825a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3837 | `0x4d1d3c` | **MULTIEQUAL** | `(unique, 0x10000cd2, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3838 | `0x4d1d3c` | **MULTIEQUAL** | `(unique, 0x10000cd3, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3839 | `0x4d1d3c` | **MULTIEQUAL** | `(unique, 0x10000cd7, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3840 | `0x4d1d3c` | **MULTIEQUAL** | `(unique, 0x10000cdf, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3841 | `0x4d1d3c` | **MULTIEQUAL** | `(unique, 0x10000ce3, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3842 | `0x4d1d3c` | **MULTIEQUAL** | `(unique, 0x10000ce7, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3843 | `0x4d1d3c` | **MULTIEQUAL** | `(unique, 0x10000ceb, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3844 | `0x4d1d3c` | **MULTIEQUAL** | `(unique, 0x10000cec, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3845 | `0x4d1d44` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3846 | `0x4d1d44` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(unique, 0x10000c8a, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x4d1d44` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(unique, 0x10000c8b, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x4d1d44` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(unique, 0x10000c8c, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x4d1d44` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(unique, 0x10000c94, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x4d1d44` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(unique, 0x10000c9c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x4d1d44` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(unique, 0x10000ca0, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x4d1d44` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(unique, 0x10000ca1, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x4d1d44` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(unique, 0x10000ca5, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x4d1d44` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(unique, 0x10000ca9, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x4d1d44` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(unique, 0x10000cad, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x4d1d44` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(unique, 0x10000cb1, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x4d1d44` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(unique, 0x10000cb5, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x4d1d44` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(unique, 0x10000cb9, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3859 | `0x4d1d44` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(unique, 0x10000cbd, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3860 | `0x4d1d44` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(unique, 0x10000cc1, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x4d1d44` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(unique, 0x10000cc5, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x4d1d44` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(unique, 0x10000cc9, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x4d1d44` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(unique, 0x10000ccd, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x4d1d44` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(unique, 0x10000cd1, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x4d1d44` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(unique, 0x10000cd2, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x4d1d44` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(unique, 0x10000cd3, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x4d1d44` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000cd7, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x4d1d44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000cdf, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x4d1d44` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(unique, 0x10000ce3, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x4d1d44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000ce7, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3871 | `0x4d1d44` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(unique, 0x10000ceb, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x4d1d44` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(unique, 0x10000cec, 2), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x4d1d58` | **FLOAT_SUB** | `(unique, 0x100005ac, 4)` | `(unique, 0x1000039c, 4), (ram, 0xa82574, 4)` | Floating-point subtraction |
| 3874 | `0x4d1d58` | **SUBPIECE** | `(unique, 0x1000039c, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3875 | `0x4d1d5c` | **FLOAT_SUB** | `(unique, 0x100006f8, 4)` | `(unique, 0x10000614, 4), (ram, 0xa82578, 4)` | Floating-point subtraction |
| 3876 | `0x4d1d5c` | **SUBPIECE** | `(unique, 0x10000614, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3877 | `0x4d1d64` | **FLOAT_MULT** | `(unique, 0x100006fc, 4)` | `(unique, 0x100006f8, 4), (unique, 0x100006f8, 4)` | Floating-point multiplication |
| 3878 | `0x4d1d68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100005ac, 4), (unique, 0x100005ac, 4)` | Floating-point multiplication |
| 3879 | `0x4d1d68` | **FLOAT_ADD** | `(unique, 0x100005b0, 4)` | `(unique, 0x100006fc, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3880 | `0x4d1d6c` | **FLOAT_SQRT** | `(unique, 0x100005b4, 4)` | `(unique, 0x100005b0, 4)` | Floating-point square root |
| 3881 | `0x4d1d70` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43160000, 4), (unique, 0x100005b4, 4)` | Floating-point less-than-or-equal |
| 3882 | `0x4d1d74` | **CBRANCH** | `` | `(ram, 0x4d1da8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3883 | `0x4d1d84` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa82524, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3884 | `0x4d1d84` | **CBRANCH** | `` | `(ram, 0x4d101c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3885 | `0x4d1d8c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3886 | `0x4d1d8c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3887 | `0x4d1d8c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x4d1d8c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x4d1d8c` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x4d1d8c` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x4d1d8c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x4d1d8c` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x4d1d8c` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x4d1d8c` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x4d1d8c` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x4d1d8c` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x4d1d8c` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x4d1d8c` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x4d1d8c` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x4d1d8c` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x4d1d8c` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x4d1d8c` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x4d1d8c` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x4d1d8c` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x4d1d8c` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x4d1d8c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x4d1d8c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x4d1d8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x4d1d8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x4d1d8c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x4d1d8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x4d1d8c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x4d1d8c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x4d1d90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 3915 | `0x4d1d94` | **SUBPIECE** | `(unique, 0x100003bc, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3916 | `0x4d1d94` | **SUBPIECE** | `(unique, 0x10000624, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3917 | `0x4d1d9c` | **CALL** | `` | `(ram, 0x328be0, 8), (unique, 0x23700, 8)` | Direct function call |
| 3918 | `0x4d1d9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100003bc, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x4d1d9c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000624, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x4d1d9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x4d1d9c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x4d1d9c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3923 | `0x4d1d9c` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x4d1d9c` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x4d1d9c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x4d1d9c` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x4d1d9c` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3928 | `0x4d1d9c` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3929 | `0x4d1d9c` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x4d1d9c` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x4d1d9c` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x4d1d9c` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x4d1d9c` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x4d1d9c` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x4d1d9c` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x4d1d9c` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x4d1d9c` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x4d1d9c` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x4d1d9c` | **INDIRECT** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x4d1d9c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x4d1d9c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x4d1d9c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3943 | `0x4d1d9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x4d1d9c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x4d1d9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x4d1d9c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x4d1d9c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x4d1da0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3949 | `0x4d1da4` | **BRANCH** | `` | `(ram, 0x4d1dac, 1)` | Unconditional jump to target address |
| 3950 | `0x4d1da8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| INT2FLOAT | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| PIECE | Concatenate two values into a larger one |
| BOOL_AND | Boolean AND |
| TRUNC | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_OR | Boolean OR |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar18 | (unique, 0x10000d66, 2) | ? | — | 7830 | 17158 | 9328 |
| uVar18 | (unique, 0x10000d68, 2) | ? | — | 7830 | 17159 | 9329 |
| uVar18 | (register, 0x5002, 2) | ? | — | 7398 | 7830 | 432 |
| uVar17 | (unique, 0x10000d62, 2) | ? | — | 7715 | 17156 | 9441 |
| uVar17 | (unique, 0x10000d64, 2) | ? | — | 7715 | 17157 | 9442 |
| uVar17 | (register, 0x5000, 2) | ? | — | 7398 | 7715 | 317 |
| CVar19 | (VARIABLE, 0x0, 12) | ? | — | 259 | 7378 | 7119 |
| CVar19 | (VARIABLE, 0x0, 12) | ? | — | 311 | 7382 | 7071 |
| CVar19 | (VARIABLE, 0x0, 12) | ? | — | 362 | 8316 | 7954 |
| CVar19 | (VARIABLE, 0x0, 12) | ? | — | 2069 | 8339 | 6270 |
| CVar19 | (VARIABLE, 0x0, 12) | ? | — | 571 | 2817 | 2246 |
| CVar19 | (VARIABLE, 0x0, 12) | ? | — | 1077 | 8330 | 7253 |
| CVar19 | (VARIABLE, 0x0, 12) | ? | — | 781 | 8322 | 7541 |
| CVar19 | (VARIABLE, 0x0, 12) | ? | — | 850 | 8326 | 7476 |
| pGVar12 | (register, 0x4000, 8) | ? | — | 2302 | 2309 | 7 |
| pGVar12 | (register, 0x4000, 8) | ? | — | 2313 | 2326 | 13 |
| pGVar12 | (register, 0x4000, 8) | ? | — | 2506 | 2513 | 7 |
| pGVar12 | (register, 0x4000, 8) | ? | — | 2517 | 2530 | 13 |
| pGVar12 | (register, 0x4000, 8) | ? | — | 533 | 540 | 7 |
| pGVar12 | (register, 0x4000, 8) | ? | — | 544 | 557 | 13 |
| pGVar12 | (register, 0x4000, 8) | ? | — | 1541 | 1548 | 7 |
| pGVar12 | (register, 0x4000, 8) | ? | — | 1552 | 1565 | 13 |
| pGVar12 | (register, 0x4000, 8) | ? | — | 1836 | 1843 | 7 |
| pGVar12 | (register, 0x4000, 8) | ? | — | 1847 | 1860 | 13 |
| pGVar12 | (register, 0x4000, 8) | ? | — | 1224 | 1231 | 7 |
| pGVar12 | (register, 0x4000, 8) | ? | — | 1235 | 1248 | 13 |
| iVar11 | (unique, 0x48f00, 4) | ? | — | 2220 | 11506 | 9286 |
| iVar11 | (unique, 0x48f00, 4) | ? | — | 2424 | 11485 | 9061 |
| iVar11 | (unique, 0x48f00, 4) | ? | — | 460 | 11574 | 11114 |
| iVar11 | (unique, 0x78c00, 4) | ? | — | 2268 | 11506 | 9238 |
| iVar11 | (unique, 0x78c00, 4) | ? | — | 2472 | 11485 | 9013 |
| iVar11 | (unique, 0x78c00, 4) | ? | — | 508 | 11574 | 11066 |
| iVar11 | (register, 0x4000, 4) | ? | — | 1468 | 1497 | 29 |
| iVar11 | (register, 0x4000, 4) | ? | — | 1763 | 1792 | 29 |
| iVar11 | (register, 0x4000, 4) | ? | — | 1378 | 1407 | 29 |
| iVar11 | (register, 0x40a0, 4) | ? | — | 2268 | 11506 | 9238 |
| iVar11 | (register, 0x40a0, 4) | ? | — | 2472 | 11485 | 9013 |
| iVar11 | (register, 0x40a0, 4) | ? | — | 508 | 11574 | 11066 |
| DispFlag | (register, 0x4008, 4) | ? | — | 920 | 11755 | 10835 |
| DispFlag | (register, 0x4008, 4) | ? | — | 11754 | 11755 | 1 |
| DispFlag | (register, 0x4008, 4) | ? | — | 11755 | 11756 | 1 |
| pCVar13 | (unique, 0x24100, 8) | ? | — | 2251 | 17173 | 14922 |
| pCVar13 | (unique, 0x24100, 8) | ? | — | 2455 | 17179 | 14724 |
| pCVar13 | (unique, 0x24100, 8) | ? | — | 491 | 17184 | 16693 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 672 | 673 | 1 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 679 | 16852 | 16173 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 698 | 16853 | 16155 |
| uVar15 | (unique, 0x22f00, 4) | ? | — | 1619 | 3667 | 2048 |
| uVar15 | (unique, 0x23d00, 4) | ? | — | 1663 | 1671 | 8 |
| uVar15 | (unique, 0x23d00, 4) | ? | — | 1971 | 1979 | 8 |
| uVar15 | (unique, 0x23d00, 4) | ? | — | 1349 | 1357 | 8 |
| uVar15 | (unique, 0x34700, 4) | ? | — | 961 | 11748 | 10787 |
| uVar15 | (unique, 0x3b200, 4) | ? | — | 3667 | 3762 | 95 |
| uVar15 | (unique, 0x3b200, 4) | ? | — | 1637 | 3667 | 2030 |
| uVar15 | (register, 0x4040, 4) | ? | — | 906 | 11748 | 10842 |
| uVar15 | (register, 0x4040, 4) | ? | — | 11748 | 11750 | 2 |
| uVar15 | (register, 0x4040, 4) | ? | — | 11748 | 11749 | 1 |
| uVar15 | (register, 0x4040, 4) | ? | — | 11744 | 11748 | 4 |
| uVar15 | (register, 0x4050, 4) | ? | — | 1593 | 11620 | 10027 |
| uVar15 | (register, 0x4050, 4) | ? | — | 1918 | 11690 | 9772 |
| uVar15 | (register, 0x4050, 4) | ? | — | 1879 | 11690 | 9811 |
| uVar15 | (register, 0x4050, 4) | ? | — | 11689 | 11690 | 1 |
| uVar15 | (register, 0x4058, 4) | ? | — | 1304 | 11708 | 10404 |
| uVar15 | (register, 0x4058, 4) | ? | — | 1262 | 11708 | 10446 |
| uVar15 | (register, 0x4058, 4) | ? | — | 11707 | 11708 | 1 |
| lVar14 | (unique, 0x10000845, 8) | ? | — | 2432 | 11780 | 9348 |
| lVar14 | (unique, 0x10000855, 8) | ? | — | 2228 | 11784 | 9556 |
| lVar14 | (unique, 0x10000869, 8) | ? | — | 468 | 11789 | 11321 |
| lVar14 | (register, 0x4040, 8) | ? | — | 2224 | 11784 | 9560 |
| lVar14 | (register, 0x4040, 8) | ? | — | 2428 | 11780 | 9352 |
| lVar14 | (register, 0x4040, 8) | ? | — | 464 | 11789 | 11325 |
| lVar14 | (register, 0x40c0, 8) | ? | — | 468 | 11789 | 11321 |
| lVar14 | (register, 0x40c8, 8) | ? | — | 2228 | 11784 | 9556 |
| lVar14 | (register, 0x40c8, 8) | ? | — | 2432 | 11780 | 9348 |
| local_70 | (unique, 0x100003bc, 4) | ? | — | 7411 | 11994 | 4583 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 11994 | 11994 | 0 |
| Ident | (unique, 0x23700, 8) | ? | — | 525 | 7159 | 6634 |
| Ident | (unique, 0x23700, 8) | ? | — | 2052 | 7159 | 5107 |
| Ident | (register, 0x40a0, 8) | ? | — | 533 | 7159 | 6626 |
| lVar16 | (unique, 0x1000083d, 8) | ? | — | 2431 | 16973 | 14542 |
| lVar16 | (unique, 0x1000084d, 8) | ? | — | 2227 | 16976 | 14749 |
| lVar16 | (unique, 0x10000861, 8) | ? | — | 467 | 16979 | 16512 |
| lVar16 | (unique, 0x10000d72, 8) | ? | — | 11779 | 17162 | 5383 |
| lVar16 | (unique, 0x10000d7a, 8) | ? | — | 11779 | 17163 | 5384 |
| lVar16 | (unique, 0x10000d82, 8) | ? | — | 11783 | 17164 | 5381 |
| lVar16 | (unique, 0x10000d8a, 8) | ? | — | 11783 | 17165 | 5382 |
| lVar16 | (unique, 0x10000d92, 8) | ? | — | 11788 | 17166 | 5378 |
| lVar16 | (unique, 0x10000d9a, 8) | ? | — | 11788 | 17167 | 5379 |
| lVar16 | (register, 0x4098, 8) | ? | — | 1869 | 16883 | 15014 |
| fVar5 | (unique, 0x10000524, 4) | ? | — | 1094 | 1115 | 21 |
| fVar5 | (unique, 0x10000578, 4) | ? | — | 1009 | 17160 | 16151 |
| fVar5 | (unique, 0x100005ac, 4) | ? | — | 798 | 819 | 21 |
| fVar5 | (unique, 0x10000831, 4) | ? | — | 1053 | 11772 | 10719 |
| fVar5 | (unique, 0x10000d6a, 4) | ? | — | 11772 | 17160 | 5388 |
| fVar5 | (unique, 0x10000d6e, 4) | ? | — | 11772 | 17161 | 5389 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 11698 | 11774 | 76 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1886 | 11774 | 9888 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 2006 | 11774 | 9768 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 11716 | 11776 | 60 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1272 | 11776 | 10504 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1451 | 11776 | 10325 |
| pCVar7 | (unique, 0x10000d4a, 8) | ? | — | 16835 | 17153 | 318 |
| pCVar7 | (unique, 0x10000d52, 8) | ? | — | 16840 | 17154 | 314 |
| pCVar7 | (unique, 0x10000d5a, 8) | ? | — | 16848 | 17155 | 307 |
| fVar6 | (unique, 0x100006cc, 4) | ? | — | 1099 | 1110 | 11 |
| fVar6 | (unique, 0x100006f8, 4) | ? | — | 803 | 814 | 11 |
| bVar9 | (unique, 0x5200, 1) | ? | — | 1905 | 13562 | 11657 |
| bVar9 | (unique, 0x5200, 1) | ? | — | 1291 | 13572 | 12281 |
| bVar9 | (unique, 0x5d00, 1) | ? | — | 2108 | 13510 | 11402 |
| bVar9 | (unique, 0x100008b2, 1) | ? | — | 414 | 13510 | 13096 |
| bVar9 | (unique, 0x100008b4, 1) | ? | — | 13510 | 13512 | 2 |
| bVar9 | (unique, 0x100008d0, 1) | ? | — | 13540 | 16931 | 3391 |
| bVar9 | (unique, 0x100008d2, 1) | ? | — | 13542 | 16931 | 3389 |
| bVar9 | (unique, 0x100008e6, 1) | ? | — | 1954 | 13562 | 11608 |
| bVar9 | (unique, 0x100008e8, 1) | ? | — | 13562 | 13564 | 2 |
| bVar9 | (unique, 0x100008f0, 1) | ? | — | 1332 | 13572 | 12240 |
| bVar9 | (unique, 0x100008f2, 1) | ? | — | 13572 | 13574 | 2 |
| bVar9 | (unique, 0x10000c83, 1) | ? | — | 13543 | 16931 | 3388 |
| bVar9 | (register, 0x4000, 1) | ? | — | 162 | 167 | 5 |
| bVar9 | (register, 0x4000, 1) | ? | — | 2112 | 2117 | 5 |
| bVar9 | (register, 0x4000, 1) | ? | — | 2184 | 16968 | 14784 |
| bVar9 | (register, 0x4000, 1) | ? | — | 2202 | 2207 | 5 |
| bVar9 | (register, 0x4000, 1) | ? | — | 2282 | 13495 | 11213 |
| bVar9 | (register, 0x4000, 1) | ? | — | 2394 | 16966 | 14572 |
| bVar9 | (register, 0x4000, 1) | ? | — | 2406 | 16964 | 14558 |
| bVar9 | (register, 0x4000, 1) | ? | — | 2486 | 2491 | 5 |
| bVar9 | (register, 0x4000, 1) | ? | — | 2584 | 16963 | 14379 |
| bVar9 | (register, 0x4000, 1) | ? | — | 1458 | 1463 | 5 |
| bVar9 | (register, 0x4000, 1) | ? | — | 1137 | 1142 | 5 |
| BVar8 | (register, 0x4000, 1) | ? | — | 39 | 42 | 3 |
| BVar8 | (register, 0x4000, 1) | ? | — | 64 | 71 | 7 |
| BVar8 | (register, 0x4000, 1) | ? | — | 564 | 567 | 3 |
| BVar8 | (register, 0x4000, 1) | ? | — | 655 | 11801 | 11146 |
| IVar10 | (register, 0x4000, 4) | ? | — | 1871 | 11795 | 9924 |
| Ferocity | (register, 0x4000, 4) | ? | — | 1137 | 11640 | 10503 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 1585 | 1593 | 8 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 11695 | 11773 | 78 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 1883 | 11773 | 9890 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 2003 | 11773 | 9770 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 11713 | 11775 | 62 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 1269 | 11775 | 10506 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 1448 | 11775 | 10327 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 1572 | 11620 | 10048 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 1650 | 6104 | 4454 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 1878 | 6489 | 4611 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 1958 | 6109 | 4151 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 1261 | 6627 | 5366 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 1336 | 6098 | 4762 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar18 | (register, 0x5002, 2) | 0x4d1670 | PIECE@0x4d1670 |
| uVar17 | (register, 0x5000, 2) | 0x4d1670 | PIECE@0x4d1670 |
| iVar11 | (register, 0x40a0, 4) | 0x4d12cc | INT_ADD@0x4d1300 |
| iVar11 | (register, 0x40a0, 4) | 0x4d1170 | INT_ADD@0x4d11a4 |
| iVar11 | (register, 0x40a0, 4) | 0x4d1524 | INT_ADD@0x4d1558 |
| DispFlag | (register, 0x4008, 4) | 0x4d1d34 | CALL@0x4d1d34 |
| uVar15 | (unique, 0x3b200, 4) | 0x4d180c | SUBPIECE@0x4d1810 |
| uVar15 | (register, 0x4040, 4) | 0x4d1d0c | INT_ZEXT@0x4d1d18 |
| uVar15 | (register, 0x4050, 4) | 0x4d1b80 | INT_ADD@0x4d1b84 |
| uVar15 | (register, 0x4058, 4) | 0x4d1bec | INT_ADD@0x4d1bf0 |
| lVar14 | (unique, 0x10000845, 8) | 0x4d1170 | INT_ADD@0x4d116c |
| lVar14 | (unique, 0x10000855, 8) | 0x4d12cc | INT_ADD@0x4d12c8 |
| lVar14 | (unique, 0x10000869, 8) | 0x4d1524 | INT_ADD@0x4d1520 |
| Ident | (register, 0x40a0, 8) | 0x4d15d4 | CALL@0x4d15dc, CALL@0x4d15f4, CALL@0x4d1600, CALL@0x4d1628 |
| lVar16 | (unique, 0x1000083d, 8) | 0x4d1170 | INT_ADD@0x4d1168, PTRADD@0x4d1180 |
| lVar16 | (unique, 0x1000084d, 8) | 0x4d12cc | INT_ADD@0x4d12c4, PTRADD@0x4d12dc |
| lVar16 | (unique, 0x10000861, 8) | 0x4d1524 | INT_ADD@0x4d151c, PTRADD@0x4d1534 |
| fVar5 | (unique, 0x10000831, 4) | 0x4d1b54 | FLOAT_SUB@0x4d1b54 |
| bVar4 | (unique, 0x4a100, 1) | 0x4d1b80 | INT_ZEXT@0x4d19dc |
| bVar4 | (unique, 0x4a100, 1) | 0x4d1bec | INT_ZEXT@0x4d1ab8 |
| bVar9 | (unique, 0x100008b2, 1) | 0x4d14ac | CBRANCH@0x4d14b8 |
| bVar9 | (unique, 0x100008e6, 1) | 0x4d1b80 | CBRANCH@0x4d1b9c |
| bVar9 | (unique, 0x100008f0, 1) | 0x4d1bec | CBRANCH@0x4d1c04 |
| bVar9 | (unique, 0x10000c83, 1) | 0x4d17fc | BOOL_NEGATE@0x4d1814 |
| bVar3 | (unique, 0x4a100, 1) | 0x4d1b80 | INT_ZEXT@0x4d19d8 |
| bVar3 | (unique, 0x4a100, 1) | 0x4d1bec | INT_ZEXT@0x4d1ab4 |

### SSA Def-Use Graph

Nodes: 148 | Edges: 358

## Decompiler AST

Nodes: 8053 | Edges: 8052

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d0fa0 | — |
| block_1 | BlockNode | B1 | 0x4d0fcc | — |
| block_2 | BlockNode | B2 | 0x4d0fdc | — |
| block_3 | BlockNode | B3 | 0x4d0fec | — |
| block_4 | BlockNode | B4 | 0x4d0ff4 | — |
| block_5 | BlockNode | B5 | 0x4d101c | — |
| block_6 | BlockNode | B6 | 0x4d103c | — |
| block_7 | BlockNode | B7 | 0x4d1050 | — |
| block_8 | BlockNode | B8 | 0x4d1054 | — |
| block_9 | BlockNode | B9 | 0x4d101c | — |
| block_10 | BlockNode | B10 | 0x4d1064 | — |
| block_11 | BlockNode | B11 | 0x4d101c | — |
| block_12 | BlockNode | B12 | 0x4d106c | — |
| block_13 | BlockNode | B13 | 0x4d10a0 | — |
| block_14 | BlockNode | B14 | 0x4d10a4 | — |
| block_15 | BlockNode | B15 | 0x4d1408 | — |
| block_16 | BlockNode | B16 | 0x4d1410 | — |
| block_17 | BlockNode | B17 | 0x4d13ac | — |
| block_18 | BlockNode | B18 | 0x4d13d4 | — |
| block_19 | BlockNode | B19 | 0x4d13f4 | — |
| block_20 | BlockNode | B20 | 0x4d1290 | — |
| block_21 | BlockNode | B21 | 0x4d1298 | — |
| block_22 | BlockNode | B22 | 0x4d12b8 | — |
| block_23 | BlockNode | B23 | 0x4d12cc | — |
| block_24 | BlockNode | B24 | 0x4d12d8 | — |
| block_25 | BlockNode | B25 | 0x4d12e4 | — |
| block_26 | BlockNode | B26 | 0x4d12ec | — |
| block_27 | BlockNode | B27 | 0x4d1300 | — |
| block_28 | BlockNode | B28 | 0x4d1310 | — |
| block_29 | BlockNode | B29 | 0x4d1320 | — |
| block_30 | BlockNode | B30 | 0x4d123c | — |
| block_31 | BlockNode | B31 | 0x4d1264 | — |
| block_32 | BlockNode | B32 | 0x4d1284 | — |
| block_33 | BlockNode | B33 | 0x4d1134 | — |
| block_34 | BlockNode | B34 | 0x4d113c | — |
| block_35 | BlockNode | B35 | 0x4d115c | — |
| block_36 | BlockNode | B36 | 0x4d1170 | — |
| block_37 | BlockNode | B37 | 0x4d117c | — |
| block_38 | BlockNode | B38 | 0x4d1188 | — |
| block_39 | BlockNode | B39 | 0x4d1190 | — |
| block_40 | BlockNode | B40 | 0x4d11a4 | — |
| block_41 | BlockNode | B41 | 0x4d11b4 | — |
| block_42 | BlockNode | B42 | 0x4d1418 | — |
| block_43 | BlockNode | B43 | 0x4d11c4 | — |
| block_44 | BlockNode | B44 | 0x4d1394 | — |
| block_45 | BlockNode | B45 | 0x4d10e4 | — |
| block_46 | BlockNode | B46 | 0x4d110c | — |
| block_47 | BlockNode | B47 | 0x4d1128 | — |
| block_48 | BlockNode | B48 | 0x4d10c4 | — |
| block_49 | BlockNode | B49 | 0x4d10d4 | — |
| block_50 | BlockNode | B50 | 0x4d1420 | — |
| block_51 | BlockNode | B51 | 0x4d1424 | — |
| block_52 | BlockNode | B52 | 0x4d1458 | — |
| block_53 | BlockNode | B53 | 0x4d1484 | — |
| block_54 | BlockNode | B54 | 0x4d14a8 | — |
| block_55 | BlockNode | B55 | 0x4d1acc | — |
| block_56 | BlockNode | B56 | 0x4d14ac | — |
| block_57 | BlockNode | B57 | 0x4d14bc | — |
| block_58 | BlockNode | B58 | 0x4d1584 | — |
| block_59 | BlockNode | B59 | 0x4d14cc | — |
| block_60 | BlockNode | B60 | 0x4d159c | — |
| block_61 | BlockNode | B61 | 0x4d15a8 | — |
| block_62 | BlockNode | B62 | 0x4d15c4 | — |
| block_63 | BlockNode | B63 | 0x4d14e8 | — |
| block_64 | BlockNode | B64 | 0x4d1510 | — |
| block_65 | BlockNode | B65 | 0x4d1524 | — |
| block_66 | BlockNode | B66 | 0x4d1530 | — |
| block_67 | BlockNode | B67 | 0x4d153c | — |
| block_68 | BlockNode | B68 | 0x4d1544 | — |
| block_69 | BlockNode | B69 | 0x4d1558 | — |
| block_70 | BlockNode | B70 | 0x4d1568 | — |
| block_71 | BlockNode | B71 | 0x4d15d4 | — |
| block_72 | BlockNode | B72 | 0x4d162c | — |
| block_73 | BlockNode | B73 | 0x4d1634 | — |
| block_74 | BlockNode | B74 | 0x4d1640 | — |
| block_75 | BlockNode | B75 | 0x4d1658 | — |
| block_76 | BlockNode | B76 | 0x4d166c | — |
| block_77 | BlockNode | B77 | 0x4d1670 | — |
| block_78 | BlockNode | B78 | 0x4d1674 | — |
| block_79 | BlockNode | B79 | 0x4d1710 | — |
| block_80 | BlockNode | B80 | 0x4d1718 | — |
| block_81 | BlockNode | B81 | 0x4d17e0 | — |
| block_82 | BlockNode | B82 | 0x4d17f4 | — |
| block_83 | BlockNode | B83 | 0x4d1af4 | — |
| block_84 | BlockNode | B84 | 0x4d17fc | — |
| block_85 | BlockNode | B85 | 0x4d1800 | — |
| block_86 | BlockNode | B86 | 0x4d180c | — |
| block_87 | BlockNode | B87 | 0x4d180c | — |
| block_88 | BlockNode | B88 | 0x4d1814 | — |
| block_89 | BlockNode | B89 | 0x4d1818 | — |
| block_90 | BlockNode | B90 | 0x4d1824 | — |
| block_91 | BlockNode | B91 | 0x4d1838 | — |
| block_92 | BlockNode | B92 | 0x4d1844 | — |
| block_93 | BlockNode | B93 | 0x4d18c0 | — |
| block_94 | BlockNode | B94 | 0x4d18f8 | — |
| block_95 | BlockNode | B95 | 0x4d1b6c | — |
| block_96 | BlockNode | B96 | 0x4d1b70 | — |
| block_97 | BlockNode | B97 | 0x4d19d8 | — |
| block_98 | BlockNode | B98 | 0x4d1b80 | — |
| block_99 | BlockNode | B99 | 0x4d1b8c | — |
| block_100 | BlockNode | B100 | 0x4d1ba0 | — |
| block_101 | BlockNode | B101 | 0x4d1bac | — |
| block_102 | BlockNode | B102 | 0x4d1bc0 | — |
| block_103 | BlockNode | B103 | 0x4d1bcc | — |
| block_104 | BlockNode | B104 | 0x4d1688 | — |
| block_105 | BlockNode | B105 | 0x4d185c | — |
| block_106 | BlockNode | B106 | 0x4d19f0 | — |
| block_107 | BlockNode | B107 | 0x4d1a28 | — |
| block_108 | BlockNode | B108 | 0x4d1bd8 | — |
| block_109 | BlockNode | B109 | 0x4d1bdc | — |
| block_110 | BlockNode | B110 | 0x4d1ab4 | — |
| block_111 | BlockNode | B111 | 0x4d1bec | — |
| block_112 | BlockNode | B112 | 0x4d1bf8 | — |
| block_113 | BlockNode | B113 | 0x4d1c08 | — |
| block_114 | BlockNode | B114 | 0x4d1c14 | — |
| block_115 | BlockNode | B115 | 0x4d1c28 | — |
| block_116 | BlockNode | B116 | 0x4d1c34 | — |
| block_117 | BlockNode | B117 | 0x4d1c84 | — |
| block_118 | BlockNode | B118 | 0x4d1894 | — |
| block_119 | BlockNode | B119 | 0x4d189c | — |
| block_120 | BlockNode | B120 | 0x4d1690 | — |
| block_121 | BlockNode | B121 | 0x4d1694 | — |
| block_122 | BlockNode | B122 | 0x4d16b0 | — |
| block_123 | BlockNode | B123 | 0x4d16c0 | — |
| block_124 | BlockNode | B124 | 0x4d16d8 | — |
| block_125 | BlockNode | B125 | 0x4d16f0 | — |
| block_126 | BlockNode | B126 | 0x4d1b04 | — |
| block_127 | BlockNode | B127 | 0x4d1b50 | — |
| block_128 | BlockNode | B128 | 0x4d1b54 | — |
| block_129 | BlockNode | B129 | 0x4d1b60 | — |
| block_130 | BlockNode | B130 | 0x4d1b64 | — |
| block_131 | BlockNode | B131 | 0x4d1c90 | — |
| block_132 | BlockNode | B132 | 0x4d1ca0 | — |
| block_133 | BlockNode | B133 | 0x4d1cc4 | — |
| block_134 | BlockNode | B134 | 0x4d1ce8 | — |
| block_135 | BlockNode | B135 | 0x4d1cfc | — |
| block_136 | BlockNode | B136 | 0x4d1d08 | — |
| block_137 | BlockNode | B137 | 0x4d1cf4 | — |
| block_138 | BlockNode | B138 | 0x4d1ce0 | — |
| block_139 | BlockNode | B139 | 0x4d1d0c | — |
| block_140 | BlockNode | B140 | 0x4d1d30 | — |
| block_141 | BlockNode | B141 | 0x4d1d28 | — |
| block_142 | BlockNode | B142 | 0x4d1d34 | — |
| block_143 | BlockNode | B143 | 0x4d1cb0 | — |
| block_144 | BlockNode | B144 | 0x4d1d3c | — |
| block_145 | BlockNode | B145 | 0x4d1d40 | — |
| block_146 | BlockNode | B146 | 0x4d1da8 | — |
| block_147 | BlockNode | B147 | 0x4d1d78 | — |
| block_148 | BlockNode | B148 | 0x4d1d88 | — |
| block_149 | BlockNode | B149 | 0x4d101c | — |
| stmt_0 | StmtNode | call | 0x4d0fc0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x321000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d0fc0 | 1 |
| expr_3 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x27, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d0fc0 | 2 |
| expr_5 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x27, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d0fc0 | 3 |
| expr_7 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x27, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d0fc0 | 4 |
| expr_9 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0x27, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d0fc0 | 5 |
| expr_11 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x27, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d0fc0 | 6 |
| expr_13 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (const, 0x27, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d0fc0 | 7 |
| expr_15 | ExprNode | (ram, 0xa8252c, 4) (ram, 0xa8252c, 4), (const, 0x27, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d0fc0 | 8 |
| expr_17 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0x27, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d0fc0 | 9 |
| expr_19 | ExprNode | (ram, 0xa8254c, 4) (ram, 0xa8254c, 4), (const, 0x27, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d0fc0 | 10 |
| expr_21 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (const, 0x27, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d0fc0 | 11 |
| expr_23 | ExprNode | (ram, 0xa82560, 4) (ram, 0xa82560, 4), (const, 0x27, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d0fc0 | 12 |
| expr_25 | ExprNode | (ram, 0xa82564, 4) (ram, 0xa82564, 4), (const, 0x27, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d0fc0 | 13 |
| expr_27 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0x27, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d0fc0 | 14 |
| expr_29 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x27, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d0fc0 | 15 |
| expr_31 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4), (const, 0x27, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d0fc0 | 16 |
| expr_33 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4), (const, 0x27, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d0fc0 | 17 |
| expr_35 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4), (const, 0x27, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d0fc0 | 18 |
| expr_37 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4), (const, 0x27, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d0fc0 | 19 |
| expr_39 | ExprNode | (ram, 0xa825a4, 1) (ram, 0xa825a4, 1), (const, 0x27, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d0fc0 | 20 |
| expr_41 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x27, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d0fc0 | 21 |
| expr_43 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x27, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d0fc0 | 22 |
| expr_45 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x27, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d0fc0 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x27, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d0fc0 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x27, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d0fc0 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x27, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d0fc0 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x27, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d0fc0 | 27 |
| expr_55 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x27, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4d0fc8 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x4d0fc8 | 29 |
| expr_59 | ExprNode | None (ram, 0x4d0ff4, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d0fd8 | 30 |
| expr_61 | ExprNode | (unique, 0x31300, 1) (ram, 0xa825a4, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x4d0fd8 | 31 |
| expr_63 | ExprNode | None (ram, 0x4d0ff4, 1), (unique, 0x31300, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d0fe8 | 32 |
| expr_65 | ExprNode | (unique, 0x31300, 1) (ram, 0xa8252c, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x4d0fe8 | 33 |
| expr_67 | ExprNode | None (ram, 0x4d0ff4, 1), (unique, 0x31300, 1) | — | — |
| stmt_68 | StmtNode | call | 0x4d0ff0 | 34 |
| expr_69 | ExprNode | None (ram, 0x4d1dbc, 8), (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d0ff0 | 35 |
| expr_71 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x3e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d0ff0 | 36 |
| expr_73 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x3e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d0ff0 | 37 |
| expr_75 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x3e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d0ff0 | 38 |
| expr_77 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0x3e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d0ff0 | 39 |
| expr_79 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x3e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d0ff0 | 40 |
| expr_81 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (const, 0x3e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d0ff0 | 41 |
| expr_83 | ExprNode | (ram, 0xa8252c, 4) (ram, 0xa8252c, 4), (const, 0x3e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d0ff0 | 42 |
| expr_85 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0x3e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d0ff0 | 43 |
| expr_87 | ExprNode | (ram, 0xa8254c, 4) (ram, 0xa8254c, 4), (const, 0x3e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d0ff0 | 44 |
| expr_89 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (const, 0x3e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d0ff0 | 45 |
| expr_91 | ExprNode | (ram, 0xa82560, 4) (ram, 0xa82560, 4), (const, 0x3e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d0ff0 | 46 |
| expr_93 | ExprNode | (ram, 0xa82564, 4) (ram, 0xa82564, 4), (const, 0x3e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d0ff0 | 47 |
| expr_95 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0x3e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d0ff0 | 48 |
| expr_97 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x3e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d0ff0 | 49 |
| expr_99 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4), (const, 0x3e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4d0ff0 | 50 |
| expr_101 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4), (const, 0x3e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4d0ff0 | 51 |
| expr_103 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4), (const, 0x3e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4d0ff0 | 52 |
| expr_105 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4), (const, 0x3e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d0ff0 | 53 |
| expr_107 | ExprNode | (ram, 0xa825a4, 1) (ram, 0xa825a4, 1), (const, 0x3e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4d0ff0 | 54 |
| expr_109 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x3e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4d0ff0 | 55 |
| expr_111 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x3e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d0ff0 | 56 |
| expr_113 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x3e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4d0ff0 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4d0ff0 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x3e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4d0ff0 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4d0ff0 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x3e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d0ff0 | 61 |
| expr_123 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x3e, 4) | — | — |
| stmt_124 | StmtNode | call | 0x4d0ff4 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (ram, 0x321000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4d0ff4 | 63 |
| expr_127 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x40, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d0ff4 | 64 |
| expr_129 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1)... | — | — |
| stmt_130 | StmtNode | assignment | 0x4d0ff4 | 65 |
| expr_131 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x40, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4d0ff4 | 66 |
| expr_133 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1)... | — | — |
| stmt_134 | StmtNode | assignment | 0x4d0ff4 | 67 |
| expr_135 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x40, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4d0ff4 | 68 |
| expr_137 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8)... | — | — |
| stmt_138 | StmtNode | assignment | 0x4d0ff4 | 69 |
| expr_139 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0x40, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4d0ff4 | 70 |
| expr_141 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8)... | — | — |
| stmt_142 | StmtNode | assignment | 0x4d0ff4 | 71 |
| expr_143 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x40, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4d0ff4 | 72 |
| expr_145 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4)... | — | — |
| stmt_146 | StmtNode | assignment | 0x4d0ff4 | 73 |
| expr_147 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (const, 0x40, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d0ff4 | 74 |
| expr_149 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa82524, 1)... | — | — |
| stmt_150 | StmtNode | assignment | 0x4d0ff4 | 75 |
| expr_151 | ExprNode | (ram, 0xa8252c, 4) (ram, 0xa8252c, 4), (const, 0x40, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4d0ff4 | 76 |
| expr_153 | ExprNode | (ram, 0xa8252c, 4) (ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa8252c, 4)... | — | — |
| stmt_154 | StmtNode | assignment | 0x4d0ff4 | 77 |
| expr_155 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0x40, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4d0ff4 | 78 |
| expr_157 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4)... | — | — |
| stmt_158 | StmtNode | assignment | 0x4d0ff4 | 79 |
| expr_159 | ExprNode | (ram, 0xa8254c, 4) (ram, 0xa8254c, 4), (const, 0x40, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d0ff4 | 80 |
| expr_161 | ExprNode | (ram, 0xa8254c, 4) (ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa8254c, 4)... | — | — |
| stmt_162 | StmtNode | assignment | 0x4d0ff4 | 81 |
| expr_163 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (const, 0x40, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4d0ff4 | 82 |
| expr_165 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa82550, 4)... | — | — |
| stmt_166 | StmtNode | assignment | 0x4d0ff4 | 83 |
| expr_167 | ExprNode | (ram, 0xa82560, 4) (ram, 0xa82560, 4), (const, 0x40, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4d0ff4 | 84 |
| expr_169 | ExprNode | (ram, 0xa82560, 4) (ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa82560, 4)... | — | — |
| stmt_170 | StmtNode | assignment | 0x4d0ff4 | 85 |
| expr_171 | ExprNode | (ram, 0xa82564, 4) (ram, 0xa82564, 4), (const, 0x40, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4d0ff4 | 86 |
| expr_173 | ExprNode | (ram, 0xa82564, 4) (ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa82564, 4)... | — | — |
| stmt_174 | StmtNode | assignment | 0x4d0ff4 | 87 |
| expr_175 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0x40, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4d0ff4 | 88 |
| expr_177 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4)... | — | — |
| stmt_178 | StmtNode | assignment | 0x4d0ff4 | 89 |
| expr_179 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x40, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4d0ff4 | 90 |
| expr_181 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4)... | — | — |
| stmt_182 | StmtNode | assignment | 0x4d0ff4 | 91 |
| expr_183 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4), (const, 0x40, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4d0ff4 | 92 |
| expr_185 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4)... | — | — |
| stmt_186 | StmtNode | assignment | 0x4d0ff4 | 93 |
| expr_187 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4), (const, 0x40, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4d0ff4 | 94 |
| expr_189 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4)... | — | — |
| stmt_190 | StmtNode | assignment | 0x4d0ff4 | 95 |
| expr_191 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4), (const, 0x40, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4d0ff4 | 96 |
| expr_193 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa82580, 4)... | — | — |
| stmt_194 | StmtNode | assignment | 0x4d0ff4 | 97 |
| expr_195 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4), (const, 0x40, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4d0ff4 | 98 |
| expr_197 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa82584, 4)... | — | — |
| stmt_198 | StmtNode | assignment | 0x4d0ff4 | 99 |
| expr_199 | ExprNode | (ram, 0xa825a4, 1) (ram, 0xa825a4, 1), (const, 0x40, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4d0ff4 | 100 |
| expr_201 | ExprNode | (ram, 0xa825a4, 1) (ram, 0xa825a4, 1), (ram, 0xa825a4, 1), (ram, 0xa825a4, 1)... | — | — |
| stmt_202 | StmtNode | assignment | 0x4d0ff4 | 101 |
| expr_203 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x40, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4d0ff4 | 102 |
| expr_205 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)... | — | — |
| stmt_206 | StmtNode | assignment | 0x4d0ff4 | 103 |
| expr_207 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x40, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4d0ff4 | 104 |
| expr_209 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_210 | StmtNode | assignment | 0x4d0ff4 | 105 |
| expr_211 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x40, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4d0ff4 | 106 |
| expr_213 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_214 | StmtNode | assignment | 0x4d0ff4 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x40, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4d0ff4 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_218 | StmtNode | assignment | 0x4d0ff4 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x40, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4d0ff4 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)... | — | — |
| stmt_222 | StmtNode | assignment | 0x4d0ff4 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x40, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4d0ff4 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_226 | StmtNode | assignment | 0x4d0ff4 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x40, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4d0ff4 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)... | — | — |
| stmt_230 | StmtNode | assignment | 0x4d0ff4 | 115 |
| expr_231 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x40, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4d0ff4 | 116 |
| expr_233 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)... | — | — |
| stmt_234 | StmtNode | assignment | 0x4d1004 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x4d1018 | 118 |
| expr_237 | ExprNode | (unique, 0x31500, 1) (ram, 0xca8926, 1), (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | branch | 0x4d1018 | 119 |
| expr_239 | ExprNode | None (ram, 0x4d103c, 1), (unique, 0x31500, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x4d101c | 120 |
| expr_241 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (unique, 0x10000c8a, 1), (ram, 0xa8250... | — | — |
| stmt_242 | StmtNode | assignment | 0x4d101c | 121 |
| expr_243 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (unique, 0x10000c8b, 1), (ram, 0xa8250... | — | — |
| stmt_244 | StmtNode | assignment | 0x4d101c | 122 |
| expr_245 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (unique, 0x10000c8c, 8), (ram, 0xa8251... | — | — |
| stmt_246 | StmtNode | assignment | 0x4d101c | 123 |
| expr_247 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (unique, 0x10000c94, 8), (ram, 0xa8251... | — | — |
| stmt_248 | StmtNode | assignment | 0x4d101c | 124 |
| expr_249 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (unique, 0x10000c9c, 4), (ram, 0xa8252... | — | — |
| stmt_250 | StmtNode | assignment | 0x4d101c | 125 |
| expr_251 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (unique, 0x10000ca0, 1), (register, 0x... | — | — |
| stmt_252 | StmtNode | assignment | 0x4d101c | 126 |
| expr_253 | ExprNode | (ram, 0xa8252c, 4) (ram, 0xa8252c, 4), (unique, 0x10000ca1, 4), (ram, 0xa8252... | — | — |
| stmt_254 | StmtNode | assignment | 0x4d101c | 127 |
| expr_255 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (unique, 0x10000ca5, 4), (ram, 0xa8254... | — | — |
| stmt_256 | StmtNode | assignment | 0x4d101c | 128 |
| expr_257 | ExprNode | (ram, 0xa8254c, 4) (ram, 0xa8254c, 4), (unique, 0x10000ca9, 4), (ram, 0xa8254... | — | — |
| stmt_258 | StmtNode | assignment | 0x4d101c | 129 |
| expr_259 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (unique, 0x10000cad, 4), (ram, 0xa8255... | — | — |
| stmt_260 | StmtNode | assignment | 0x4d101c | 130 |
| expr_261 | ExprNode | (ram, 0xa82560, 4) (ram, 0xa82560, 4), (unique, 0x10000cb1, 4), (ram, 0xa8256... | — | — |
| stmt_262 | StmtNode | assignment | 0x4d101c | 131 |
| expr_263 | ExprNode | (ram, 0xa82564, 4) (ram, 0xa82564, 4), (unique, 0x10000cb5, 4), (ram, 0xa8256... | — | — |
| stmt_264 | StmtNode | assignment | 0x4d101c | 132 |
| expr_265 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (unique, 0x10000cb9, 4), (ram, 0xa8256... | — | — |
| stmt_266 | StmtNode | assignment | 0x4d101c | 133 |
| expr_267 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (unique, 0x10000cbd, 4), (ram, 0xa8257... | — | — |
| stmt_268 | StmtNode | assignment | 0x4d101c | 134 |
| expr_269 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4), (unique, 0x10000cc1, 4), (ram, 0xa8257... | — | — |
| stmt_270 | StmtNode | assignment | 0x4d101c | 135 |
| expr_271 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4), (unique, 0x10000cc5, 4), (ram, 0xa8257... | — | — |
| stmt_272 | StmtNode | assignment | 0x4d101c | 136 |
| expr_273 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4), (unique, 0x10000cc9, 4), (ram, 0xa8258... | — | — |
| stmt_274 | StmtNode | assignment | 0x4d101c | 137 |
| expr_275 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4), (unique, 0x10000ccd, 4), (ram, 0xa8258... | — | — |
| stmt_276 | StmtNode | assignment | 0x4d101c | 138 |
| expr_277 | ExprNode | (ram, 0xa825a4, 1) (ram, 0xa825a4, 1), (unique, 0x10000cd1, 1), (ram, 0xa825a... | — | — |
| stmt_278 | StmtNode | assignment | 0x4d101c | 139 |
| expr_279 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (unique, 0x10000cd2, 1), (ram, 0xca892... | — | — |
| stmt_280 | StmtNode | assignment | 0x4d101c | 140 |
| expr_281 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (unique, 0x10000cd3, 4), (ram, 0xcc241... | — | — |
| stmt_282 | StmtNode | assignment | 0x4d101c | 141 |
| expr_283 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (unique, 0x10000cd7, 8), (ram, 0xcc3bc... | — | — |
| stmt_284 | StmtNode | assignment | 0x4d101c | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (unique, 0x10000cdf, 4), (ram, 0xcdc55... | — | — |
| stmt_286 | StmtNode | assignment | 0x4d101c | 143 |
| expr_287 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (unique, 0x10000ce3, 4), (ram, 0xcdc56... | — | — |
| stmt_288 | StmtNode | assignment | 0x4d101c | 144 |
| expr_289 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (unique, 0x10000ce7, 4), (ram, 0xcdc58... | — | — |
| stmt_290 | StmtNode | assignment | 0x4d101c | 145 |
| expr_291 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (unique, 0x10000ceb, 1), (ram, 0xcdc59... | — | — |
| stmt_292 | StmtNode | assignment | 0x4d101c | 146 |
| expr_293 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (unique, 0x10000cec, 2), (ram, 0xe216f... | — | — |
| stmt_294 | StmtNode | return | 0x4d1038 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4d1038 | 148 |
| expr_297 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x4d1038 | 149 |
| expr_299 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x4d1038 | 150 |
| expr_301 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4d1038 | 151 |
| expr_303 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4d1038 | 152 |
| expr_305 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4d1038 | 153 |
| expr_307 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x4d1038 | 154 |
| expr_309 | ExprNode | (ram, 0xa8252c, 4) (ram, 0xa8252c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4d1038 | 155 |
| expr_311 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4d1038 | 156 |
| expr_313 | ExprNode | (ram, 0xa8254c, 4) (ram, 0xa8254c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4d1038 | 157 |
| expr_315 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4d1038 | 158 |
| expr_317 | ExprNode | (ram, 0xa82560, 4) (ram, 0xa82560, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4d1038 | 159 |
| expr_319 | ExprNode | (ram, 0xa82564, 4) (ram, 0xa82564, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4d1038 | 160 |
| expr_321 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4d1038 | 161 |
| expr_323 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4d1038 | 162 |
| expr_325 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4d1038 | 163 |
| expr_327 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4d1038 | 164 |
| expr_329 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4d1038 | 165 |
| expr_331 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4d1038 | 166 |
| expr_333 | ExprNode | (ram, 0xa825a4, 1) (ram, 0xa825a4, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x4d1038 | 167 |
| expr_335 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x4d1038 | 168 |
| expr_337 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4d1038 | 169 |
| expr_339 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4d1038 | 170 |
| expr_341 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4d1038 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4d1038 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4d1038 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x4d1038 | 174 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d0fc0 | (register, 0x4000, 1) = (ram, 0x321000, 8)() | (register, 0x4000, 1) | (ram, 0x321000, 8) | inferred |
| 1 | 0x4d0fc0 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x27, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x27, 4) | inferred |
| 2 | 0x4d0fc0 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x27, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x27, 4) | inferred |
| 3 | 0x4d0fc0 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x27, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x27, 4) | inferred |
| 4 | 0x4d0fc0 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x27, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x27, 4) | inferred |
| 5 | 0x4d0fc0 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x27, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x27, 4) | inferred |
| 6 | 0x4d0fc0 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x27, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x27, 4) | inferred |
| 7 | 0x4d0fc0 | (ram, 0xa8252c, 4) = indirect((ram, 0xa8252c, 4), (const, 0x27, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4), (const, 0x27, 4) | inferred |
| 8 | 0x4d0fc0 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x27, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x27, 4) | inferred |
| 9 | 0x4d0fc0 | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x27, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x27, 4) | inferred |
| 10 | 0x4d0fc0 | (ram, 0xa82550, 4) = indirect((ram, 0xa82550, 4), (const, 0x27, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (const, 0x27, 4) | inferred |
| 11 | 0x4d0fc0 | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x27, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x27, 4) | inferred |
| 12 | 0x4d0fc0 | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0x27, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0x27, 4) | inferred |
| 13 | 0x4d0fc0 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x27, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x27, 4) | inferred |
| 14 | 0x4d0fc0 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x27, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x27, 4) | inferred |
| 15 | 0x4d0fc0 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x27, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x27, 4) | inferred |
| 16 | 0x4d0fc0 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x27, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x27, 4) | inferred |
| 17 | 0x4d0fc0 | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x27, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x27, 4) | inferred |
| 18 | 0x4d0fc0 | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x27, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x27, 4) | inferred |
| 19 | 0x4d0fc0 | (ram, 0xa825a4, 1) = indirect((ram, 0xa825a4, 1), (const, 0x27, 4)) | (ram, 0xa825a4, 1) | (ram, 0xa825a4, 1), (const, 0x27, 4) | inferred |
| 20 | 0x4d0fc0 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x27, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x27, 4) | inferred |
| 21 | 0x4d0fc0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x27, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x27, 4) | inferred |
| 22 | 0x4d0fc0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x27, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x27, 4) | inferred |
| 23 | 0x4d0fc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27, 4) | inferred |
| 24 | 0x4d0fc0 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x27, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x27, 4) | inferred |
| 25 | 0x4d0fc0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x27, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x27, 4) | inferred |
| 26 | 0x4d0fc0 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x27, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x27, 4) | inferred |
| 27 | 0x4d0fc0 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x27, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x27, 4) | inferred |
| 28 | 0x4d0fc8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 29 | 0x4d0fc8 | if ((unique, 0x31500, 1)) goto (ram, 0x4d0ff4, 1) |  | (ram, 0x4d0ff4, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x4d0fd8 | (unique, 0x31300, 1) = int_equal((ram, 0xa825a4, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa825a4, 1), (const, 0x0, 1) | inferred |
| 31 | 0x4d0fd8 | if ((unique, 0x31300, 1)) goto (ram, 0x4d0ff4, 1) |  | (ram, 0x4d0ff4, 1), (unique, 0x31300, 1) | inferred |
| 32 | 0x4d0fe8 | (unique, 0x31300, 1) = int_equal((ram, 0xa8252c, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xa8252c, 4), (const, 0x0, 4) | inferred |
| 33 | 0x4d0fe8 | if ((unique, 0x31300, 1)) goto (ram, 0x4d0ff4, 1) |  | (ram, 0x4d0ff4, 1), (unique, 0x31300, 1) | inferred |
| 34 | 0x4d0ff0 | (ram, 0x4d1dbc, 8)((const, 0x1, 1)) |  | (ram, 0x4d1dbc, 8), (const, 0x1, 1) | inferred |
| 35 | 0x4d0ff0 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x3e, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x3e, 4) | inferred |
| 36 | 0x4d0ff0 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x3e, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x3e, 4) | inferred |
| 37 | 0x4d0ff0 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x3e, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x3e, 4) | inferred |
| 38 | 0x4d0ff0 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x3e, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x3e, 4) | inferred |
| 39 | 0x4d0ff0 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x3e, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x3e, 4) | inferred |
| 40 | 0x4d0ff0 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x3e, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x3e, 4) | inferred |
| 41 | 0x4d0ff0 | (ram, 0xa8252c, 4) = indirect((ram, 0xa8252c, 4), (const, 0x3e, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4), (const, 0x3e, 4) | inferred |
| 42 | 0x4d0ff0 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x3e, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x3e, 4) | inferred |
| 43 | 0x4d0ff0 | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x3e, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x3e, 4) | inferred |
| 44 | 0x4d0ff0 | (ram, 0xa82550, 4) = indirect((ram, 0xa82550, 4), (const, 0x3e, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (const, 0x3e, 4) | inferred |
| 45 | 0x4d0ff0 | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x3e, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x3e, 4) | inferred |
| 46 | 0x4d0ff0 | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0x3e, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0x3e, 4) | inferred |
| 47 | 0x4d0ff0 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x3e, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x3e, 4) | inferred |
| 48 | 0x4d0ff0 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x3e, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x3e, 4) | inferred |
| 49 | 0x4d0ff0 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x3e, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x3e, 4) | inferred |
| 50 | 0x4d0ff0 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x3e, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x3e, 4) | inferred |
| 51 | 0x4d0ff0 | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x3e, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x3e, 4) | inferred |
| 52 | 0x4d0ff0 | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x3e, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x3e, 4) | inferred |
| 53 | 0x4d0ff0 | (ram, 0xa825a4, 1) = indirect((ram, 0xa825a4, 1), (const, 0x3e, 4)) | (ram, 0xa825a4, 1) | (ram, 0xa825a4, 1), (const, 0x3e, 4) | inferred |
| 54 | 0x4d0ff0 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x3e, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x3e, 4) | inferred |
| 55 | 0x4d0ff0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3e, 4) | inferred |
| 56 | 0x4d0ff0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x3e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x3e, 4) | inferred |
| 57 | 0x4d0ff0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e, 4) | inferred |
| 58 | 0x4d0ff0 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x3e, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x3e, 4) | inferred |
| 59 | 0x4d0ff0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3e, 4) | inferred |
| 60 | 0x4d0ff0 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x3e, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x3e, 4) | inferred |
| 61 | 0x4d0ff0 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x3e, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x3e, 4) | inferred |
| 62 | 0x4d0ff4 | (register, 0x4000, 1) = (ram, 0x321000, 8)() | (register, 0x4000, 1) | (ram, 0x321000, 8) | inferred |
| 63 | 0x4d0ff4 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x40, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x40, 4) | inferred |
| 64 | 0x4d0ff4 | (ram, 0xa82508, 1) = phi((ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0... | inferred |
| 65 | 0x4d0ff4 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x40, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x40, 4) | inferred |
| 66 | 0x4d0ff4 | (ram, 0xa82509, 1) = phi((ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0... | inferred |
| 67 | 0x4d0ff4 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x40, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x40, 4) | inferred |
| 68 | 0x4d0ff4 | (ram, 0xa82510, 8) = phi((ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0... | inferred |
| 69 | 0x4d0ff4 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x40, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x40, 4) | inferred |
| 70 | 0x4d0ff4 | (ram, 0xa82518, 8) = phi((ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0... | inferred |
| 71 | 0x4d0ff4 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x40, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x40, 4) | inferred |
| 72 | 0x4d0ff4 | (ram, 0xa82520, 4) = phi((ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0... | inferred |
| 73 | 0x4d0ff4 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x40, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x40, 4) | inferred |
| 74 | 0x4d0ff4 | (ram, 0xa82524, 1) = phi((ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa82524, 1)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0... | inferred |
| 75 | 0x4d0ff4 | (ram, 0xa8252c, 4) = indirect((ram, 0xa8252c, 4), (const, 0x40, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4), (const, 0x40, 4) | inferred |
| 76 | 0x4d0ff4 | (ram, 0xa8252c, 4) = phi((ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa8252c, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0... | inferred |
| 77 | 0x4d0ff4 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x40, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x40, 4) | inferred |
| 78 | 0x4d0ff4 | (ram, 0xa82548, 4) = phi((ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0... | inferred |
| 79 | 0x4d0ff4 | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x40, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x40, 4) | inferred |
| 80 | 0x4d0ff4 | (ram, 0xa8254c, 4) = phi((ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa8254c, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0... | inferred |
| 81 | 0x4d0ff4 | (ram, 0xa82550, 4) = indirect((ram, 0xa82550, 4), (const, 0x40, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (const, 0x40, 4) | inferred |
| 82 | 0x4d0ff4 | (ram, 0xa82550, 4) = phi((ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa82550, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0... | inferred |
| 83 | 0x4d0ff4 | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x40, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x40, 4) | inferred |
| 84 | 0x4d0ff4 | (ram, 0xa82560, 4) = phi((ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa82560, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0... | inferred |
| 85 | 0x4d0ff4 | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0x40, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0x40, 4) | inferred |
| 86 | 0x4d0ff4 | (ram, 0xa82564, 4) = phi((ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa82564, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0... | inferred |
| 87 | 0x4d0ff4 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x40, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x40, 4) | inferred |
| 88 | 0x4d0ff4 | (ram, 0xa8256c, 4) = phi((ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0... | inferred |
| 89 | 0x4d0ff4 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x40, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x40, 4) | inferred |
| 90 | 0x4d0ff4 | (ram, 0xa82570, 4) = phi((ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0... | inferred |
| 91 | 0x4d0ff4 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x40, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x40, 4) | inferred |
| 92 | 0x4d0ff4 | (ram, 0xa82574, 4) = phi((ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0... | inferred |
| 93 | 0x4d0ff4 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x40, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x40, 4) | inferred |
| 94 | 0x4d0ff4 | (ram, 0xa82578, 4) = phi((ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0... | inferred |
| 95 | 0x4d0ff4 | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x40, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x40, 4) | inferred |
| 96 | 0x4d0ff4 | (ram, 0xa82580, 4) = phi((ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa82580, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0... | inferred |
| 97 | 0x4d0ff4 | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x40, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x40, 4) | inferred |
| 98 | 0x4d0ff4 | (ram, 0xa82584, 4) = phi((ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa82584, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0... | inferred |
| 99 | 0x4d0ff4 | (ram, 0xa825a4, 1) = indirect((ram, 0xa825a4, 1), (const, 0x40, 4)) | (ram, 0xa825a4, 1) | (ram, 0xa825a4, 1), (const, 0x40, 4) | inferred |
| 100 | 0x4d0ff4 | (ram, 0xa825a4, 1) = phi((ram, 0xa825a4, 1), (ram, 0xa825a4, 1), (ram, 0xa825a4, 1), (ram, 0xa825a4, 1)) | (ram, 0xa825a4, 1) | (ram, 0xa825a4, 1), (ram, 0xa825a4, 1), (ram, 0xa825a4, 1), (ram, 0... | inferred |
| 101 | 0x4d0ff4 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x40, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x40, 4) | inferred |
| 102 | 0x4d0ff4 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0... | inferred |
| 103 | 0x4d0ff4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x40, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x40, 4) | inferred |
| 104 | 0x4d0ff4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 105 | 0x4d0ff4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x40, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x40, 4) | inferred |
| 106 | 0x4d0ff4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 107 | 0x4d0ff4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x40, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x40, 4) | inferred |
| 108 | 0x4d0ff4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 109 | 0x4d0ff4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x40, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x40, 4) | inferred |
| 110 | 0x4d0ff4 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0... | inferred |
| 111 | 0x4d0ff4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x40, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x40, 4) | inferred |
| 112 | 0x4d0ff4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 113 | 0x4d0ff4 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x40, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x40, 4) | inferred |
| 114 | 0x4d0ff4 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0... | inferred |
| 115 | 0x4d0ff4 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x40, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x40, 4) | inferred |
| 116 | 0x4d0ff4 | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0... | inferred |
| 117 | 0x4d1004 | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 118 | 0x4d1018 | (unique, 0x31500, 1) = int_notequal((ram, 0xca8926, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xca8926, 1), (const, 0x0, 1) | inferred |
| 119 | 0x4d1018 | if ((unique, 0x31500, 1)) goto (ram, 0x4d103c, 1) |  | (ram, 0x4d103c, 1), (unique, 0x31500, 1) | inferred |
| 120 | 0x4d101c | (ram, 0xa82508, 1) = phi((ram, 0xa82508, 1), (unique, 0x10000c8a, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (unique, 0x10000c8a, 1), (ram, 0xa82508, 1), (r... | inferred |
| 121 | 0x4d101c | (ram, 0xa82509, 1) = phi((ram, 0xa82509, 1), (unique, 0x10000c8b, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (unique, 0x10000c8b, 1), (ram, 0xa82509, 1), (r... | inferred |
| 122 | 0x4d101c | (ram, 0xa82510, 8) = phi((ram, 0xa82510, 8), (unique, 0x10000c8c, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (unique, 0x10000c8c, 8), (ram, 0xa82510, 8), (r... | inferred |
| 123 | 0x4d101c | (ram, 0xa82518, 8) = phi((ram, 0xa82518, 8), (unique, 0x10000c94, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (unique, 0x10000c94, 8), (ram, 0xa82518, 8), (r... | inferred |
| 124 | 0x4d101c | (ram, 0xa82520, 4) = phi((ram, 0xa82520, 4), (unique, 0x10000c9c, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (unique, 0x10000c9c, 4), (ram, 0xa82520, 4), (r... | inferred |
| 125 | 0x4d101c | (ram, 0xa82524, 1) = phi((ram, 0xa82524, 1), (unique, 0x10000ca0, 1), (register, 0x4040, 1), (register, 0x4040, 1)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (unique, 0x10000ca0, 1), (register, 0x4040, 1),... | inferred |
| 126 | 0x4d101c | (ram, 0xa8252c, 4) = phi((ram, 0xa8252c, 4), (unique, 0x10000ca1, 4), (ram, 0xa8252c, 4), (ram, 0xa8252c, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4), (unique, 0x10000ca1, 4), (ram, 0xa8252c, 4), (r... | inferred |
| 127 | 0x4d101c | (ram, 0xa82548, 4) = phi((ram, 0xa82548, 4), (unique, 0x10000ca5, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (unique, 0x10000ca5, 4), (ram, 0xa82548, 4), (r... | inferred |
| 128 | 0x4d101c | (ram, 0xa8254c, 4) = phi((ram, 0xa8254c, 4), (unique, 0x10000ca9, 4), (ram, 0xa8254c, 4), (ram, 0xa8254c, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (unique, 0x10000ca9, 4), (ram, 0xa8254c, 4), (r... | inferred |
| 129 | 0x4d101c | (ram, 0xa82550, 4) = phi((ram, 0xa82550, 4), (unique, 0x10000cad, 4), (ram, 0xa82550, 4), (ram, 0xa82550, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (unique, 0x10000cad, 4), (ram, 0xa82550, 4), (r... | inferred |
| 130 | 0x4d101c | (ram, 0xa82560, 4) = phi((ram, 0xa82560, 4), (unique, 0x10000cb1, 4), (ram, 0xa82560, 4), (ram, 0xa82560, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (unique, 0x10000cb1, 4), (ram, 0xa82560, 4), (r... | inferred |
| 131 | 0x4d101c | (ram, 0xa82564, 4) = phi((ram, 0xa82564, 4), (unique, 0x10000cb5, 4), (ram, 0xa82564, 4), (ram, 0xa82564, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (unique, 0x10000cb5, 4), (ram, 0xa82564, 4), (r... | inferred |
| 132 | 0x4d101c | (ram, 0xa8256c, 4) = phi((ram, 0xa8256c, 4), (unique, 0x10000cb9, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (unique, 0x10000cb9, 4), (ram, 0xa8256c, 4), (r... | inferred |
| 133 | 0x4d101c | (ram, 0xa82570, 4) = phi((ram, 0xa82570, 4), (unique, 0x10000cbd, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (unique, 0x10000cbd, 4), (ram, 0xa82570, 4), (r... | inferred |
| 134 | 0x4d101c | (ram, 0xa82574, 4) = phi((ram, 0xa82574, 4), (unique, 0x10000cc1, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (unique, 0x10000cc1, 4), (ram, 0xa82574, 4), (r... | inferred |
| 135 | 0x4d101c | (ram, 0xa82578, 4) = phi((ram, 0xa82578, 4), (unique, 0x10000cc5, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (unique, 0x10000cc5, 4), (ram, 0xa82578, 4), (r... | inferred |
| 136 | 0x4d101c | (ram, 0xa82580, 4) = phi((ram, 0xa82580, 4), (unique, 0x10000cc9, 4), (ram, 0xa82580, 4), (ram, 0xa82580, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (unique, 0x10000cc9, 4), (ram, 0xa82580, 4), (r... | inferred |
| 137 | 0x4d101c | (ram, 0xa82584, 4) = phi((ram, 0xa82584, 4), (unique, 0x10000ccd, 4), (ram, 0xa82584, 4), (ram, 0xa82584, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (unique, 0x10000ccd, 4), (ram, 0xa82584, 4), (r... | inferred |
| 138 | 0x4d101c | (ram, 0xa825a4, 1) = phi((ram, 0xa825a4, 1), (unique, 0x10000cd1, 1), (ram, 0xa825a4, 1), (ram, 0xa825a4, 1)) | (ram, 0xa825a4, 1) | (ram, 0xa825a4, 1), (unique, 0x10000cd1, 1), (ram, 0xa825a4, 1), (r... | inferred |
| 139 | 0x4d101c | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (unique, 0x10000cd2, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (unique, 0x10000cd2, 1), (ram, 0xca8926, 1), (r... | inferred |
| 140 | 0x4d101c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (unique, 0x10000cd3, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (unique, 0x10000cd3, 4), (ram, 0xcc2418, 4), (r... | inferred |
| 141 | 0x4d101c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (unique, 0x10000cd7, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (unique, 0x10000cd7, 8), (ram, 0xcc3bc0, 8), (r... | inferred |
| 142 | 0x4d101c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (unique, 0x10000cdf, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (unique, 0x10000cdf, 4), (ram, 0xcdc558, 4), (r... | inferred |
| 143 | 0x4d101c | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (unique, 0x10000ce3, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (unique, 0x10000ce3, 4), (ram, 0xcdc564, 4), (r... | inferred |
| 144 | 0x4d101c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (unique, 0x10000ce7, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (unique, 0x10000ce7, 4), (ram, 0xcdc580, 4), (r... | inferred |
| 145 | 0x4d101c | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (unique, 0x10000ceb, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (unique, 0x10000ceb, 1), (ram, 0xcdc590, 1), (r... | inferred |
| 146 | 0x4d101c | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (unique, 0x10000cec, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (unique, 0x10000cec, 2), (ram, 0xe216f6, 2), (r... | inferred |
| 147 | 0x4d1038 | return  |  | (const, 0x0, 8) | inferred |
| 148 | 0x4d1038 | (ram, 0xa82508, 1) = copy((ram, 0xa82508, 1)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1) | inferred |
| 149 | 0x4d1038 | (ram, 0xa82509, 1) = copy((ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1) | inferred |
| 150 | 0x4d1038 | (ram, 0xa82510, 8) = copy((ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8) | inferred |
| 151 | 0x4d1038 | (ram, 0xa82518, 8) = copy((ram, 0xa82518, 8)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8) | inferred |
| 152 | 0x4d1038 | (ram, 0xa82520, 4) = copy((ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4) | inferred |
| 153 | 0x4d1038 | (ram, 0xa82524, 1) = copy((ram, 0xa82524, 1)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1) | inferred |
| 154 | 0x4d1038 | (ram, 0xa8252c, 4) = copy((ram, 0xa8252c, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4) | inferred |
| 155 | 0x4d1038 | (ram, 0xa82548, 4) = copy((ram, 0xa82548, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4) | inferred |
| 156 | 0x4d1038 | (ram, 0xa8254c, 4) = copy((ram, 0xa8254c, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4) | inferred |
| 157 | 0x4d1038 | (ram, 0xa82550, 4) = copy((ram, 0xa82550, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4) | inferred |
| 158 | 0x4d1038 | (ram, 0xa82560, 4) = copy((ram, 0xa82560, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4) | inferred |
| 159 | 0x4d1038 | (ram, 0xa82564, 4) = copy((ram, 0xa82564, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4) | inferred |
| 160 | 0x4d1038 | (ram, 0xa8256c, 4) = copy((ram, 0xa8256c, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4) | inferred |
| 161 | 0x4d1038 | (ram, 0xa82570, 4) = copy((ram, 0xa82570, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4) | inferred |
| 162 | 0x4d1038 | (ram, 0xa82574, 4) = copy((ram, 0xa82574, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4) | inferred |
| 163 | 0x4d1038 | (ram, 0xa82578, 4) = copy((ram, 0xa82578, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4) | inferred |
| 164 | 0x4d1038 | (ram, 0xa82580, 4) = copy((ram, 0xa82580, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4) | inferred |
| 165 | 0x4d1038 | (ram, 0xa82584, 4) = copy((ram, 0xa82584, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4) | inferred |
| 166 | 0x4d1038 | (ram, 0xa825a4, 1) = copy((ram, 0xa825a4, 1)) | (ram, 0xa825a4, 1) | (ram, 0xa825a4, 1) | inferred |
| 167 | 0x4d1038 | (ram, 0xca8926, 1) = copy((ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1) | inferred |
| 168 | 0x4d1038 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 169 | 0x4d1038 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 170 | 0x4d1038 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 171 | 0x4d1038 | (ram, 0xcdc564, 4) = copy((ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4) | inferred |
| 172 | 0x4d1038 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 173 | 0x4d1038 | (ram, 0xcdc590, 1) = copy((ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1) | inferred |
| 174 | 0x4d1038 | (ram, 0xe216f6, 2) = copy((ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2) | inferred |
| 175 | 0x4d1038 | (ram, 0xa82508, 1) = copy((ram, 0xa82508, 1)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1) | inferred |
| 176 | 0x4d1038 | (ram, 0xa82509, 1) = copy((ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1) | inferred |
| 177 | 0x4d1038 | (ram, 0xa82510, 8) = copy((ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8) | inferred |
| 178 | 0x4d1038 | (ram, 0xa82518, 8) = copy((ram, 0xa82518, 8)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8) | inferred |
| 179 | 0x4d1038 | (ram, 0xa82520, 4) = copy((ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4) | inferred |
| 180 | 0x4d1038 | (ram, 0xa82524, 1) = copy((ram, 0xa82524, 1)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1) | inferred |
| 181 | 0x4d1038 | (ram, 0xa8252c, 4) = copy((ram, 0xa8252c, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4) | inferred |
| 182 | 0x4d1038 | (ram, 0xa82548, 4) = copy((ram, 0xa82548, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4) | inferred |
| 183 | 0x4d1038 | (ram, 0xa8254c, 4) = copy((ram, 0xa8254c, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4) | inferred |
| 184 | 0x4d1038 | (ram, 0xa82550, 4) = copy((ram, 0xa82550, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4) | inferred |
| 185 | 0x4d1038 | (ram, 0xa82560, 4) = copy((ram, 0xa82560, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4) | inferred |
| 186 | 0x4d1038 | (ram, 0xa82564, 4) = copy((ram, 0xa82564, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4) | inferred |
| 187 | 0x4d1038 | (ram, 0xa8256c, 4) = copy((ram, 0xa8256c, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4) | inferred |
| 188 | 0x4d1038 | (ram, 0xa82570, 4) = copy((ram, 0xa82570, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4) | inferred |
| 189 | 0x4d1038 | (ram, 0xa82574, 4) = copy((ram, 0xa82574, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4) | inferred |
| 190 | 0x4d1038 | (ram, 0xa82578, 4) = copy((ram, 0xa82578, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4) | inferred |
| 191 | 0x4d1038 | (ram, 0xa82580, 4) = copy((ram, 0xa82580, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4) | inferred |
| 192 | 0x4d1038 | (ram, 0xa82584, 4) = copy((ram, 0xa82584, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4) | inferred |
| 193 | 0x4d1038 | (ram, 0xa825a4, 1) = copy((ram, 0xa825a4, 1)) | (ram, 0xa825a4, 1) | (ram, 0xa825a4, 1) | inferred |
| 194 | 0x4d1038 | (ram, 0xca8926, 1) = copy((ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1) | inferred |
| 195 | 0x4d1038 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 196 | 0x4d1038 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 197 | 0x4d1038 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 198 | 0x4d1038 | (ram, 0xcdc564, 4) = copy((ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4) | inferred |
| 199 | 0x4d1038 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 200 | 0x4d1038 | (ram, 0xcdc590, 1) = copy((ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1) | inferred |
| 201 | 0x4d1038 | (ram, 0xe216f6, 2) = copy((ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2) | inferred |
| 202 | 0x4d1038 | return  |  | (const, 0x0, 8) | inferred |
| 203 | 0x4d1038 | (ram, 0xa82508, 1) = copy((ram, 0xa82508, 1)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1) | inferred |
| 204 | 0x4d1038 | (ram, 0xa82509, 1) = copy((ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1) | inferred |
| 205 | 0x4d1038 | (ram, 0xa82510, 8) = copy((ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8) | inferred |
| 206 | 0x4d1038 | (ram, 0xa82518, 8) = copy((ram, 0xa82518, 8)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8) | inferred |
| 207 | 0x4d1038 | (ram, 0xa82520, 4) = copy((ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4) | inferred |
| 208 | 0x4d1038 | (ram, 0xa82524, 1) = copy((ram, 0xa82524, 1)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1) | inferred |
| 209 | 0x4d1038 | (ram, 0xa8252c, 4) = copy((ram, 0xa8252c, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4) | inferred |
| 210 | 0x4d1038 | (ram, 0xa82548, 4) = copy((ram, 0xa82548, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4) | inferred |
| 211 | 0x4d1038 | (ram, 0xa8254c, 4) = copy((ram, 0xa8254c, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4) | inferred |
| 212 | 0x4d1038 | (ram, 0xa82550, 4) = copy((ram, 0xa82550, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4) | inferred |
| 213 | 0x4d1038 | (ram, 0xa82560, 4) = copy((ram, 0xa82560, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4) | inferred |
| 214 | 0x4d1038 | (ram, 0xa82564, 4) = copy((ram, 0xa82564, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4) | inferred |
| 215 | 0x4d1038 | (ram, 0xa8256c, 4) = copy((ram, 0xa8256c, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4) | inferred |
| 216 | 0x4d1038 | (ram, 0xa82570, 4) = copy((ram, 0xa82570, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4) | inferred |
| 217 | 0x4d1038 | (ram, 0xa82574, 4) = copy((ram, 0xa82574, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4) | inferred |
| 218 | 0x4d1038 | (ram, 0xa82578, 4) = copy((ram, 0xa82578, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4) | inferred |
| 219 | 0x4d1038 | (ram, 0xa82580, 4) = copy((ram, 0xa82580, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4) | inferred |
| 220 | 0x4d1038 | (ram, 0xa82584, 4) = copy((ram, 0xa82584, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4) | inferred |
| 221 | 0x4d1038 | (ram, 0xa825a4, 1) = copy((ram, 0xa825a4, 1)) | (ram, 0xa825a4, 1) | (ram, 0xa825a4, 1) | inferred |
| 222 | 0x4d1038 | (ram, 0xca8926, 1) = copy((ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1) | inferred |
| 223 | 0x4d1038 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 224 | 0x4d1038 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 225 | 0x4d1038 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 226 | 0x4d1038 | (ram, 0xcdc564, 4) = copy((ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4) | inferred |
| 227 | 0x4d1038 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 228 | 0x4d1038 | (ram, 0xcdc590, 1) = copy((ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1) | inferred |
| 229 | 0x4d1038 | (ram, 0xe216f6, 2) = copy((ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2) | inferred |
| 230 | 0x4d1038 | return  |  | (const, 0x0, 8) | inferred |
| 231 | 0x4d1038 | (ram, 0xa82508, 1) = copy((ram, 0xa82508, 1)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1) | inferred |
| 232 | 0x4d1038 | (ram, 0xa82509, 1) = copy((ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1) | inferred |
| 233 | 0x4d1038 | (ram, 0xa82510, 8) = copy((ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8) | inferred |
| 234 | 0x4d1038 | (ram, 0xa82518, 8) = copy((ram, 0xa82518, 8)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8) | inferred |
| 235 | 0x4d1038 | (ram, 0xa82520, 4) = copy((ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4) | inferred |
| 236 | 0x4d1038 | (ram, 0xa82524, 1) = copy((ram, 0xa82524, 1)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1) | inferred |
| 237 | 0x4d1038 | (ram, 0xa8252c, 4) = copy((ram, 0xa8252c, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4) | inferred |
| 238 | 0x4d1038 | (ram, 0xa82548, 4) = copy((ram, 0xa82548, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4) | inferred |
| 239 | 0x4d1038 | (ram, 0xa8254c, 4) = copy((ram, 0xa8254c, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4) | inferred |
| 240 | 0x4d1038 | (ram, 0xa82550, 4) = copy((ram, 0xa82550, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4) | inferred |
| 241 | 0x4d1038 | (ram, 0xa82560, 4) = copy((ram, 0xa82560, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4) | inferred |
| 242 | 0x4d1038 | (ram, 0xa82564, 4) = copy((ram, 0xa82564, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4) | inferred |
| 243 | 0x4d1038 | (ram, 0xa8256c, 4) = copy((ram, 0xa8256c, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4) | inferred |
| 244 | 0x4d1038 | (ram, 0xa82570, 4) = copy((ram, 0xa82570, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4) | inferred |
| 245 | 0x4d1038 | (ram, 0xa82574, 4) = copy((ram, 0xa82574, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4) | inferred |
| 246 | 0x4d1038 | (ram, 0xa82578, 4) = copy((ram, 0xa82578, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4) | inferred |
| 247 | 0x4d1038 | (ram, 0xa82580, 4) = copy((ram, 0xa82580, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4) | inferred |
| 248 | 0x4d1038 | (ram, 0xa82584, 4) = copy((ram, 0xa82584, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4) | inferred |
| 249 | 0x4d1038 | (ram, 0xa825a4, 1) = copy((register, 0x108, 1)) | (ram, 0xa825a4, 1) | (register, 0x108, 1) | inferred |
| 250 | 0x4d1038 | (ram, 0xca8926, 1) = copy((ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1) | inferred |
| 251 | 0x4d1038 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 252 | 0x4d1038 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 253 | 0x4d1038 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 254 | 0x4d1038 | (ram, 0xcdc564, 4) = copy((ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4) | inferred |
| 255 | 0x4d1038 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 256 | 0x4d1038 | (ram, 0xcdc590, 1) = copy((ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1) | inferred |
| 257 | 0x4d1038 | (ram, 0xe216f6, 2) = copy((ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2) | inferred |
| 258 | 0x4d1038 | return  |  | (const, 0x0, 8) | inferred |
| 259 | 0x4d1048 | (register, 0x108, 1) = int_equal((ram, 0xcdc590, 1), (const, 0x38, 1)) | (register, 0x108, 1) | (ram, 0xcdc590, 1), (const, 0x38, 1) | inferred |
| 260 | 0x4d104c | if ((register, 0x108, 1)) goto (ram, 0x4d1054, 1) |  | (ram, 0x4d1054, 1), (register, 0x108, 1) | inferred |
| 261 | 0x4d1050 | (ram, 0x4d1f78, 8)() |  | (ram, 0x4d1f78, 8) | inferred |
| 262 | 0x4d1050 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x98, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x98, 4) | inferred |
| 263 | 0x4d1050 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x98, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x98, 4) | inferred |
| 264 | 0x4d1050 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x98, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x98, 4) | inferred |
| 265 | 0x4d1050 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x98, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x98, 4) | inferred |
| 266 | 0x4d1050 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x98, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x98, 4) | inferred |
| 267 | 0x4d1050 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x98, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x98, 4) | inferred |
| 268 | 0x4d1050 | (ram, 0xa8252c, 4) = indirect((ram, 0xa8252c, 4), (const, 0x98, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4), (const, 0x98, 4) | inferred |
| 269 | 0x4d1050 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x98, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x98, 4) | inferred |
| 270 | 0x4d1050 | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x98, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x98, 4) | inferred |
| 271 | 0x4d1050 | (ram, 0xa82550, 4) = indirect((ram, 0xa82550, 4), (const, 0x98, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (const, 0x98, 4) | inferred |
| 272 | 0x4d1050 | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x98, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x98, 4) | inferred |
| 273 | 0x4d1050 | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0x98, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0x98, 4) | inferred |
| 274 | 0x4d1050 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x98, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x98, 4) | inferred |
| 275 | 0x4d1050 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x98, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x98, 4) | inferred |
| 276 | 0x4d1050 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x98, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x98, 4) | inferred |
| 277 | 0x4d1050 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x98, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x98, 4) | inferred |
| 278 | 0x4d1050 | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x98, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x98, 4) | inferred |
| 279 | 0x4d1050 | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x98, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x98, 4) | inferred |
| 280 | 0x4d1050 | (ram, 0xa825a4, 1) = indirect((register, 0x108, 1), (const, 0x98, 4)) | (ram, 0xa825a4, 1) | (register, 0x108, 1), (const, 0x98, 4) | inferred |
| 281 | 0x4d1050 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x98, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x98, 4) | inferred |
| 282 | 0x4d1050 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x98, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x98, 4) | inferred |
| 283 | 0x4d1050 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x98, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x98, 4) | inferred |
| 284 | 0x4d1050 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x98, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x98, 4) | inferred |
| 285 | 0x4d1050 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x98, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x98, 4) | inferred |
| 286 | 0x4d1050 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x98, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x98, 4) | inferred |
| 287 | 0x4d1050 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x98, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x98, 4) | inferred |
| 288 | 0x4d1050 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x98, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x98, 4) | inferred |
| 289 | 0x4d1054 | (ram, 0xa82508, 1) = phi((ram, 0xa82508, 1), (ram, 0xa82508, 1)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (ram, 0xa82508, 1) | inferred |
| 290 | 0x4d1054 | (ram, 0xa82509, 1) = phi((ram, 0xa82509, 1), (ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (ram, 0xa82509, 1) | inferred |
| 291 | 0x4d1054 | (ram, 0xa82510, 8) = phi((ram, 0xa82510, 8), (ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (ram, 0xa82510, 8) | inferred |
| 292 | 0x4d1054 | (ram, 0xa82518, 8) = phi((ram, 0xa82518, 8), (ram, 0xa82518, 8)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (ram, 0xa82518, 8) | inferred |
| 293 | 0x4d1054 | (ram, 0xa82520, 4) = phi((ram, 0xa82520, 4), (ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (ram, 0xa82520, 4) | inferred |
| 294 | 0x4d1054 | (ram, 0xa82524, 1) = phi((ram, 0xa82524, 1), (ram, 0xa82524, 1)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (ram, 0xa82524, 1) | inferred |
| 295 | 0x4d1054 | (ram, 0xa8252c, 4) = phi((ram, 0xa8252c, 4), (ram, 0xa8252c, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4), (ram, 0xa8252c, 4) | inferred |
| 296 | 0x4d1054 | (ram, 0xa82548, 4) = phi((ram, 0xa82548, 4), (ram, 0xa82548, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (ram, 0xa82548, 4) | inferred |
| 297 | 0x4d1054 | (ram, 0xa8254c, 4) = phi((ram, 0xa8254c, 4), (ram, 0xa8254c, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (ram, 0xa8254c, 4) | inferred |
| 298 | 0x4d1054 | (ram, 0xa82550, 4) = phi((ram, 0xa82550, 4), (ram, 0xa82550, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (ram, 0xa82550, 4) | inferred |
| 299 | 0x4d1054 | (ram, 0xa82560, 4) = phi((ram, 0xa82560, 4), (ram, 0xa82560, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (ram, 0xa82560, 4) | inferred |
| 300 | 0x4d1054 | (ram, 0xa82564, 4) = phi((ram, 0xa82564, 4), (ram, 0xa82564, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (ram, 0xa82564, 4) | inferred |
| 301 | 0x4d1054 | (ram, 0xa8256c, 4) = phi((ram, 0xa8256c, 4), (ram, 0xa8256c, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (ram, 0xa8256c, 4) | inferred |
| 302 | 0x4d1054 | (ram, 0xa82570, 4) = phi((ram, 0xa82570, 4), (ram, 0xa82570, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (ram, 0xa82570, 4) | inferred |
| 303 | 0x4d1054 | (ram, 0xa82574, 4) = phi((ram, 0xa82574, 4), (ram, 0xa82574, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (ram, 0xa82574, 4) | inferred |
| 304 | 0x4d1054 | (ram, 0xa82578, 4) = phi((ram, 0xa82578, 4), (ram, 0xa82578, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (ram, 0xa82578, 4) | inferred |
| 305 | 0x4d1054 | (ram, 0xa82580, 4) = phi((ram, 0xa82580, 4), (ram, 0xa82580, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (ram, 0xa82580, 4) | inferred |
| 306 | 0x4d1054 | (ram, 0xa82584, 4) = phi((ram, 0xa82584, 4), (ram, 0xa82584, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (ram, 0xa82584, 4) | inferred |
| 307 | 0x4d1054 | (ram, 0xa825a4, 1) = phi((register, 0x108, 1), (ram, 0xa825a4, 1)) | (ram, 0xa825a4, 1) | (register, 0x108, 1), (ram, 0xa825a4, 1) | inferred |
| 308 | 0x4d1054 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 309 | 0x4d1054 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 310 | 0x4d1054 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 311 | 0x4d1054 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 312 | 0x4d1054 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 313 | 0x4d1054 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 314 | 0x4d1054 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 315 | 0x4d1054 | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | inferred |
| 316 | 0x4d1060 | (unique, 0x31500, 1) = int_equal((ram, 0xa82508, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa82508, 1), (const, 0x0, 1) | inferred |
| 317 | 0x4d1060 | if ((unique, 0x31500, 1)) goto (ram, 0x4d101c, 1) |  | (ram, 0x4d101c, 1), (unique, 0x31500, 1) | inferred |
| 318 | 0x4d1064 | (register, 0x4000, 1) = (ram, 0x322b10, 8)() | (register, 0x4000, 1) | (ram, 0x322b10, 8) | inferred |
| 319 | 0x4d1064 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0xa2, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0xa2, 4) | inferred |
| 320 | 0x4d1064 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0xa2, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0xa2, 4) | inferred |
| 321 | 0x4d1064 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0xa2, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0xa2, 4) | inferred |
| 322 | 0x4d1064 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0xa2, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0xa2, 4) | inferred |
| 323 | 0x4d1064 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0xa2, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0xa2, 4) | inferred |
| 324 | 0x4d1064 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0xa2, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0xa2, 4) | inferred |
| 325 | 0x4d1064 | (ram, 0xa8252c, 4) = indirect((ram, 0xa8252c, 4), (const, 0xa2, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4), (const, 0xa2, 4) | inferred |
| 326 | 0x4d1064 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0xa2, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0xa2, 4) | inferred |
| 327 | 0x4d1064 | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0xa2, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0xa2, 4) | inferred |
| 328 | 0x4d1064 | (ram, 0xa82550, 4) = indirect((ram, 0xa82550, 4), (const, 0xa2, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (const, 0xa2, 4) | inferred |
| 329 | 0x4d1064 | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0xa2, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0xa2, 4) | inferred |
| 330 | 0x4d1064 | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0xa2, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0xa2, 4) | inferred |
| 331 | 0x4d1064 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0xa2, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0xa2, 4) | inferred |
| 332 | 0x4d1064 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0xa2, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0xa2, 4) | inferred |
| 333 | 0x4d1064 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0xa2, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0xa2, 4) | inferred |
| 334 | 0x4d1064 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0xa2, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0xa2, 4) | inferred |
| 335 | 0x4d1064 | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0xa2, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0xa2, 4) | inferred |
| 336 | 0x4d1064 | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0xa2, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0xa2, 4) | inferred |
| 337 | 0x4d1064 | (ram, 0xa825a4, 1) = indirect((ram, 0xa825a4, 1), (const, 0xa2, 4)) | (ram, 0xa825a4, 1) | (ram, 0xa825a4, 1), (const, 0xa2, 4) | inferred |
| 338 | 0x4d1064 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0xa2, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0xa2, 4) | inferred |
| 339 | 0x4d1064 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa2, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa2, 4) | inferred |
| 340 | 0x4d1064 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa2, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa2, 4) | inferred |
| 341 | 0x4d1064 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa2, 4) | inferred |
| 342 | 0x4d1064 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xa2, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xa2, 4) | inferred |
| 343 | 0x4d1064 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa2, 4) | inferred |
| 344 | 0x4d1064 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xa2, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xa2, 4) | inferred |
| 345 | 0x4d1064 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0xa2, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0xa2, 4) | inferred |
| 346 | 0x4d1068 | if ((register, 0x4000, 1)) goto (ram, 0x4d101c, 1) |  | (ram, 0x4d101c, 1), (register, 0x4000, 1) | inferred |
| 347 | 0x4d109c | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0xba03126f, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0xba03126f, 4) | inferred |
| 348 | 0x4d109c | (unique, 0x100004c0, 4) = float_add((ram, 0xa82550, 4), (unique, 0x176400, 4)) | (unique, 0x100004c0, 4) | (ram, 0xa82550, 4), (unique, 0x176400, 4) | inferred |
| 349 | 0x4d10a0 | (unique, 0x177b00, 1) = float_lessequal((unique, 0x100004c0, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (unique, 0x100004c0, 4), (const, 0x0, 4) | inferred |
| 350 | 0x4d10a0 | if ((unique, 0x177b00, 1)) goto (ram, 0x4d10a4, 1) |  | (ram, 0x4d10a4, 1), (unique, 0x177b00, 1) | inferred |
| 351 | 0x4d10a0 | (unique, 0x10000839, 4) = copy((const, 0x0, 4)) | (unique, 0x10000839, 4) | (const, 0x0, 4) | inferred |
| 352 | 0x4d10a4 | (unique, 0x10000835, 4) = phi((unique, 0x100004c0, 4), (unique, 0x10000839, 4)) | (unique, 0x10000835, 4) | (unique, 0x100004c0, 4), (unique, 0x10000839, 4) | inferred |
| 353 | 0x4d10c0 | goto *((ram, 0xa82548, 4)) |  | (ram, 0xa82548, 4) | inferred |
| 354 | 0x4d10d0 | (unique, 0x2b00, 1) = float_less((const, 0x40066666, 4), (unique, 0x10000835, 4)) | (unique, 0x2b00, 1) | (const, 0x40066666, 4), (unique, 0x10000835, 4) | inferred |
| 355 | 0x4d10d0 | if ((unique, 0x2b00, 1)) goto (ram, 0x4d1634, 1) |  | (ram, 0x4d1634, 1), (unique, 0x2b00, 1) | inferred |
| 356 | 0x4d10d4 | (ram, 0x4cfb84, 8)() |  | (ram, 0x4cfb84, 8) | inferred |
| 357 | 0x4d10d4 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0xa3a, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0xa3a, 4) | inferred |
| 358 | 0x4d10d4 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0xa3a, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0xa3a, 4) | inferred |
| 359 | 0x4d10d4 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0xa3a, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0xa3a, 4) | inferred |
| 360 | 0x4d10d4 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0xa3a, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0xa3a, 4) | inferred |
| 361 | 0x4d10d4 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0xa3a, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0xa3a, 4) | inferred |
| 362 | 0x4d10d4 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0xa3a, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0xa3a, 4) | inferred |
| 363 | 0x4d10d4 | (ram, 0xa8252c, 4) = indirect((ram, 0xa8252c, 4), (const, 0xa3a, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4), (const, 0xa3a, 4) | inferred |
| 364 | 0x4d10d4 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0xa3a, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0xa3a, 4) | inferred |
| 365 | 0x4d10d4 | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0xa3a, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0xa3a, 4) | inferred |
| 366 | 0x4d10d4 | (ram, 0xa82550, 4) = indirect((unique, 0x10000835, 4), (const, 0xa3a, 4)) | (ram, 0xa82550, 4) | (unique, 0x10000835, 4), (const, 0xa3a, 4) | inferred |
| 367 | 0x4d10d4 | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0xa3a, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0xa3a, 4) | inferred |
| 368 | 0x4d10d4 | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0xa3a, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0xa3a, 4) | inferred |
| 369 | 0x4d10d4 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0xa3a, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0xa3a, 4) | inferred |
| 370 | 0x4d10d4 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0xa3a, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0xa3a, 4) | inferred |
| 371 | 0x4d10d4 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0xa3a, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0xa3a, 4) | inferred |
| 372 | 0x4d10d4 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0xa3a, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0xa3a, 4) | inferred |
| 373 | 0x4d10d4 | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0xa3a, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0xa3a, 4) | inferred |
| 374 | 0x4d10d4 | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0xa3a, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0xa3a, 4) | inferred |
| 375 | 0x4d10d4 | (ram, 0xa825a4, 1) = indirect((ram, 0xa825a4, 1), (const, 0xa3a, 4)) | (ram, 0xa825a4, 1) | (ram, 0xa825a4, 1), (const, 0xa3a, 4) | inferred |
| 376 | 0x4d10d4 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0xa3a, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0xa3a, 4) | inferred |
| 377 | 0x4d10d4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa3a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa3a, 4) | inferred |
| 378 | 0x4d10d4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa3a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa3a, 4) | inferred |
| 379 | 0x4d10d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa3a, 4) | inferred |
| 380 | 0x4d10d4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xa3a, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xa3a, 4) | inferred |
| 381 | 0x4d10d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa3a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa3a, 4) | inferred |
| 382 | 0x4d10d4 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xa3a, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xa3a, 4) | inferred |
| 383 | 0x4d10d4 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0xa3a, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0xa3a, 4) | inferred |
| 384 | 0x4d1100 | (unique, 0x23d00, 4) = (ram, 0xa8254c, 4) + (const, 0x2710, 4) | (unique, 0x23d00, 4) | (ram, 0xa8254c, 4), (const, 0x2710, 4) | exact |
| 385 | 0x4d1108 | (unique, 0x2000, 1) = int_lessequal((ram, 0xcdc558, 4), (unique, 0x23d00, 4)) | (unique, 0x2000, 1) | (ram, 0xcdc558, 4), (unique, 0x23d00, 4) | inferred |
| 386 | 0x4d1108 | if ((unique, 0x2000, 1)) goto (ram, 0x4d141c, 1) |  | (ram, 0x4d141c, 1), (unique, 0x2000, 1) | inferred |
| 387 | 0x4d111c | (unique, 0x8100, 4) = int_sright((ram, 0xa82560, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (ram, 0xa82560, 4), (const, 0x1f, 4) | inferred |
| 388 | 0x4d111c | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 389 | 0x4d111c | (unique, 0x2b900, 4) = int_and((ram, 0xa82560, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (ram, 0xa82560, 4), (unique, 0x2b700, 4) | inferred |
| 390 | 0x4d1120 | (register, 0x4000, 1) = (ram, 0x4d212c, 8)((unique, 0x2b900, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x4d212c, 8), (unique, 0x2b900, 4), (const, 0x0, 4) | inferred |
| 391 | 0x4d1120 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0xa18, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0xa18, 4) | inferred |
| 392 | 0x4d1120 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0xa18, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0xa18, 4) | inferred |
| 393 | 0x4d1120 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0xa18, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0xa18, 4) | inferred |
| 394 | 0x4d1120 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0xa18, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0xa18, 4) | inferred |
| 395 | 0x4d1120 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0xa18, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0xa18, 4) | inferred |
| 396 | 0x4d1120 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0xa18, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0xa18, 4) | inferred |
| 397 | 0x4d1120 | (ram, 0xa8252c, 4) = indirect((ram, 0xa8252c, 4), (const, 0xa18, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4), (const, 0xa18, 4) | inferred |
| 398 | 0x4d1120 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0xa18, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0xa18, 4) | inferred |
| 399 | 0x4d1120 | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0xa18, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0xa18, 4) | inferred |
| 400 | 0x4d1120 | (ram, 0xa82550, 4) = indirect((unique, 0x10000835, 4), (const, 0xa18, 4)) | (ram, 0xa82550, 4) | (unique, 0x10000835, 4), (const, 0xa18, 4) | inferred |
| 401 | 0x4d1120 | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0xa18, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0xa18, 4) | inferred |
| 402 | 0x4d1120 | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0xa18, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0xa18, 4) | inferred |
| 403 | 0x4d1120 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0xa18, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0xa18, 4) | inferred |
| 404 | 0x4d1120 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0xa18, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0xa18, 4) | inferred |
| 405 | 0x4d1120 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0xa18, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0xa18, 4) | inferred |
| 406 | 0x4d1120 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0xa18, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0xa18, 4) | inferred |
| 407 | 0x4d1120 | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0xa18, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0xa18, 4) | inferred |
| 408 | 0x4d1120 | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0xa18, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0xa18, 4) | inferred |
| 409 | 0x4d1120 | (ram, 0xa825a4, 1) = indirect((ram, 0xa825a4, 1), (const, 0xa18, 4)) | (ram, 0xa825a4, 1) | (ram, 0xa825a4, 1), (const, 0xa18, 4) | inferred |
| 410 | 0x4d1120 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0xa18, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0xa18, 4) | inferred |
| 411 | 0x4d1120 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa18, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa18, 4) | inferred |
| 412 | 0x4d1120 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa18, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa18, 4) | inferred |
| 413 | 0x4d1120 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa18, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa18, 4) | inferred |
| 414 | 0x4d1120 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xa18, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xa18, 4) | inferred |
| 415 | 0x4d1120 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa18, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa18, 4) | inferred |
| 416 | 0x4d1120 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xa18, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xa18, 4) | inferred |
| 417 | 0x4d1120 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0xa18, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0xa18, 4) | inferred |
| 418 | 0x4d1124 | if ((unique, 0x10000cef, 1)) goto (ram, 0x4d141c, 1) |  | (ram, 0x4d141c, 1), (unique, 0x10000cef, 1) | inferred |
| 419 | 0x4d1124 | (unique, 0x10000cef, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000cef, 1) | (register, 0x4000, 1) | inferred |
| 420 | 0x4d112c | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 421 | 0x4d1130 | branch((ram, 0x4d13fc, 1)) |  | (ram, 0x4d13fc, 1) | inferred |
| 422 | 0x4d1130 | (unique, 0x10000daa, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000daa, 4) | (ram, 0xcdc558, 4) | inferred |
| 423 | 0x4d1134 | (register, 0x4000, 1) = (ram, 0x4d2e2c, 8)() | (register, 0x4000, 1) | (ram, 0x4d2e2c, 8) | inferred |
| 424 | 0x4d1134 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x966, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x966, 4) | inferred |
| 425 | 0x4d1134 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x966, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x966, 4) | inferred |
| 426 | 0x4d1134 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x966, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x966, 4) | inferred |
| 427 | 0x4d1134 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x966, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x966, 4) | inferred |
| 428 | 0x4d1134 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x966, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x966, 4) | inferred |
| 429 | 0x4d1134 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x966, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x966, 4) | inferred |
| 430 | 0x4d1134 | (ram, 0xa8252c, 4) = indirect((ram, 0xa8252c, 4), (const, 0x966, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4), (const, 0x966, 4) | inferred |
| 431 | 0x4d1134 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x966, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x966, 4) | inferred |
| 432 | 0x4d1134 | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x966, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x966, 4) | inferred |
| 433 | 0x4d1134 | (ram, 0xa82550, 4) = indirect((unique, 0x10000835, 4), (const, 0x966, 4)) | (ram, 0xa82550, 4) | (unique, 0x10000835, 4), (const, 0x966, 4) | inferred |
| 434 | 0x4d1134 | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x966, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x966, 4) | inferred |
| 435 | 0x4d1134 | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0x966, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0x966, 4) | inferred |
| 436 | 0x4d1134 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x966, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x966, 4) | inferred |
| 437 | 0x4d1134 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x966, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x966, 4) | inferred |
| 438 | 0x4d1134 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x966, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x966, 4) | inferred |
| 439 | 0x4d1134 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x966, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x966, 4) | inferred |
| 440 | 0x4d1134 | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x966, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x966, 4) | inferred |
| 441 | 0x4d1134 | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x966, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x966, 4) | inferred |
| 442 | 0x4d1134 | (ram, 0xa825a4, 1) = indirect((ram, 0xa825a4, 1), (const, 0x966, 4)) | (ram, 0xa825a4, 1) | (ram, 0xa825a4, 1), (const, 0x966, 4) | inferred |
| 443 | 0x4d1134 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x966, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x966, 4) | inferred |
| 444 | 0x4d1134 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x966, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x966, 4) | inferred |
| 445 | 0x4d1134 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x966, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x966, 4) | inferred |
| 446 | 0x4d1134 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x966, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x966, 4) | inferred |
| 447 | 0x4d1134 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x966, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x966, 4) | inferred |
| 448 | 0x4d1134 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x966, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x966, 4) | inferred |
| 449 | 0x4d1134 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x966, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x966, 4) | inferred |
| 450 | 0x4d1134 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x966, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x966, 4) | inferred |
| 451 | 0x4d1138 | if ((unique, 0x10000cf0, 1)) goto (ram, 0x4d141c, 1) |  | (ram, 0x4d141c, 1), (unique, 0x10000cf0, 1) | inferred |
| 452 | 0x4d1138 | (unique, 0x10000cf0, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000cf0, 1) | (register, 0x4000, 1) | inferred |
| 453 | 0x4d1144 | (ram, 0x4d0b20, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x4d0b20, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 454 | 0x4d1144 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x971, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x971, 4) | inferred |
| 455 | 0x4d1144 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x971, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x971, 4) | inferred |
| 456 | 0x4d1144 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x971, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x971, 4) | inferred |
| 457 | 0x4d1144 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x971, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x971, 4) | inferred |
| 458 | 0x4d1144 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x971, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x971, 4) | inferred |
| 459 | 0x4d1144 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x971, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x971, 4) | inferred |
| 460 | 0x4d1144 | (ram, 0xa8252c, 4) = indirect((ram, 0xa8252c, 4), (const, 0x971, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4), (const, 0x971, 4) | inferred |
| 461 | 0x4d1144 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x971, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x971, 4) | inferred |
| 462 | 0x4d1144 | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x971, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x971, 4) | inferred |
| 463 | 0x4d1144 | (ram, 0xa82550, 4) = indirect((ram, 0xa82550, 4), (const, 0x971, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (const, 0x971, 4) | inferred |
| 464 | 0x4d1144 | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x971, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x971, 4) | inferred |
| 465 | 0x4d1144 | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0x971, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0x971, 4) | inferred |
| 466 | 0x4d1144 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x971, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x971, 4) | inferred |
| 467 | 0x4d1144 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x971, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x971, 4) | inferred |
| 468 | 0x4d1144 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x971, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x971, 4) | inferred |
| 469 | 0x4d1144 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x971, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x971, 4) | inferred |
| 470 | 0x4d1144 | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x971, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x971, 4) | inferred |
| 471 | 0x4d1144 | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x971, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x971, 4) | inferred |
| 472 | 0x4d1144 | (ram, 0xa825a4, 1) = indirect((ram, 0xa825a4, 1), (const, 0x971, 4)) | (ram, 0xa825a4, 1) | (ram, 0xa825a4, 1), (const, 0x971, 4) | inferred |
| 473 | 0x4d1144 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x971, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x971, 4) | inferred |
| 474 | 0x4d1144 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x971, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x971, 4) | inferred |
| 475 | 0x4d1144 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x971, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x971, 4) | inferred |
| 476 | 0x4d1144 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x971, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x971, 4) | inferred |
| 477 | 0x4d1144 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x971, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x971, 4) | inferred |
| 478 | 0x4d1144 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x971, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x971, 4) | inferred |
| 479 | 0x4d1144 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x971, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x971, 4) | inferred |
| 480 | 0x4d1144 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x971, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x971, 4) | inferred |
| 481 | 0x4d1144 | (unique, 0x10000d4a, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x10000d4a, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 482 | 0x4d1154 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 483 | 0x4d1154 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 484 | 0x4d1158 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 485 | 0x4d1158 | if ((unique, 0x31500, 1)) goto (ram, 0x4d11b4, 1) |  | (ram, 0x4d11b4, 1), (unique, 0x31500, 1) | inferred |
| 486 | 0x4d115c | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 487 | 0x4d1164 | (register, 0x4048, 8) = int_mult((register, 0x4040, 8), (const, 0xc68, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 488 | 0x4d1168 | (register, 0x40c0, 8) = (unique, 0x1000083d, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x40c0, 8) | (unique, 0x1000083d, 8), (const, 0xfffffffffffff398, 8) | exact |
| 489 | 0x4d116c | (register, 0x40c8, 8) = (unique, 0x10000845, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40c8, 8) | (unique, 0x10000845, 8), (const, 0xffffffffffffffff, 8) | exact |
| 490 | 0x4d116c | (unique, 0x10000d72, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000d72, 8) | (register, 0x4048, 8) | inferred |
| 491 | 0x4d1170 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 492 | 0x4d1170 | (register, 0x40a0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 493 | 0x4d1170 | (unique, 0x1000083d, 8) = phi((unique, 0x10000d72, 8), (unique, 0x10000d7a, 8)) | (unique, 0x1000083d, 8) | (unique, 0x10000d72, 8), (unique, 0x10000d7a, 8) | inferred |
| 494 | 0x4d1170 | (unique, 0x10000845, 8) = phi((register, 0x4040, 8), (register, 0x40c8, 8)) | (unique, 0x10000845, 8) | (register, 0x4040, 8), (register, 0x40c8, 8) | inferred |
| 495 | 0x4d1170 | (ram, 0xa82508, 1) = phi((ram, 0xa82508, 1), (ram, 0xa82508, 1)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (ram, 0xa82508, 1) | inferred |
| 496 | 0x4d1170 | (ram, 0xa82509, 1) = phi((ram, 0xa82509, 1), (ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (ram, 0xa82509, 1) | inferred |
| 497 | 0x4d1170 | (ram, 0xa82510, 8) = phi((ram, 0xa82510, 8), (ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (ram, 0xa82510, 8) | inferred |
| 498 | 0x4d1170 | (ram, 0xa82518, 8) = phi((ram, 0xa82518, 8), (ram, 0xa82518, 8)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (ram, 0xa82518, 8) | inferred |
| 499 | 0x4d1170 | (ram, 0xa82520, 4) = phi((ram, 0xa82520, 4), (ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (ram, 0xa82520, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 150 | **Edges:** 245

```mermaid
flowchart TD
    BB0["Block 0\n0x4d0fa0\n0x4d0fc8"]
    BB1["Block 1\n0x4d0fcc\n0x4d0fd8"]
    BB2["Block 2\n0x4d0fdc\n0x4d0fe8"]
    BB3["Block 3\n0x4d0fec\n0x4d0ff0"]
    BB4["Block 4\n0x4d0ff4\n0x4d1018"]
    BB5["Block 5\n0x4d101c\n0x4d1038"]
    BB6["Block 6\n0x4d103c\n0x4d104c"]
    BB7["Block 7\n0x4d1050\n0x4d1050"]
    BB8["Block 8\n0x4d1054\n0x4d1060"]
    BB9["Block 9\n0x4d101c\n0x4d1038"]
    BB10["Block 10\n0x4d1064\n0x4d1068"]
    BB11["Block 11\n0x4d101c\n0x4d1038"]
    BB12["Block 12\n0x4d106c\n0x4d10a0"]
    BB13["Block 13\n0x4d10a0\n0x4d10a0"]
    BB14["Block 14\n0x4d10a4\n0x4d10c0"]
    BB15["Block 15\n0x4d1408\n0x4d140c"]
    BB16["Block 16\n0x4d1410\n0x4d1414"]
    BB17["Block 17\n0x4d13ac\n0x4d13d0"]
    BB18["Block 18\n0x4d13d4\n0x4d13f0"]
    BB19["Block 19\n0x4d13f4\n0x4d13f8"]
    BB20["Block 20\n0x4d1290\n0x4d1294"]
    BB21["Block 21\n0x4d1298\n0x4d12b4"]
    BB22["Block 22\n0x4d12b8\n0x4d12c8"]
    BB23["Block 23\n0x4d12cc\n0x4d12d4"]
    BB24["Block 24\n0x4d12d8\n0x4d12e0"]
    BB25["Block 25\n0x4d12e4\n0x4d12e8"]
    BB26["Block 26\n0x4d12ec\n0x4d12fc"]
    BB27["Block 27\n0x4d1300\n0x4d130c"]
    BB28["Block 28\n0x4d1310\n0x4d131c"]
    BB29["Block 29\n0x4d1320\n0x4d1390"]
    BB30["Block 30\n0x4d123c\n0x4d1260"]
    BB31["Block 31\n0x4d1264\n0x4d1280"]
    BB32["Block 32\n0x4d1284\n0x4d128c"]
    BB33["Block 33\n0x4d1134\n0x4d1138"]
    BB34["Block 34\n0x4d113c\n0x4d1158"]
    BB35["Block 35\n0x4d115c\n0x4d116c"]
    BB36["Block 36\n0x4d1170\n0x4d1178"]
    BB37["Block 37\n0x4d117c\n0x4d1184"]
    BB38["Block 38\n0x4d1188\n0x4d118c"]
    BB39["Block 39\n0x4d1190\n0x4d11a0"]
    BB40["Block 40\n0x4d11a4\n0x4d11b0"]
    BB41["Block 41\n0x4d11b4\n0x4d11c0"]
    BB42["Block 42\n0x4d1418\n0x4d1418"]
    BB43["Block 43\n0x4d11c4\n0x4d1238"]
    BB44["Block 44\n0x4d1394\n0x4d13a8"]
    BB45["Block 45\n0x4d10e4\n0x4d1108"]
    BB46["Block 46\n0x4d110c\n0x4d1124"]
    BB47["Block 47\n0x4d1128\n0x4d1130"]
    BB48["Block 48\n0x4d10c4\n0x4d10d0"]
    BB49["Block 49\n0x4d10d4\n0x4d10dc"]
    BB50["Block 50\n0x4d1420\n0x4d1420"]
    BB51["Block 51\n0x4d1424\n0x4d1454"]
    BB52["Block 52\n0x4d1458\n0x4d1480"]
    BB53["Block 53\n0x4d1484\n0x4d14a4"]
    BB54["Block 54\n0x4d14a8\n0x4d14a8"]
    BB55["Block 55\n0x4d1acc\n0x4d1af0"]
    BB56["Block 56\n0x4d14ac\n0x4d14b8"]
    BB57["Block 57\n0x4d14bc\n0x4d14c8"]
    BB58["Block 58\n0x4d1584\n0x4d1594"]
    BB59["Block 59\n0x4d14cc\n0x4d14e4"]
    BB60["Block 60\n0x4d159c\n0x4d15a4"]
    BB61["Block 61\n0x4d15a8\n0x4d15c0"]
    BB62["Block 62\n0x4d15c4\n0x4d15d0"]
    BB63["Block 63\n0x4d14e8\n0x4d150c"]
    BB64["Block 64\n0x4d1510\n0x4d1520"]
    BB65["Block 65\n0x4d1524\n0x4d152c"]
    BB66["Block 66\n0x4d1530\n0x4d1538"]
    BB67["Block 67\n0x4d153c\n0x4d1540"]
    BB68["Block 68\n0x4d1544\n0x4d1554"]
    BB69["Block 69\n0x4d1558\n0x4d1564"]
    BB70["Block 70\n0x4d1568\n0x4d1580"]
    BB71["Block 71\n0x4d15d4\n0x4d1628"]
    BB72["Block 72\n0x4d162c\n0x4d1630"]
    BB73["Block 73\n0x4d1634\n0x4d163c"]
    BB74["Block 74\n0x4d1640\n0x4d1654"]
    BB75["Block 75\n0x4d1658\n0x4d166c"]
    BB76["Block 76\n0x4d166c\n0x4d166c"]
    BB77["Block 77\n0x4d1670\n0x4d1670"]
    BB78["Block 78\n0x4d1674\n0x4d1684"]
    BB79["Block 79\n0x4d1710\n0x4d1714"]
    BB80["Block 80\n0x4d1718\n0x4d17dc"]
    BB81["Block 81\n0x4d17e0\n0x4d17f0"]
    BB82["Block 82\n0x4d17f4\n0x4d17fc"]
    BB83["Block 83\n0x4d1af4\n0x4d1afc"]
    BB84["Block 84\n0x4d17fc\n0x4d17fc"]
    BB85["Block 85\n0x4d1800\n0x4d180c"]
    BB86["Block 86\n0x4d180c\n0x4d180c"]
    BB87["Block 87\n0x4d180c\n0x4d1810"]
    BB88["Block 88\n0x4d1814\n0x4d1814"]
    BB89["Block 89\n0x4d1818\n0x4d1820"]
    BB90["Block 90\n0x4d1824\n0x4d1834"]
    BB91["Block 91\n0x4d1838\n0x4d1840"]
    BB92["Block 92\n0x4d1844\n0x4d1858"]
    BB93["Block 93\n0x4d18c0\n0x4d18f4"]
    BB94["Block 94\n0x4d18f8\n0x4d19d4"]
    BB95["Block 95\n0x4d1b6c\n0x4d1b6c"]
    BB96["Block 96\n0x4d1b70\n0x4d1b7c"]
    BB97["Block 97\n0x4d19d8\n0x4d19ec"]
    BB98["Block 98\n0x4d1b80\n0x4d1b88"]
    BB99["Block 99\n0x4d1b8c\n0x4d1b9c"]
    BB100["Block 100\n0x4d1ba0\n0x4d1ba8"]
    BB101["Block 101\n0x4d1bac\n0x4d1bbc"]
    BB102["Block 102\n0x4d1bc0\n0x4d1bc8"]
    BB103["Block 103\n0x4d1bcc\n0x4d1bd4"]
    BB104["Block 104\n0x4d1688\n0x4d168c"]
    BB105["Block 105\n0x4d185c\n0x4d1890"]
    BB106["Block 106\n0x4d19f0\n0x4d1a24"]
    BB107["Block 107\n0x4d1a28\n0x4d1ab0"]
    BB108["Block 108\n0x4d1bd8\n0x4d1bd8"]
    BB109["Block 109\n0x4d1bdc\n0x4d1be8"]
    BB110["Block 110\n0x4d1ab4\n0x4d1ac8"]
    BB111["Block 111\n0x4d1bec\n0x4d1bf4"]
    BB112["Block 112\n0x4d1bf8\n0x4d1c04"]
    BB113["Block 113\n0x4d1c08\n0x4d1c10"]
    BB114["Block 114\n0x4d1c14\n0x4d1c24"]
    BB115["Block 115\n0x4d1c28\n0x4d1c30"]
    BB116["Block 116\n0x4d1c34\n0x4d1c80"]
    BB117["Block 117\n0x4d1c84\n0x4d1c8c"]
    BB118["Block 118\n0x4d1894\n0x4d1898"]
    BB119["Block 119\n0x4d189c\n0x4d18bc"]
    BB120["Block 120\n0x4d1690\n0x4d1690"]
    BB121["Block 121\n0x4d1694\n0x4d16ac"]
    BB122["Block 122\n0x4d16b0\n0x4d16bc"]
    BB123["Block 123\n0x4d16c0\n0x4d16d4"]
    BB124["Block 124\n0x4d16d8\n0x4d16ec"]
    BB125["Block 125\n0x4d16f0\n0x4d16f4"]
    BB126["Block 126\n0x4d1b04\n0x4d1b50"]
    BB127["Block 127\n0x4d1b50\n0x4d1b50"]
    BB128["Block 128\n0x4d1b54\n0x4d1b60"]
    BB129["Block 129\n0x4d1b60\n0x4d1b60"]
    BB130["Block 130\n0x4d1b64\n0x4d1b68"]
    BB131["Block 131\n0x4d1c90\n0x4d1c9c"]
    BB132["Block 132\n0x4d1ca0\n0x4d1cac"]
    BB133["Block 133\n0x4d1cc4\n0x4d1cdc"]
    BB134["Block 134\n0x4d1ce8\n0x4d1cf0"]
    BB135["Block 135\n0x4d1cfc\n0x4d1d08"]
    BB136["Block 136\n0x4d1d08\n0x4d1d08"]
    BB137["Block 137\n0x4d1cf4\n0x4d1cf8"]
    BB138["Block 138\n0x4d1ce0\n0x4d1ce4"]
    BB139["Block 139\n0x4d1d0c\n0x4d1d24"]
    BB140["Block 140\n0x4d1d30\n0x4d1d30"]
    BB141["Block 141\n0x4d1d28\n0x4d1d2c"]
    BB142["Block 142\n0x4d1d34\n0x4d1d34"]
    BB143["Block 143\n0x4d1cb0\n0x4d1cbc"]
    BB144["Block 144\n0x4d1d3c\n0x4d1d3c"]
    BB145["Block 145\n0x4d1d40\n0x4d1d74"]
    BB146["Block 146\n0x4d1da8\n0x4d1da8"]
    BB147["Block 147\n0x4d1d78\n0x4d1d84"]
    BB148["Block 148\n0x4d1d88\n0x4d1da4"]
    BB149["Block 149\n0x4d101c\n0x4d1038"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB149
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB149
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB149
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"switch case"| BB48
    BB14 -->|"switch case"| BB45
    BB14 -->|"switch case"| BB33
    BB14 -->|"switch case"| BB30
    BB14 -->|"switch case"| BB20
    BB14 -->|"switch case"| BB17
    BB14 -->|"switch case"| BB15
    BB14 -->|"switch case"| BB51
    BB15 -->|"branch false"| BB50
    BB15 -->|"branch true"| BB16

---

[Next part →](CGangWars_Update_0x4d0fa0_2.md)