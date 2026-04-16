# Function: `StartOffensiveGangWar`

> **Qualified Name:** `CGangWars::StartOffensiveGangWar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cfb84` |
| **Signature** | `void StartOffensiveGangWar(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 409 |
| **Body Range** | `0x4cfb84` .. `0x4d01e7` |

## Function Metadata

**Comment:**

gangwars.cpp:108
DWARF DIE: 56c6bb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cfb84
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: void StartOffensiveGangWar(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: GetZoneInfo @ 0x3287e0 | CTheZones
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: AddMessage @ 0x328460 | CMessages
 * CALLEE: AddToPreviousBriefArray @ 0x324510 | CMessages
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * CALLEE: TellGangMembersTo @ 0x4d0348 | CGangWars
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: CTask * | CTask
 * TYPE: GxtChar * | GxtChar
 * TYPE: CZoneInfo * | CZoneInfo
 * TYPE: bool | bool
 * TYPE: CPedPool * | CPedPool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: ushort | ushort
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
 * TYPE: float | float
 * TYPE: StorageType * | StorageType
 * TYPE: int | int
 * TYPE: Int32 * | Int32
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* gangwars.cpp:108
   DWARF DIE: 56c6bb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGangWars::StartOffensiveGangWar(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  Int32 IVar5;
  CPedPool *pCVar6;
  bool bVar7;
  CZoneInfo *pCVar8;
  GxtChar *pGVar9;
  CTask *pCVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  uint uVar19;
  Int32 *pIVar20;
  int iVar21;
  StorageType *pauVar22;
  uint uVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  float fVar27;
  CVector CVar28;
  
  CVar28 = FindPlayerCoors(-1);
  CoorsOfPlayerAtStartOfWar.super_RwV3d.z = CVar28.super_RwV3d.z;
  CoorsOfPlayerAtStartOfWar.super_RwV3d.y = CVar28.super_RwV3d.y;
  CoorsOfPlayerAtStartOfWar.super_RwV3d.x = CVar28.super_RwV3d.x;
  pCVar8 = CTheZones::GetZoneInfo(&CoorsOfPlayerAtStartOfWar,&pZoneToFightOver);
  IVar5 = Gang1;
                    /* Begin: inline bool CanPlayerStartAGangWarHere(CZoneInfo * pZoneToTest) */
  Difficulty = TerritoryUnderControlPercentage;
  if (bTrainingMission == false) {
    if (NumSpecificZones != 0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: Int32 C@[???] */
      if (NumSpecificZones < 1) {
        pZoneInfoToFightOver = pCVar8;
        Provocation = 0.0;
        return;
      }
      lVar11 = 0;
      while (CTheZones::ZoneInfoArray +
             CTheZones::NavigationZoneArray[aSpecificZones[lVar11]].ZoneInfoIndex != pCVar8) {
        lVar11 = lVar11 + 1;
        if (NumSpecificZones <= lVar11) {
          pZoneInfoToFightOver = pCVar8;
          Provocation = 0.0;
          return;
        }
      }
    }
  }
  else if (CTheZones::ZoneInfoArray + ZoneInfoForTraining != pCVar8) {
    Provocation = 0.0;
    Difficulty = TerritoryUnderControlPercentage;
    pZoneInfoToFightOver = pCVar8;
    return;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 TotalEnemyGangStrength@[???]
                       Unresolved local var: Int32 HighestGangStrength@[???]
                       Unresolved local var: Int32 SecondHighestGangStrength@[???]
                       Begin: lexical_block_1_0
                       Unresolved local var: Int32 Gang@[???] */
  bVar1 = pCVar8->aGangStrengths[0];
  if (bVar1 == 0) {
    uVar19 = 0;
  }
  else {
    Gang1 = 0;
    Gang2 = IVar5;
    uVar19 = (uint)pCVar8->aGangStrengths[0];
  }
  IVar5 = Gang1;
  bVar2 = pCVar8->aGangStrengths[2];
  uVar12 = (uint)bVar2;
  if (uVar19 < bVar2) {
    Gang1 = 2;
    Gang2 = IVar5;
    uVar25 = (ulong)pCVar8->aGangStrengths[2];
    uVar12 = uVar19;
  }
  else if (bVar2 == 0) {
    uVar25 = (ulong)uVar19;
  }
  else {
    uVar25 = (ulong)uVar19;
    Gang2 = 2;
  }
  IVar5 = Gang1;
  uVar19 = (uint)pCVar8->aGangStrengths[3];
  if ((uint)uVar25 < (uint)pCVar8->aGangStrengths[3]) {
    Gang1 = 3;
    Gang2 = IVar5;
    uVar24 = (ulong)pCVar8->aGangStrengths[3];
  }
  else {
    uVar24 = uVar25;
    if (uVar12 < uVar19) {
      uVar25 = (ulong)uVar19;
      Gang2 = 3;
    }
    else {
      uVar25 = (ulong)uVar12;
    }
  }
  bVar3 = pCVar8->aGangStrengths[4];
  uVar18 = (ulong)bVar3;
  uVar12 = (uint)bVar3;
  pZoneInfoToFightOver = pCVar8;
  if ((uint)uVar24 < (uint)bVar3) {
    pIVar20 = &Gang1;
    Gang2 = Gang1;
    uVar18 = uVar24;
    uVar24 = (ulong)uVar12;
LAB_004cfdc8:
    *pIVar20 = 4;
    uVar25 = uVar18;
  }
  else if ((uint)uVar25 < uVar12) {
    pIVar20 = &Gang2;
    goto LAB_004cfdc8;
  }
  bVar3 = pCVar8->aGangStrengths[5];
  uVar18 = (ulong)bVar3;
  uVar13 = (uint)bVar3;
  if ((uint)uVar24 < (uint)bVar3) {
    pIVar20 = &Gang1;
    Gang2 = Gang1;
    uVar18 = uVar24;
    uVar24 = (ulong)uVar13;
LAB_004cfe1c:
    *pIVar20 = 5;
    uVar25 = uVar18;
  }
  else if ((uint)uVar25 < uVar13) {
    pIVar20 = &Gang2;
    goto LAB_004cfe1c;
  }
  bVar3 = pCVar8->aGangStrengths[6];
  uVar18 = (ulong)bVar3;
  uVar14 = (uint)bVar3;
  if ((uint)uVar24 < (uint)bVar3) {
    pIVar20 = &Gang1;
    Gang2 = Gang1;
    uVar18 = uVar24;
    uVar24 = (ulong)uVar14;
LAB_004cfe70:
    *pIVar20 = 6;
    uVar25 = uVar18;
  }
  else if ((uint)uVar25 < uVar14) {
    pIVar20 = &Gang2;
    goto LAB_004cfe70;
  }
  bVar3 = pCVar8->aGangStrengths[7];
  uVar18 = (ulong)bVar3;
  uVar15 = (uint)bVar3;
  if ((uint)uVar24 < (uint)bVar3) {
    pIVar20 = &Gang1;
    Gang2 = Gang1;
    uVar18 = uVar24;
    uVar24 = (ulong)uVar15;
LAB_004cfec4:
    *pIVar20 = 7;
    uVar25 = uVar18;
  }
  else if ((uint)uVar25 < uVar15) {
    pIVar20 = &Gang2;
    goto LAB_004cfec4;
  }
  bVar3 = pCVar8->aGangStrengths[8];
  uVar18 = (ulong)bVar3;
  uVar16 = (uint)bVar3;
  if ((uint)uVar24 < (uint)bVar3) {
    pIVar20 = &Gang1;
    Gang2 = Gang1;
    uVar18 = uVar24;
    uVar24 = (ulong)uVar16;
LAB_004cff18:
    *pIVar20 = 8;
    uVar25 = uVar18;
  }
  else if ((uint)uVar25 < uVar16) {
    pIVar20 = &Gang2;
    goto LAB_004cff18;
  }
  bVar3 = pCVar8->aGangStrengths[9];
  uVar18 = (ulong)bVar3;
  uVar23 = (uint)uVar24;
  uVar17 = (uint)bVar3;
  uVar19 = (uint)bVar1 + (uint)bVar2 + uVar19 + uVar12 + uVar13 + uVar14 + uVar15 + uVar16 + uVar17;
  if (uVar23 < bVar3) {
    pIVar20 = &Gang1;
    Gang2 = Gang1;
    uVar18 = uVar24;
    uVar23 = uVar17;
  }
  else {
    if (uVar17 <= (uint)uVar25) goto LAB_004cff78;
    pIVar20 = &Gang2;
  }
  *pIVar20 = 9;
  uVar25 = uVar18;
LAB_004cff78:
  Provocation = 0.0;
  if (uVar19 == 0) {
    Provocation = 0.0;
    return;
  }
  if ((Gang1 | 2U) == 2) {
    if (State2 == 0) {
      pGVar9 = CText::Get(&TheText,"GW_PROV");
      CMessages::AddMessage("GW_PROV",pGVar9,0x1194,1,true);
      pGVar9 = CText::Get(&TheText,"GW_PROV");
      CMessages::AddToPreviousBriefArray("GW_PROV",pGVar9,-1,-1,-1,-1,-1,-1,(GxtChar *)0x0);
      pCVar6 = CPools::ms_pPedPool;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void ClearTheStreets(void)
                       Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Begin: inline CPedPool * GetPedPool(void) */
      TimeStarted = CTimer::m_snTimeInMilliseconds;
      State = 1;
                    /* Begin: inline int32 GetSize(CPool<CPed,_CCopPed> * this) */
      iVar21 = CPools::ms_pPedPool->m_nSize;
      if (iVar21 != 0) {
        lVar11 = (long)iVar21;
        lVar26 = lVar11 * 0x9c8 + -0x490;
        do {
          lVar11 = lVar11 + -1;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
          if (-1 < (char)pCVar6->m_aFlags[lVar11]) {
            pauVar22 = pCVar6->m_aStorage;
                    /* Begin: inline int32 GetPedType(CPed * this) */
                    /* Begin: lexical_block_1_2_4
                       Unresolved local var: CTaskComplexWander * p@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
            if (((((CPed *)(pauVar22[-1] + lVar26 + 0x490) != (CPed *)0x0) &&
                 (bVar7 = CPed::IsPlayer((CPed *)(pauVar22[-1] + lVar26 + 0x490)), !bVar7)) &&
                ((*(uint *)(*pauVar22 + lVar26 + 0x1e8) & 0xfffffffe) == 4)) &&
               (pCVar10 = CTaskManager::FindActiveTaskByType
                                    ((CTaskManager *)(*(long *)(*pauVar22 + lVar26) + 8),0x390),
               pCVar10 != (CTask *)0x0)) {
                    /* Begin: inline void SetMoveState(CTaskComplexWander * this, int iMoveState) */
              *(undefined4 *)&pCVar10[1].m_pParent = 7;
            }
          }
          lVar26 = lVar26 + -0x9c8;
          iVar21 = iVar21 + -1;
        } while (iVar21 != 0);
      }
      WarFerocity = 2;
      if (uVar19 < 0x2d) {
        WarFerocity = uVar19 / 0xf;
      }
      fVar27 = CStats::GetStatValue(0xb5);
      if (fVar27 < 0.0) {
        if (TerritoryUnderControlPercentage <= 0.4) {
          WarFerocity = 0;
        }
        else if (0.5 <= TerritoryUnderControlPercentage) {
          WarFerocity = 5;
        }
      }
      if (bTrainingMission != false) {
        WarFerocity = 0;
      }
      if ((uint)(uVar25 / 3) < uVar23) {
        Gang2 = Gang1;
      }
      TellGangMembersTo(0);
      pCVar8 = pZoneInfoToFightOver;
      uVar4 = *(ushort *)&pZoneInfoToFightOver->field_0xf;
      pCVar8->RadarRed = 0xff;
      pCVar8->RadarGreen = '\0';
      pCVar8->RadarBlue = '\0';
      pCVar8->RadarAlpha = 0xa0;
      *(ushort *)&pCVar8->field_0xf = uVar4 & 0xff9f | 0x40;
      pDriveByCar = (CAutomobile *)0x0;
      return;
    }
    Provocation = 0.0;
    return;
  }
  Provocation = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cfba8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x4cfba8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4cfba8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4cfba8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x4cfba8` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4cfba8` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4cfba8` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4cfba8` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4cfba8` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4cfba8` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4cfba8` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4cfba8` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4cfba8` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4cfba8` | **INDIRECT** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4cfba8` | **INDIRECT** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4cfba8` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4cfba8` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4cfba8` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4cfba8` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4cfba8` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4cfba8` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4cfba8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4cfba8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4cfbc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3287e0, 8), (unique, 0x1000019a, 8), (unique, 0x1000018a, 8)` | Direct function call |
| 24 | `0x4cfbc4` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4cfbc4` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4cfbc4` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4cfbc4` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4cfbc4` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4cfbc4` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4cfbc4` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4cfbc4` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4cfbc4` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4cfbc4` | **INDIRECT** | `(ram, 0xa82554, 4)` | `(register, 0x5000, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4cfbc4` | **INDIRECT** | `(ram, 0xa82558, 4)` | `(register, 0x5020, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4cfbc4` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(register, 0x5040, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4cfbc4` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4cfbc4` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4cfbc4` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4cfbc4` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4cfbc4` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4cfbc4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4cfbc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4cfbc4` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(const, 0x0, 8), (const, 0xa82518, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4cfbc4` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(const, 0x0, 8), (const, 0xa82554, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4cfbc4` | **COPY** | `(unique, 0x10000387, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 46 | `0x4cfbc4` | **COPY** | `(unique, 0x10000393, 4)` | `(ram, 0xa825a0, 4)` | Direct copy/assignment of a value |
| 47 | `0x4cfbf4` | **COPY** | `(ram, 0xa82528, 4)` | `(ram, 0xa825a0, 4)` | Direct copy/assignment of a value |
| 48 | `0x4cfbf8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa82509, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 49 | `0x4cfbf8` | **CBRANCH** | `` | `(ram, 0x4cfc30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4cfc08` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x95f838, 4)` | Sign-extend integer to a larger bit-width |
| 51 | `0x4cfc14` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4cfc14` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001b2, 8), (register, 0x4040, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4cfc18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 54 | `0x4cfc1c` | **CBRANCH** | `` | `(ram, 0x4cfc90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4cfc38` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xa8252c, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x4cfc3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa8252c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x4cfc3c` | **CBRANCH** | `` | `(ram, 0x4cfc90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4cfc44` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0xa8252c, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 59 | `0x4cfc44` | **CBRANCH** | `` | `(ram, 0x4cfc20, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4cfc60` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x4cfc64` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 62 | `0x4cfc64` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 63 | `0x4cfc64` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x4cfc64` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(const, 0x0, 8), (const, 0xa82530, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4cfc64` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000192, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x4cfc6c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 67 | `0x4cfc6c` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 68 | `0x4cfc6c` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4cfc6c` | **PTRADD** | `(unique, 0x100002e2, 8)` | `(unique, 0x100001a2, 8), (register, 0x4068, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x4cfc6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002e2, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4cfc74` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4cfc74` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001ba, 8), (register, 0x4068, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x4cfc78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 74 | `0x4cfc7c` | **CBRANCH** | `` | `(ram, 0x4cfc90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x4cfc80` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 76 | `0x4cfc88` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 77 | `0x4cfc88` | **CBRANCH** | `` | `(ram, 0x4cfc64, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 78 | `0x4cfc90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001f2, 8)` | Load value from memory address |
| 79 | `0x4cfc90` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4cfc94` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 81 | `0x4cfc94` | **CBRANCH** | `` | `(ram, 0x4cfcbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 82 | `0x4cfc94` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 83 | `0x4cfcac` | **COPY** | `(ram, 0xa82520, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 84 | `0x4cfcb0` | **COPY** | `(ram, 0xa82568, 4)` | `(unique, 0x10000387, 4)` | Direct copy/assignment of a value |
| 85 | `0x4cfcb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8)` | Load value from memory address |
| 86 | `0x4cfcb4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 87 | `0x4cfcb4` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4cfcb8` | **BRANCH** | `` | `(ram, 0x4cfcc0, 1)` | Unconditional jump to target address |
| 89 | `0x4cfcbc` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x4cfcc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 91 | `0x4cfcc0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x4cfcc0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 93 | `0x4cfcc0` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x4cfcc0` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x4cfcc0` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4cfcc0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000202, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x4cfcc0` | **COPY** | `(unique, 0x1000038b, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 98 | `0x4cfcc4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 99 | `0x4cfcc4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 100 | `0x4cfcc8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 101 | `0x4cfccc` | **CBRANCH** | `` | `(ram, 0x4cfcfc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 102 | `0x4cfce8` | **COPY** | `(ram, 0xa82520, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 103 | `0x4cfcf0` | **COPY** | `(ram, 0xa82568, 4)` | `(unique, 0x1000038b, 4)` | Direct copy/assignment of a value |
| 104 | `0x4cfcf4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 105 | `0x4cfcf4` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 106 | `0x4cfcf4` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4cfcf4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000212, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x4cfcf8` | **BRANCH** | `` | `(ram, 0x4cfd1c, 1)` | Unconditional jump to target address |
| 109 | `0x4cfcf8` | **COPY** | `(unique, 0x1000044f, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 110 | `0x4cfcfc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 111 | `0x4cfcfc` | **CBRANCH** | `` | `(ram, 0x4cfd18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 112 | `0x4cfd0c` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 113 | `0x4cfd10` | **COPY** | `(ram, 0xa82568, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 114 | `0x4cfd14` | **BRANCH** | `` | `(ram, 0x4cfd1c, 1)` | Unconditional jump to target address |
| 115 | `0x4cfd18` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 116 | `0x4cfd1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 117 | `0x4cfd1c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4cfd1c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000044f, 4), (register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4cfd1c` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4cfd1c` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa82568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4cfd1c` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4cfd1c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000222, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x4cfd1c` | **COPY** | `(unique, 0x1000038f, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 124 | `0x4cfd20` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 125 | `0x4cfd20` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 126 | `0x4cfd24` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4050, 4)` | Integer addition |
| 127 | `0x4cfd24` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 128 | `0x4cfd28` | **INT_LESS** | `(unique, 0x2200, 1)` | `(register, 0x40c8, 4), (register, 0x4050, 4)` | Unsigned integer less-than (<) |
| 129 | `0x4cfd28` | **CBRANCH** | `` | `(ram, 0x4cfd54, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 130 | `0x4cfd44` | **COPY** | `(ram, 0xa82520, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 131 | `0x4cfd48` | **COPY** | `(ram, 0xa82568, 4)` | `(unique, 0x1000038f, 4)` | Direct copy/assignment of a value |
| 132 | `0x4cfd4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 133 | `0x4cfd4c` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 134 | `0x4cfd4c` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4cfd4c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000232, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x4cfd50` | **BRANCH** | `` | `(ram, 0x4cfd80, 1)` | Unconditional jump to target address |
| 137 | `0x4cfd50` | **COPY** | `(unique, 0x100003ff, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 138 | `0x4cfd50` | **COPY** | `(unique, 0x10000447, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 139 | `0x4cfd58` | **INT_LESS** | `(unique, 0x2200, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Unsigned integer less-than (<) |
| 140 | `0x4cfd58` | **CBRANCH** | `` | `(ram, 0x4cfd78, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 141 | `0x4cfd58` | **COPY** | `(unique, 0x1000046f, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 142 | `0x4cfd6c` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 143 | `0x4cfd70` | **COPY** | `(ram, 0xa82568, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 144 | `0x4cfd74` | **BRANCH** | `` | `(ram, 0x4cfd80, 1)` | Unconditional jump to target address |
| 145 | `0x4cfd7c` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 146 | `0x4cfd80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 147 | `0x4cfd80` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 148 | `0x4cfd80` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100003ff, 8), (unique, 0x1000046f, 8), (unique, 0x1000046f...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x4cfd80` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10000447, 8), (register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x4cfd80` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x4cfd80` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa82568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x4cfd80` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4cfd80` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000242, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x4cfd84` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 155 | `0x4cfd84` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 156 | `0x4cfd88` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4048, 4)` | Integer addition |
| 157 | `0x4cfd88` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 158 | `0x4cfd8c` | **INT_LESS** | `(unique, 0x2200, 1)` | `(register, 0x40c0, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 159 | `0x4cfd8c` | **CBRANCH** | `` | `(ram, 0x4cfdb8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 160 | `0x4cfd8c` | **COPY** | `(unique, 0x10000477, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 161 | `0x4cfd94` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xa82520, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4cfdac` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 163 | `0x4cfdb0` | **COPY** | `(ram, 0xa82568, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 164 | `0x4cfdb4` | **BRANCH** | `` | `(ram, 0x4cfdc8, 1)` | Unconditional jump to target address |
| 165 | `0x4cfdb4` | **COPY** | `(unique, 0x100003cf, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 166 | `0x4cfdb4` | **COPY** | `(unique, 0x100003f7, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 167 | `0x4cfdb8` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 168 | `0x4cfdbc` | **INT_LESS** | `(unique, 0x2200, 1)` | `(register, 0x40c8, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 169 | `0x4cfdbc` | **CBRANCH** | `` | `(ram, 0x4cfdd4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 170 | `0x4cfdc4` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xa82568, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4cfdc8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100003cf, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x4cfdc8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x4cfdc8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100003f7, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x4cfdc8` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x4cfdd0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x4, 4)` | Store value to memory address |
| 176 | `0x4cfdd0` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4cfdd0` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4cfdd0` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(unique, 0x10000477, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4cfdd0` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4cfdd0` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4cfdd0` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4cfdd0` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4cfdd0` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4cfdd0` | **INDIRECT** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4cfdd0` | **INDIRECT** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4cfdd0` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4cfdd0` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4cfdd0` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4cfdd0` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4cfdd0` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4cfdd0` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4cfdd0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4cfdd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4cfdd0` | **COPY** | `(unique, 0x1000043f, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 195 | `0x4cfdd0` | **COPY** | `(unique, 0x1000045f, 8)` | `(ram, 0xa82510, 8)` | Direct copy/assignment of a value |
| 196 | `0x4cfdd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 197 | `0x4cfdd4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 198 | `0x4cfdd4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x4cfdd4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x1000043f, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x4cfdd4` | **MULTIEQUAL** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (ram, 0x95f838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x4cfdd4` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x4cfdd4` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(unique, 0x1000045f, 8), (unique, 0x10000477, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x4cfdd4` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x4cfdd4` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x4cfdd4` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x4cfdd4` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x4cfdd4` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x4cfdd4` | **MULTIEQUAL** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4), (ram, 0xa82554, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x4cfdd4` | **MULTIEQUAL** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4), (ram, 0xa82558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x4cfdd4` | **MULTIEQUAL** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (ram, 0xa8255c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x4cfdd4` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x4cfdd4` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x4cfdd4` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x4cfdd4` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x4cfdd4` | **MULTIEQUAL** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (ram, 0xa825a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x4cfdd4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x4cfdd4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x4cfdd4` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x4cfdd4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000252, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x4cfdd8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 221 | `0x4cfdd8` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 222 | `0x4cfddc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4048, 4)` | Integer addition |
| 223 | `0x4cfddc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 224 | `0x4cfde0` | **INT_LESS** | `(unique, 0x2200, 1)` | `(register, 0x40c0, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 225 | `0x4cfde0` | **CBRANCH** | `` | `(ram, 0x4cfe0c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 226 | `0x4cfde8` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xa82520, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x4cfe00` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 228 | `0x4cfe04` | **COPY** | `(ram, 0xa82568, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 229 | `0x4cfe08` | **BRANCH** | `` | `(ram, 0x4cfe1c, 1)` | Unconditional jump to target address |
| 230 | `0x4cfe08` | **COPY** | `(unique, 0x100003c7, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 231 | `0x4cfe08` | **COPY** | `(unique, 0x100003ef, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 232 | `0x4cfe0c` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 233 | `0x4cfe10` | **INT_LESS** | `(unique, 0x2200, 1)` | `(register, 0x40c8, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 234 | `0x4cfe10` | **CBRANCH** | `` | `(ram, 0x4cfe28, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 235 | `0x4cfe18` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xa82568, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4cfe1c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100003c7, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x4cfe1c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x4cfe1c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100003ef, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x4cfe1c` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x4cfe24` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x5, 4)` | Store value to memory address |
| 241 | `0x4cfe24` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4cfe24` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4cfe24` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4cfe24` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4cfe24` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4cfe24` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4cfe24` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4cfe24` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4cfe24` | **INDIRECT** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4cfe24` | **INDIRECT** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4cfe24` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4cfe24` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4cfe24` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4cfe24` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4cfe24` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4cfe24` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4cfe24` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4cfe24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4cfe24` | **COPY** | `(unique, 0x10000437, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 260 | `0x4cfe28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 261 | `0x4cfe28` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 262 | `0x4cfe28` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x4cfe28` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10000437, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x4cfe28` | **MULTIEQUAL** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (ram, 0x95f838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x4cfe28` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x4cfe28` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x4cfe28` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x4cfe28` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x4cfe28` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x4cfe28` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x4cfe28` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x4cfe28` | **MULTIEQUAL** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4), (ram, 0xa82554, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x4cfe28` | **MULTIEQUAL** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4), (ram, 0xa82558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x4cfe28` | **MULTIEQUAL** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (ram, 0xa8255c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x4cfe28` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x4cfe28` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x4cfe28` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x4cfe28` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x4cfe28` | **MULTIEQUAL** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (ram, 0xa825a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x4cfe28` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x4cfe28` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x4cfe28` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x4cfe28` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000262, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x4cfe2c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 285 | `0x4cfe2c` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 286 | `0x4cfe30` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4048, 4)` | Integer addition |
| 287 | `0x4cfe30` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 288 | `0x4cfe34` | **INT_LESS** | `(unique, 0x2200, 1)` | `(register, 0x40c0, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 289 | `0x4cfe34` | **CBRANCH** | `` | `(ram, 0x4cfe60, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 290 | `0x4cfe3c` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xa82520, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x4cfe54` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 292 | `0x4cfe58` | **COPY** | `(ram, 0xa82568, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 293 | `0x4cfe5c` | **BRANCH** | `` | `(ram, 0x4cfe70, 1)` | Unconditional jump to target address |
| 294 | `0x4cfe5c` | **COPY** | `(unique, 0x100003bf, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 295 | `0x4cfe5c` | **COPY** | `(unique, 0x100003e7, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 296 | `0x4cfe60` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 297 | `0x4cfe64` | **INT_LESS** | `(unique, 0x2200, 1)` | `(register, 0x40c8, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 298 | `0x4cfe64` | **CBRANCH** | `` | `(ram, 0x4cfe7c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 299 | `0x4cfe6c` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xa82568, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x4cfe70` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100003bf, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x4cfe70` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x4cfe70` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100003e7, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x4cfe70` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x4cfe78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x6, 4)` | Store value to memory address |
| 305 | `0x4cfe78` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4cfe78` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4cfe78` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4cfe78` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4cfe78` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4cfe78` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4cfe78` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4cfe78` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4cfe78` | **INDIRECT** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4cfe78` | **INDIRECT** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4cfe78` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4cfe78` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4cfe78` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4cfe78` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4cfe78` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4cfe78` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4cfe78` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4cfe78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4cfe78` | **COPY** | `(unique, 0x1000042f, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 324 | `0x4cfe7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 325 | `0x4cfe7c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 326 | `0x4cfe7c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x4cfe7c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x1000042f, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x4cfe7c` | **MULTIEQUAL** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (ram, 0x95f838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x4cfe7c` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x4cfe7c` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x4cfe7c` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x4cfe7c` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x4cfe7c` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x4cfe7c` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x4cfe7c` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x4cfe7c` | **MULTIEQUAL** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4), (ram, 0xa82554, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x4cfe7c` | **MULTIEQUAL** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4), (ram, 0xa82558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x4cfe7c` | **MULTIEQUAL** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (ram, 0xa8255c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x4cfe7c` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x4cfe7c` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x4cfe7c` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x4cfe7c` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x4cfe7c` | **MULTIEQUAL** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (ram, 0xa825a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x4cfe7c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x4cfe7c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x4cfe7c` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x4cfe7c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000272, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x4cfe80` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 349 | `0x4cfe80` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 350 | `0x4cfe84` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4048, 4)` | Integer addition |
| 351 | `0x4cfe84` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 352 | `0x4cfe88` | **INT_LESS** | `(unique, 0x2200, 1)` | `(register, 0x40c0, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 353 | `0x4cfe88` | **CBRANCH** | `` | `(ram, 0x4cfeb4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 354 | `0x4cfe90` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xa82520, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x4cfea8` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 356 | `0x4cfeac` | **COPY** | `(ram, 0xa82568, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 357 | `0x4cfeb0` | **BRANCH** | `` | `(ram, 0x4cfec4, 1)` | Unconditional jump to target address |
| 358 | `0x4cfeb0` | **COPY** | `(unique, 0x100003b7, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 359 | `0x4cfeb0` | **COPY** | `(unique, 0x100003df, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 360 | `0x4cfeb4` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 361 | `0x4cfeb8` | **INT_LESS** | `(unique, 0x2200, 1)` | `(register, 0x40c8, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 362 | `0x4cfeb8` | **CBRANCH** | `` | `(ram, 0x4cfed0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 363 | `0x4cfec0` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xa82568, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x4cfec4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100003b7, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x4cfec4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x4cfec4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100003df, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x4cfec4` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x4cfecc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x7, 4)` | Store value to memory address |
| 369 | `0x4cfecc` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4cfecc` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4cfecc` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4cfecc` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4cfecc` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4cfecc` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4cfecc` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4cfecc` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4cfecc` | **INDIRECT** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4cfecc` | **INDIRECT** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4cfecc` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4cfecc` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4cfecc` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4cfecc` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4cfecc` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4cfecc` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4cfecc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4cfecc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4cfecc` | **COPY** | `(unique, 0x10000427, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 388 | `0x4cfed0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 389 | `0x4cfed0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 390 | `0x4cfed0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x4cfed0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10000427, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x4cfed0` | **MULTIEQUAL** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (ram, 0x95f838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x4cfed0` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x4cfed0` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x4cfed0` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x4cfed0` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x4cfed0` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x4cfed0` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x4cfed0` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x4cfed0` | **MULTIEQUAL** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4), (ram, 0xa82554, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x4cfed0` | **MULTIEQUAL** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4), (ram, 0xa82558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x4cfed0` | **MULTIEQUAL** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (ram, 0xa8255c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x4cfed0` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x4cfed0` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x4cfed0` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x4cfed0` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x4cfed0` | **MULTIEQUAL** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (ram, 0xa825a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x4cfed0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x4cfed0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x4cfed0` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x4cfed0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000282, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x4cfed4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 413 | `0x4cfed4` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 414 | `0x4cfed8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4048, 4)` | Integer addition |
| 415 | `0x4cfed8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 416 | `0x4cfedc` | **INT_LESS** | `(unique, 0x2200, 1)` | `(register, 0x40c0, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 417 | `0x4cfedc` | **CBRANCH** | `` | `(ram, 0x4cff08, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 418 | `0x4cfee4` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xa82520, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x4cfefc` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 420 | `0x4cff00` | **COPY** | `(ram, 0xa82568, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 421 | `0x4cff04` | **BRANCH** | `` | `(ram, 0x4cff18, 1)` | Unconditional jump to target address |
| 422 | `0x4cff04` | **COPY** | `(unique, 0x100003af, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 423 | `0x4cff04` | **COPY** | `(unique, 0x100003d7, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 424 | `0x4cff08` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 425 | `0x4cff0c` | **INT_LESS** | `(unique, 0x2200, 1)` | `(register, 0x40c8, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 426 | `0x4cff0c` | **CBRANCH** | `` | `(ram, 0x4cff24, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 427 | `0x4cff14` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xa82568, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x4cff18` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100003af, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x4cff18` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x4cff18` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100003d7, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x4cff18` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x4cff20` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x8, 4)` | Store value to memory address |
| 433 | `0x4cff20` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4cff20` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x4cff20` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x4cff20` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4cff20` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x4cff20` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x4cff20` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x4cff20` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x4cff20` | **INDIRECT** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x4cff20` | **INDIRECT** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x4cff20` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4cff20` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4cff20` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4cff20` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4cff20` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x4cff20` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4cff20` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x4cff20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x4cff20` | **COPY** | `(unique, 0x1000041f, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 452 | `0x4cff24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 453 | `0x4cff24` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 454 | `0x4cff24` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x4cff24` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x1000041f, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x4cff24` | **MULTIEQUAL** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (ram, 0x95f838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x4cff24` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x4cff24` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x4cff24` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x4cff24` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x4cff24` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x4cff24` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x4cff24` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x4cff24` | **MULTIEQUAL** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4), (ram, 0xa82554, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x4cff24` | **MULTIEQUAL** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4), (ram, 0xa82558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x4cff24` | **MULTIEQUAL** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (ram, 0xa8255c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x4cff24` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x4cff24` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x4cff24` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x4cff24` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x4cff24` | **MULTIEQUAL** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (ram, 0xa825a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x4cff24` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x4cff24` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x4cff24` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x4cff24` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000292, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 476 | `0x4cff28` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 477 | `0x4cff28` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 478 | `0x4cff2c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4048, 4)` | Integer addition |
| 479 | `0x4cff2c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 480 | `0x4cff30` | **INT_LESS** | `(unique, 0x2200, 1)` | `(register, 0x40c0, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 481 | `0x4cff30` | **CBRANCH** | `` | `(ram, 0x4cff5c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 482 | `0x4cff38` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xa82520, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x4cff54` | **COPY** | `(ram, 0xa82568, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 484 | `0x4cff58` | **BRANCH** | `` | `(ram, 0x4cff6c, 1)` | Unconditional jump to target address |
| 485 | `0x4cff58` | **COPY** | `(unique, 0x100003a7, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 486 | `0x4cff58` | **COPY** | `(unique, 0x10000453, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 487 | `0x4cff5c` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 488 | `0x4cff60` | **INT_LESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4048, 4), (register, 0x40c8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 489 | `0x4cff60` | **CBRANCH** | `` | `(ram, 0x4cff78, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 490 | `0x4cff68` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xa82568, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x4cff6c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x4cff6c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100003a7, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x4cff6c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000453, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x4cff6c` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x4cff74` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x9, 4)` | Store value to memory address |
| 496 | `0x4cff74` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x4cff74` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x4cff74` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x4cff74` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x4cff74` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x4cff74` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x4cff74` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x4cff74` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x4cff74` | **INDIRECT** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x4cff74` | **INDIRECT** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x4cff74` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x4cff74` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x4cff74` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x4cff74` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x4cff74` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x4cff74` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x4cff74` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x4cff74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x4cff74` | **COPY** | `(unique, 0x10000417, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 515 | `0x4cff78` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10000417, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x4cff78` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x4cff78` | **MULTIEQUAL** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (ram, 0x95f838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x4cff78` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x4cff78` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x4cff78` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x4cff78` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x4cff78` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x4cff78` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x4cff78` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x4cff78` | **MULTIEQUAL** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4), (ram, 0xa82554, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x4cff78` | **MULTIEQUAL** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4), (ram, 0xa82558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x4cff78` | **MULTIEQUAL** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (ram, 0xa8255c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x4cff78` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x4cff78` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x4cff78` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x4cff78` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x4cff78` | **MULTIEQUAL** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (ram, 0xa825a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x4cff78` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x4cff78` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x4cff80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 536 | `0x4cff84` | **COPY** | `(ram, 0xa82550, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 537 | `0x4cff88` | **CBRANCH** | `` | `(ram, 0x4d01c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 538 | `0x4cff98` | **INT_OR** | `(unique, 0x59b00, 4)` | `(ram, 0xa82520, 4), (const, 0x2, 4)` | Bitwise OR |
| 539 | `0x4cff9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 540 | `0x4cffa0` | **CBRANCH** | `` | `(ram, 0x4d01c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 541 | `0x4cffb0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa8256c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 542 | `0x4cffb0` | **CBRANCH** | `` | `(ram, 0x4d01c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 543 | `0x4cffcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100001c2, 8), (unique, 0x1000016a, 8)` | Direct function call |
| 544 | `0x4cffcc` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4cffcc` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4cffcc` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4cffcc` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4cffcc` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4cffcc` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x4cffcc` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x4cffcc` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x4cffcc` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x4cffcc` | **INDIRECT** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4cffcc` | **INDIRECT** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x4cffcc` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4cffcc` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x4cffcc` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4cffcc` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4cffcc` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x4cffcc` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4cffcc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x4cffcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4cffcc` | **COPY** | `(unique, 0x1000016a, 8)` | `(const, 0x840604, 8)` | Direct copy/assignment of a value |
| 564 | `0x4cffcc` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x4cffe8` | **CALL** | `` | `(ram, 0x328460, 8), (unique, 0x10000172, 8), (register, 0x4000, 8), (...` | Direct function call |
| 566 | `0x4cffe8` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x4cffe8` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x4cffe8` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x4cffe8` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x4cffe8` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x4cffe8` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x4cffe8` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x4cffe8` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x4cffe8` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x4cffe8` | **INDIRECT** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x4cffe8` | **INDIRECT** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x4cffe8` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x4cffe8` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x4cffe8` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x4cffe8` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x4cffe8` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x4cffe8` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x4cffe8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x4cffe8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x4cffe8` | **COPY** | `(unique, 0x10000172, 8)` | `(const, 0x840604, 8)` | Direct copy/assignment of a value |
| 586 | `0x4cfff4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100001ca, 8), (unique, 0x1000017a, 8)` | Direct function call |
| 587 | `0x4cfff4` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x4cfff4` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4cfff4` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4cfff4` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4cfff4` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x4cfff4` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4cfff4` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x4cfff4` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x4cfff4` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4cfff4` | **INDIRECT** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x4cfff4` | **INDIRECT** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x4cfff4` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4cfff4` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4cfff4` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4cfff4` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4cfff4` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4cfff4` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x4cfff4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x4cfff4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x4cfff4` | **COPY** | `(unique, 0x1000017a, 8)` | `(const, 0x840604, 8)` | Direct copy/assignment of a value |
| 607 | `0x4cfff4` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x4d001c` | **CALL** | `` | `(ram, 0x324510, 8), (unique, 0x10000182, 8), (register, 0x4000, 8), (...` | Direct function call |
| 609 | `0x4d001c` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x4d001c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4d001c` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x4d001c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x4d001c` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x4d001c` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x4d001c` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x4d001c` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x4d001c` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x4d001c` | **INDIRECT** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x4d001c` | **INDIRECT** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x4d001c` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x4d001c` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x4d001c` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x4d001c` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x4d001c` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x4d001c` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x4d001c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x4d001c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x4d001c` | **COPY** | `(unique, 0x10000182, 8)` | `(const, 0x840604, 8)` | Direct copy/assignment of a value |
| 629 | `0x4d001c` | **COPY** | `(unique, 0x10000397, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 630 | `0x4d0048` | **COPY** | `(ram, 0xa8254c, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 631 | `0x4d004c` | **COPY** | `(ram, 0xa82548, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 632 | `0x4d0050` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 633 | `0x4d0050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x4d0054` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 635 | `0x4d0054` | **CBRANCH** | `` | `(ram, 0x4d00d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 636 | `0x4d0058` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 637 | `0x4d0060` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 638 | `0x4d0064` | **INT_ADD** | `(register, 0x40e0, 8)` | `(unique, 0x10000129, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 639 | `0x4d0068` | **INT_ADD** | `(register, 0x40d0, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffb70, 8)` | Integer addition |
| 640 | `0x4d006c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 641 | `0x4d006c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x4d006c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x4d006c` | **MULTIEQUAL** | `(unique, 0x10000129, 8)` | `(register, 0x4040, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x4d006c` | **MULTIEQUAL** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (ram, 0x95f838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x4d006c` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x4d006c` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x4d006c` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x4d006c` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x4d006c` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x4d006c` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x4d006c` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x4d006c` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x4d006c` | **MULTIEQUAL** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4), (ram, 0xa82554, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x4d006c` | **MULTIEQUAL** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4), (ram, 0xa82558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x4d006c` | **MULTIEQUAL** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (ram, 0xa8255c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x4d006c` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x4d006c` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x4d006c` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x4d006c` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x4d006c` | **MULTIEQUAL** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (ram, 0xa825a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x4d006c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x4d006c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x4d006c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000397, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x4d0070` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 665 | `0x4d0070` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 666 | `0x4d0074` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000047f, 1)` | Signed integer less-than (<) |
| 667 | `0x4d0074` | **CBRANCH** | `` | `(ram, 0x4d00c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 668 | `0x4d0074` | **CAST** | `(unique, 0x1000047f, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 669 | `0x4d0078` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b2, 8)` | Load value from memory address |
| 670 | `0x4d0078` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x10000397, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x4d0080` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 672 | `0x4d0080` | **INT_ADD** | `(unique, 0x100002ff, 8)` | `(register, 0x40d0, 8), (const, 0x490, 8)` | Integer addition |
| 673 | `0x4d0080` | **PTRADD** | `(unique, 0x10000307, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 674 | `0x4d0080` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0x10000307, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x4d0080` | **PTRADD** | `(unique, 0x10000480, 8)` | `(unique, 0x1000030f, 8), (unique, 0x100002ff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 676 | `0x4d0080` | **CAST** | `(unique, 0x7b000, 8)` | `(unique, 0x10000480, 8)` | Type cast without changing bit representation |
| 677 | `0x4d0084` | **CBRANCH** | `` | `(ram, 0x4d00c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 678 | `0x4d0088` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x7b000, 8)` | Direct function call |
| 679 | `0x4d0088` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x4d0088` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x4d0088` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x4d0088` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x4d0088` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x4d0088` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x4d0088` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x4d0088` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x4d0088` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x4d0088` | **INDIRECT** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x4d0088` | **INDIRECT** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x4d0088` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x4d0088` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x4d0088` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x4d0088` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x4d0088` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4d0088` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x4d0088` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x4d0088` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x4d008c` | **CBRANCH** | `` | `(ram, 0x4d00c0, 1), (unique, 0x1000015f, 1)` | Conditional branch based on boolean condition |
| 699 | `0x4d008c` | **BOOL_NEGATE** | `(unique, 0x1000015f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 700 | `0x4d0094` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000488, 8)` | Load value from memory address |
| 701 | `0x4d0094` | **INT_ADD** | `(unique, 0x1000031f, 8)` | `(register, 0x40d0, 8), (const, 0x1e8, 8)` | Integer addition |
| 702 | `0x4d0094` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x4d0094` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000327, 8), (unique, 0x1000031f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 704 | `0x4d0094` | **CAST** | `(unique, 0x10000488, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 705 | `0x4d0098` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 706 | `0x4d009c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 707 | `0x4d00a0` | **CBRANCH** | `` | `(ram, 0x4d00c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 708 | `0x4d00a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000490, 8)` | Load value from memory address |
| 709 | `0x4d00a4` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x4d00a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000337, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 711 | `0x4d00a4` | **CAST** | `(unique, 0x10000490, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 712 | `0x4d00ac` | **INT_ADD** | `(unique, 0x10000498, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 713 | `0x4d00ac` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000498, 8)` | Type cast without changing bit representation |
| 714 | `0x4d00b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x390, 4)` | Direct function call |
| 715 | `0x4d00b0` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x4d00b0` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x4d00b0` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x4d00b0` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x4d00b0` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x4d00b0` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x4d00b0` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x4d00b0` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x4d00b0` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x4d00b0` | **INDIRECT** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x4d00b0` | **INDIRECT** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x4d00b0` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4d00b0` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x4d00b0` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x4d00b0` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x4d00b0` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4d00b0` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x4d00b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4d00b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x4d00b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 735 | `0x4d00b4` | **CBRANCH** | `` | `(ram, 0x4d00c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 736 | `0x4d00bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a0, 8), (const, 0x7, 4)` | Store value to memory address |
| 737 | `0x4d00bc` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x4d00bc` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x4d00bc` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x4d00bc` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x4d00bc` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x4d00bc` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x4d00bc` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x4d00bc` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x4d00bc` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x4d00bc` | **INDIRECT** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x4d00bc` | **INDIRECT** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x4d00bc` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x4d00bc` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x4d00bc` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x4d00bc` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x4d00bc` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x4d00bc` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x4d00bc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x4d00bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x4d00bc` | **PTRADD** | `(unique, 0x100002ba, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 757 | `0x4d00bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x4d00bc` | **CAST** | `(unique, 0x100004a0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 759 | `0x4d00c0` | **INT_ADD** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 760 | `0x4d00c0` | **MULTIEQUAL** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (ram, 0x95f838, 4), (ram, 0x95f838, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x4d00c0` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x4d00c0` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x4d00c0` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x4d00c0` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4), (ram, 0xa82528, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x4d00c0` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa8252c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x4d00c0` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x4d00c0` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x4d00c0` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa82550, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x4d00c0` | **MULTIEQUAL** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4), (ram, 0xa82554, 4), (ram, 0xa82554, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x4d00c0` | **MULTIEQUAL** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4), (ram, 0xa82558, 4), (ram, 0xa82558, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x4d00c0` | **MULTIEQUAL** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (ram, 0xa8255c, 4), (ram, 0xa8255c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x4d00c0` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x4d00c0` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x4d00c0` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x4d00c0` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x4d00c0` | **MULTIEQUAL** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (ram, 0xa825a8, 8), (ram, 0xa825a8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x4d00c0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x4d00c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x4d00c4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 780 | `0x4d00cc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 781 | `0x4d00cc` | **CBRANCH** | `` | `(ram, 0x4d006c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 782 | `0x4d00d0` | **MULTIEQUAL** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (ram, 0x95f838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x4d00d0` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x4d00d0` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x4d00d0` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x4d00d0` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x4d00d0` | **MULTIEQUAL** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (ram, 0xa8252c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x4d00d0` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x4d00d0` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x4d00d0` | **MULTIEQUAL** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (ram, 0xa82550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x4d00d0` | **MULTIEQUAL** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4), (ram, 0xa82554, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x4d00d0` | **MULTIEQUAL** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4), (ram, 0xa82558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x4d00d0` | **MULTIEQUAL** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (ram, 0xa8255c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x4d00d0` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x4d00d0` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x4d00d0` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x4d00d0` | **MULTIEQUAL** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (ram, 0xa825a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x4d00d0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x4d00d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x4d00ec` | **INT_DIV** | `(unique, 0x1000014d, 4)` | `(unique, 0x23d00, 4), (const, 0xf, 4)` | Unsigned integer division |
| 801 | `0x4d00fc` | **INT_LESS** | `(unique, 0x4100, 1)` | `(unique, 0x23d00, 4), (const, 0x2d, 4)` | Unsigned integer less-than (<) |
| 802 | `0x4d00fc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 803 | `0x4d00fc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000039f, 4), (unique, 0x100003a3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x4d00fc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 805 | `0x4d00fc` | **COPY** | `(unique, 0x1000039f, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 806 | `0x4d00fc` | **COPY** | `(unique, 0x100003a3, 4)` | `(unique, 0x1000014d, 4)` | Direct copy/assignment of a value |
| 807 | `0x4d0108` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xb5, 2)` | Direct function call |
| 808 | `0x4d0108` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x4d0108` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x4d0108` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x4d0108` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x4d0108` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x4d0108` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x4d0108` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x4d0108` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x4d0108` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x4d0108` | **INDIRECT** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x4d0108` | **INDIRECT** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x4d0108` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x4d0108` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(unique, 0x3b200, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x4d0108` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x4d0108` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x4d0108` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x4d0108` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x4d0108` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x4d0108` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x4d010c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 828 | `0x4d0110` | **CBRANCH** | `` | `(ram, 0x4d014c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 829 | `0x4d0124` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xa825a0, 4), (const, 0x3ecccccd, 4)` | Floating-point less-than-or-equal |
| 830 | `0x4d0124` | **CBRANCH** | `` | `(ram, 0x4d0148, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 831 | `0x4d012c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f000000, 4), (ram, 0xa825a0, 4)` | Floating-point less-than-or-equal |
| 832 | `0x4d0130` | **CBRANCH** | `` | `(ram, 0x4d014c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 833 | `0x4d0138` | **COPY** | `(ram, 0xa82560, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 834 | `0x4d0148` | **COPY** | `(ram, 0xa82560, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 835 | `0x4d0150` | **INT_NOTEQUAL** | `(unique, 0x100002f2, 1)` | `(ram, 0xa82509, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 836 | `0x4d0150` | **CBRANCH** | `` | `(ram, 0x4d0158, 1), (unique, 0x100002f2, 1)` | Conditional branch based on boolean condition |
| 837 | `0x4d0150` | **MULTIEQUAL** | `(unique, 0x100002f3, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x4d0154` | **COPY** | `(ram, 0xa82560, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 839 | `0x4d0158` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (unique, 0x100002f3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x4d0168` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x10000145, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 841 | `0x4d0168` | **INT_DIV** | `(unique, 0x10000145, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8)` | Unsigned integer division |
| 842 | `0x4d016c` | **INT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (register, 0x40c0, 4)` | Unsigned integer less-than (<) |
| 843 | `0x4d016c` | **CBRANCH** | `` | `(ram, 0x4d0188, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 844 | `0x4d0184` | **COPY** | `(ram, 0xa82568, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 845 | `0x4d0188` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x4d018c` | **CALL** | `` | `(ram, 0x4d0348, 8), (const, 0x0, 4)` | Direct function call |
| 847 | `0x4d018c` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x4d018c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x4d018c` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x4d018c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x4d018c` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x4d018c` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x4d018c` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x4d018c` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x4d018c` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x4d018c` | **INDIRECT** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x4d018c` | **INDIRECT** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x4d018c` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x4d018c` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x4d018c` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x4d018c` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x4d018c` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x4d018c` | **INDIRECT** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x4d018c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x4d018c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x4d018c` | **COPY** | `(unique, 0x1000037f, 8)` | `(ram, 0xa82510, 8)` | Direct copy/assignment of a value |
| 867 | `0x4d01ac` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100004a8, 8)` | Load value from memory address |
| 868 | `0x4d01ac` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(ram, 0xa82510, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x4d01ac` | **CAST** | `(unique, 0x100004a8, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 870 | `0x4d01b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035f, 8), (const, 0xff, 1)` | Store value to memory address |
| 871 | `0x4d01b4` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x4d01b4` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x4d01b4` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x4d01b4` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x4d01b4` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x4d01b4` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x4d01b4` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x4d01b4` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x4d01b4` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x4d01b4` | **INDIRECT** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x4d01b4` | **INDIRECT** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x4d01b4` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x4d01b4` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x4d01b4` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x4d01b4` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x4d01b4` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x4d01b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x4d01b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x4d01b4` | **COPY** | `(unique, 0x10000357, 8)` | `(unique, 0x1000037f, 8)` | Direct copy/assignment of a value |
| 890 | `0x4d01b4` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x10000357, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x4d01b4` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(unique, 0x10000357, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x4d01b4` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(unique, 0x10000357, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x4d01b4` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(unique, 0x10000357, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x4d01b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000367, 8), (const, 0x0, 1)` | Store value to memory address |
| 895 | `0x4d01b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036f, 8), (const, 0x0, 1)` | Store value to memory address |
| 896 | `0x4d01b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000377, 8), (const, 0xa0, 1)` | Store value to memory address |
| 897 | `0x4d01b8` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4d600, 2), (const, 0xff9f, 2)` | Bitwise AND |
| 898 | `0x4d01bc` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24900, 2), (const, 0x40, 2)` | Bitwise OR |
| 899 | `0x4d01c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b0, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 900 | `0x4d01c0` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x4d01c0` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x4d01c0` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x4d01c0` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x4d01c0` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x4d01c0` | **INDIRECT** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x4d01c0` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x4d01c0` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x4d01c0` | **INDIRECT** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x4d01c0` | **INDIRECT** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x4d01c0` | **INDIRECT** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x4d01c0` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x4d01c0` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x4d01c0` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x4d01c0` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x4d01c0` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x4d01c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x4d01c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x4d01c0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000037f, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x4d01c0` | **CAST** | `(unique, 0x100004b0, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 920 | `0x4d01c8` | **COPY** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4)` | Direct copy/assignment of a value |
| 921 | `0x4d01c8` | **COPY** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1)` | Direct copy/assignment of a value |
| 922 | `0x4d01c8` | **COPY** | `(ram, 0xa82510, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 923 | `0x4d01c8` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 924 | `0x4d01c8` | **COPY** | `(ram, 0xa82528, 4)` | `(unique, 0x10000393, 4)` | Direct copy/assignment of a value |
| 925 | `0x4d01c8` | **COPY** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4)` | Direct copy/assignment of a value |
| 926 | `0x4d01c8` | **COPY** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4)` | Direct copy/assignment of a value |
| 927 | `0x4d01c8` | **COPY** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4)` | Direct copy/assignment of a value |
| 928 | `0x4d01c8` | **COPY** | `(ram, 0xa82550, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 929 | `0x4d01c8` | **COPY** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4)` | Direct copy/assignment of a value |
| 930 | `0x4d01c8` | **COPY** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4)` | Direct copy/assignment of a value |
| 931 | `0x4d01c8` | **COPY** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4)` | Direct copy/assignment of a value |
| 932 | `0x4d01c8` | **COPY** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4)` | Direct copy/assignment of a value |
| 933 | `0x4d01c8` | **COPY** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4)` | Direct copy/assignment of a value |
| 934 | `0x4d01c8` | **COPY** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4)` | Direct copy/assignment of a value |
| 935 | `0x4d01c8` | **COPY** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4)` | Direct copy/assignment of a value |
| 936 | `0x4d01c8` | **COPY** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8)` | Direct copy/assignment of a value |
| 937 | `0x4d01c8` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 938 | `0x4d01c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 939 | `0x4d01e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 940 | `0x4d01e4` | **COPY** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4)` | Direct copy/assignment of a value |
| 941 | `0x4d01e4` | **COPY** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1)` | Direct copy/assignment of a value |
| 942 | `0x4d01e4` | **COPY** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8)` | Direct copy/assignment of a value |
| 943 | `0x4d01e4` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 944 | `0x4d01e4` | **COPY** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4)` | Direct copy/assignment of a value |
| 945 | `0x4d01e4` | **COPY** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4)` | Direct copy/assignment of a value |
| 946 | `0x4d01e4` | **COPY** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4)` | Direct copy/assignment of a value |
| 947 | `0x4d01e4` | **COPY** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4)` | Direct copy/assignment of a value |
| 948 | `0x4d01e4` | **COPY** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4)` | Direct copy/assignment of a value |
| 949 | `0x4d01e4` | **COPY** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4)` | Direct copy/assignment of a value |
| 950 | `0x4d01e4` | **COPY** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4)` | Direct copy/assignment of a value |
| 951 | `0x4d01e4` | **COPY** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4)` | Direct copy/assignment of a value |
| 952 | `0x4d01e4` | **COPY** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4)` | Direct copy/assignment of a value |
| 953 | `0x4d01e4` | **COPY** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4)` | Direct copy/assignment of a value |
| 954 | `0x4d01e4` | **COPY** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4)` | Direct copy/assignment of a value |
| 955 | `0x4d01e4` | **COPY** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4)` | Direct copy/assignment of a value |
| 956 | `0x4d01e4` | **COPY** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8)` | Direct copy/assignment of a value |
| 957 | `0x4d01e4` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 958 | `0x4d01e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 959 | `0x4d01e4` | **COPY** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4)` | Direct copy/assignment of a value |
| 960 | `0x4d01e4` | **COPY** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1)` | Direct copy/assignment of a value |
| 961 | `0x4d01e4` | **COPY** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8)` | Direct copy/assignment of a value |
| 962 | `0x4d01e4` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 963 | `0x4d01e4` | **COPY** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4)` | Direct copy/assignment of a value |
| 964 | `0x4d01e4` | **COPY** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4)` | Direct copy/assignment of a value |
| 965 | `0x4d01e4` | **COPY** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4)` | Direct copy/assignment of a value |
| 966 | `0x4d01e4` | **COPY** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4)` | Direct copy/assignment of a value |
| 967 | `0x4d01e4` | **COPY** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4)` | Direct copy/assignment of a value |
| 968 | `0x4d01e4` | **COPY** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4)` | Direct copy/assignment of a value |
| 969 | `0x4d01e4` | **COPY** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4)` | Direct copy/assignment of a value |
| 970 | `0x4d01e4` | **COPY** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4)` | Direct copy/assignment of a value |
| 971 | `0x4d01e4` | **COPY** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4)` | Direct copy/assignment of a value |
| 972 | `0x4d01e4` | **COPY** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4)` | Direct copy/assignment of a value |
| 973 | `0x4d01e4` | **COPY** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4)` | Direct copy/assignment of a value |
| 974 | `0x4d01e4` | **COPY** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4)` | Direct copy/assignment of a value |
| 975 | `0x4d01e4` | **COPY** | `(ram, 0xa825a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 976 | `0x4d01e4` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 977 | `0x4d01e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 978 | `0x4d01e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 979 | `0x4d01e4` | **COPY** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4)` | Direct copy/assignment of a value |
| 980 | `0x4d01e4` | **COPY** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1)` | Direct copy/assignment of a value |
| 981 | `0x4d01e4` | **COPY** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8)` | Direct copy/assignment of a value |
| 982 | `0x4d01e4` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 983 | `0x4d01e4` | **COPY** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4)` | Direct copy/assignment of a value |
| 984 | `0x4d01e4` | **COPY** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4)` | Direct copy/assignment of a value |
| 985 | `0x4d01e4` | **COPY** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4)` | Direct copy/assignment of a value |
| 986 | `0x4d01e4` | **COPY** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4)` | Direct copy/assignment of a value |
| 987 | `0x4d01e4` | **COPY** | `(ram, 0xa82550, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 988 | `0x4d01e4` | **COPY** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4)` | Direct copy/assignment of a value |
| 989 | `0x4d01e4` | **COPY** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4)` | Direct copy/assignment of a value |
| 990 | `0x4d01e4` | **COPY** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4)` | Direct copy/assignment of a value |
| 991 | `0x4d01e4` | **COPY** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4)` | Direct copy/assignment of a value |
| 992 | `0x4d01e4` | **COPY** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4)` | Direct copy/assignment of a value |
| 993 | `0x4d01e4` | **COPY** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4)` | Direct copy/assignment of a value |
| 994 | `0x4d01e4` | **COPY** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4)` | Direct copy/assignment of a value |
| 995 | `0x4d01e4` | **COPY** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8)` | Direct copy/assignment of a value |
| 996 | `0x4d01e4` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 997 | `0x4d01e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 998 | `0x4d01e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 999 | `0x4d01e4` | **COPY** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4)` | Direct copy/assignment of a value |
| 1000 | `0x4d01e4` | **COPY** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1)` | Direct copy/assignment of a value |
| 1001 | `0x4d01e4` | **COPY** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8)` | Direct copy/assignment of a value |
| 1002 | `0x4d01e4` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 1003 | `0x4d01e4` | **COPY** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4)` | Direct copy/assignment of a value |
| 1004 | `0x4d01e4` | **COPY** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4)` | Direct copy/assignment of a value |
| 1005 | `0x4d01e4` | **COPY** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4)` | Direct copy/assignment of a value |
| 1006 | `0x4d01e4` | **COPY** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4)` | Direct copy/assignment of a value |
| 1007 | `0x4d01e4` | **COPY** | `(ram, 0xa82550, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1008 | `0x4d01e4` | **COPY** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4)` | Direct copy/assignment of a value |
| 1009 | `0x4d01e4` | **COPY** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4)` | Direct copy/assignment of a value |
| 1010 | `0x4d01e4` | **COPY** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4)` | Direct copy/assignment of a value |
| 1011 | `0x4d01e4` | **COPY** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4)` | Direct copy/assignment of a value |
| 1012 | `0x4d01e4` | **COPY** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4)` | Direct copy/assignment of a value |
| 1013 | `0x4d01e4` | **COPY** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4)` | Direct copy/assignment of a value |
| 1014 | `0x4d01e4` | **COPY** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4)` | Direct copy/assignment of a value |
| 1015 | `0x4d01e4` | **COPY** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8)` | Direct copy/assignment of a value |
| 1016 | `0x4d01e4` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1017 | `0x4d01e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1018 | `0x4d01e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1019 | `0x4d01e4` | **COPY** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4)` | Direct copy/assignment of a value |
| 1020 | `0x4d01e4` | **COPY** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1)` | Direct copy/assignment of a value |
| 1021 | `0x4d01e4` | **COPY** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8)` | Direct copy/assignment of a value |
| 1022 | `0x4d01e4` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 1023 | `0x4d01e4` | **COPY** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4)` | Direct copy/assignment of a value |
| 1024 | `0x4d01e4` | **COPY** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4)` | Direct copy/assignment of a value |
| 1025 | `0x4d01e4` | **COPY** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4)` | Direct copy/assignment of a value |
| 1026 | `0x4d01e4` | **COPY** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4)` | Direct copy/assignment of a value |
| 1027 | `0x4d01e4` | **COPY** | `(ram, 0xa82550, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1028 | `0x4d01e4` | **COPY** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4)` | Direct copy/assignment of a value |
| 1029 | `0x4d01e4` | **COPY** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4)` | Direct copy/assignment of a value |
| 1030 | `0x4d01e4` | **COPY** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4)` | Direct copy/assignment of a value |
| 1031 | `0x4d01e4` | **COPY** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4)` | Direct copy/assignment of a value |
| 1032 | `0x4d01e4` | **COPY** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4)` | Direct copy/assignment of a value |
| 1033 | `0x4d01e4` | **COPY** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4)` | Direct copy/assignment of a value |
| 1034 | `0x4d01e4` | **COPY** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4)` | Direct copy/assignment of a value |
| 1035 | `0x4d01e4` | **COPY** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8)` | Direct copy/assignment of a value |
| 1036 | `0x4d01e4` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1037 | `0x4d01e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1038 | `0x4d01e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1039 | `0x4d01e4` | **COPY** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4)` | Direct copy/assignment of a value |
| 1040 | `0x4d01e4` | **COPY** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1)` | Direct copy/assignment of a value |
| 1041 | `0x4d01e4` | **COPY** | `(ram, 0xa82510, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1042 | `0x4d01e4` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 1043 | `0x4d01e4` | **COPY** | `(ram, 0xa82528, 4)` | `(ram, 0xa825a0, 4)` | Direct copy/assignment of a value |
| 1044 | `0x4d01e4` | **COPY** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4)` | Direct copy/assignment of a value |
| 1045 | `0x4d01e4` | **COPY** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4)` | Direct copy/assignment of a value |
| 1046 | `0x4d01e4` | **COPY** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4)` | Direct copy/assignment of a value |
| 1047 | `0x4d01e4` | **COPY** | `(ram, 0xa82550, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1048 | `0x4d01e4` | **COPY** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4)` | Direct copy/assignment of a value |
| 1049 | `0x4d01e4` | **COPY** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4)` | Direct copy/assignment of a value |
| 1050 | `0x4d01e4` | **COPY** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4)` | Direct copy/assignment of a value |
| 1051 | `0x4d01e4` | **COPY** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4)` | Direct copy/assignment of a value |
| 1052 | `0x4d01e4` | **COPY** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4)` | Direct copy/assignment of a value |
| 1053 | `0x4d01e4` | **COPY** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4)` | Direct copy/assignment of a value |
| 1054 | `0x4d01e4` | **COPY** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4)` | Direct copy/assignment of a value |
| 1055 | `0x4d01e4` | **COPY** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8)` | Direct copy/assignment of a value |
| 1056 | `0x4d01e4` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1057 | `0x4d01e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1058 | `0x4d01e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1059 | `0x4d01e4` | **COPY** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4)` | Direct copy/assignment of a value |
| 1060 | `0x4d01e4` | **COPY** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1)` | Direct copy/assignment of a value |
| 1061 | `0x4d01e4` | **COPY** | `(ram, 0xa82510, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1062 | `0x4d01e4` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 1063 | `0x4d01e4` | **COPY** | `(ram, 0xa82528, 4)` | `(ram, 0xa825a0, 4)` | Direct copy/assignment of a value |
| 1064 | `0x4d01e4` | **COPY** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4)` | Direct copy/assignment of a value |
| 1065 | `0x4d01e4` | **COPY** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4)` | Direct copy/assignment of a value |
| 1066 | `0x4d01e4` | **COPY** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4)` | Direct copy/assignment of a value |
| 1067 | `0x4d01e4` | **COPY** | `(ram, 0xa82550, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1068 | `0x4d01e4` | **COPY** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 4)` | Direct copy/assignment of a value |
| 1069 | `0x4d01e4` | **COPY** | `(ram, 0xa82558, 4)` | `(ram, 0xa82558, 4)` | Direct copy/assignment of a value |
| 1070 | `0x4d01e4` | **COPY** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4)` | Direct copy/assignment of a value |
| 1071 | `0x4d01e4` | **COPY** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4)` | Direct copy/assignment of a value |
| 1072 | `0x4d01e4` | **COPY** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4)` | Direct copy/assignment of a value |
| 1073 | `0x4d01e4` | **COPY** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4)` | Direct copy/assignment of a value |
| 1074 | `0x4d01e4` | **COPY** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4)` | Direct copy/assignment of a value |
| 1075 | `0x4d01e4` | **COPY** | `(ram, 0xa825a8, 8)` | `(ram, 0xa825a8, 8)` | Direct copy/assignment of a value |
| 1076 | `0x4d01e4` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1077 | `0x4d01e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1078 | `0x4d01e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_OR | Bitwise OR |
| INT_MULT | Integer multiplication |
| CAST | Type cast without changing bit representation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_AND | Bitwise AND |
| INT_DIV | Unsigned integer division |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar19 | (unique, 0x23d00, 4) | ? | — | 493 | 2658 | 2165 |
| uVar19 | (register, 0x4050, 4) | ? | — | 197 | 3797 | 3600 |
| uVar19 | (register, 0x4050, 4) | ? | — | 192 | 2533 | 2341 |
| uVar19 | (register, 0x4050, 4) | ? | — | 2532 | 2533 | 1 |
| uVar19 | (register, 0x4050, 4) | ? | — | 248 | 2097 | 1849 |
| uVar18 | (unique, 0x100003a7, 8) | ? | — | 2071 | 3776 | 1705 |
| uVar18 | (unique, 0x100003af, 8) | ? | — | 2073 | 3777 | 1704 |
| uVar18 | (unique, 0x100003b7, 8) | ? | — | 2075 | 3778 | 1703 |
| uVar18 | (unique, 0x100003bf, 8) | ? | — | 2077 | 3779 | 1702 |
| uVar18 | (unique, 0x100003c7, 8) | ? | — | 2079 | 3780 | 1701 |
| uVar18 | (unique, 0x100003cf, 8) | ? | — | 2081 | 3781 | 1700 |
| uVar18 | (register, 0x4048, 8) | ? | — | 2081 | 3795 | 1714 |
| uVar18 | (register, 0x4048, 8) | ? | — | 276 | 2081 | 1805 |
| uVar18 | (register, 0x4048, 8) | ? | — | 2079 | 3794 | 1715 |
| uVar18 | (register, 0x4048, 8) | ? | — | 316 | 2079 | 1763 |
| uVar18 | (register, 0x4048, 8) | ? | — | 2077 | 3793 | 1716 |
| uVar18 | (register, 0x4048, 8) | ? | — | 356 | 2077 | 1721 |
| uVar18 | (register, 0x4048, 8) | ? | — | 2075 | 3792 | 1717 |
| uVar18 | (register, 0x4048, 8) | ? | — | 398 | 2075 | 1677 |
| uVar18 | (register, 0x4048, 8) | ? | — | 2073 | 3791 | 1718 |
| uVar18 | (register, 0x4048, 8) | ? | — | 440 | 2073 | 1633 |
| uVar18 | (register, 0x4048, 8) | ? | — | 2071 | 3790 | 1719 |
| uVar18 | (register, 0x4048, 8) | ? | — | 480 | 2071 | 1591 |
| uVar17 | (register, 0x4048, 4) | ? | — | 493 | 3798 | 3305 |
| uVar16 | (register, 0x4048, 4) | ? | — | 453 | 2020 | 1567 |
| uVar15 | (register, 0x4048, 4) | ? | — | 411 | 2014 | 1603 |
| uVar14 | (register, 0x4048, 4) | ? | — | 369 | 2008 | 1639 |
| uVar13 | (register, 0x4048, 4) | ? | — | 329 | 2002 | 1673 |
| uVar12 | (unique, 0x1000044f, 4) | ? | — | 2544 | 3797 | 1253 |
| uVar12 | (register, 0x4048, 4) | ? | — | 1019 | 2544 | 1525 |
| uVar12 | (register, 0x4048, 4) | ? | — | 2543 | 2544 | 1 |
| uVar12 | (register, 0x4048, 4) | ? | — | 289 | 1996 | 1707 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 1122 | 2084 | 962 |
| lVar11 | (unique, 0x10000129, 8) | ? | — | 634 | 2651 | 2017 |
| lVar11 | (register, 0x4040, 8) | ? | — | 631 | 2651 | 2020 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1122 | 3463 | 2341 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1076 | 2084 | 1008 |
| lVar11 | (register, 0x40e0, 8) | ? | — | 634 | 2651 | 2017 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 715 | 3491 | 2776 |
| pGVar9 | (register, 0x4000, 8) | ? | — | 579 | 587 | 8 |
| pGVar9 | (register, 0x4000, 8) | ? | — | 591 | 604 | 13 |
| pCVar8 | (unique, 0x10000357, 8) | ? | — | 3760 | 3764 | 4 |
| pCVar8 | (unique, 0x1000037f, 8) | ? | — | 3495 | 3768 | 273 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 60 | 3803 | 3743 |
| bVar7 | (register, 0x4000, 1) | ? | — | 671 | 2852 | 2181 |
| pCVar6 | (unique, 0x10000397, 8) | ? | — | 3489 | 3773 | 284 |
| IVar5 | (unique, 0x10000387, 4) | ? | — | 189 | 3769 | 3580 |
| IVar5 | (unique, 0x1000038b, 4) | ? | — | 228 | 3770 | 3542 |
| IVar5 | (unique, 0x1000038f, 4) | ? | — | 269 | 3771 | 3502 |
| uVar4 | (unique, 0x4d600, 2) | ? | — | 898 | 2635 | 1737 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 275 | 1996 | 1721 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 315 | 2002 | 1687 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 355 | 2008 | 1653 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 397 | 2014 | 1617 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 439 | 2020 | 1581 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 479 | 2026 | 1547 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 195 | 2543 | 2348 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 172 | 1907 | 1735 |
| CVar28 | (VARIABLE, 0x0, 12) | ? | — | 46 | 1162 | 1116 |
| fVar27 | (register, 0x5000, 4) | ? | — | 779 | 2610 | 1831 |
| lVar26 | (register, 0x40d0, 8) | ? | — | 723 | 3509 | 2786 |
| lVar26 | (register, 0x40d0, 8) | ? | — | 635 | 2323 | 1688 |
| lVar26 | (register, 0x40d0, 8) | ? | — | 723 | 2323 | 1600 |
| uVar25 | (unique, 0x10000417, 8) | ? | — | 2313 | 3790 | 1477 |
| uVar25 | (unique, 0x1000041f, 8) | ? | — | 2315 | 3791 | 1476 |
| uVar25 | (unique, 0x10000427, 8) | ? | — | 2316 | 3792 | 1476 |
| uVar25 | (unique, 0x1000042f, 8) | ? | — | 2317 | 3793 | 1476 |
| uVar25 | (unique, 0x10000437, 8) | ? | — | 2318 | 3794 | 1476 |
| uVar25 | (unique, 0x1000043f, 8) | ? | — | 2319 | 3795 | 1476 |
| uVar25 | (unique, 0x10000447, 8) | ? | — | 2320 | 3796 | 1476 |
| uVar25 | (register, 0x40c8, 8) | ? | — | 2313 | 2657 | 344 |
| uVar25 | (register, 0x40c8, 8) | ? | — | 2294 | 2315 | 21 |
| uVar25 | (register, 0x40c8, 8) | ? | — | 2297 | 2316 | 19 |
| uVar25 | (register, 0x40c8, 8) | ? | — | 2300 | 2317 | 17 |
| uVar25 | (register, 0x40c8, 8) | ? | — | 2303 | 2318 | 15 |
| uVar25 | (register, 0x40c8, 8) | ? | — | 2306 | 2319 | 13 |
| uVar25 | (register, 0x40c8, 8) | ? | — | 2309 | 2320 | 11 |
| uVar25 | (register, 0x40c8, 8) | ? | — | 1028 | 2320 | 1292 |
| uVar25 | (register, 0x40c8, 8) | ? | — | 1033 | 2320 | 1287 |
| uVar25 | (register, 0x40c8, 8) | ? | — | 2290 | 3802 | 1512 |
| uVar25 | (register, 0x40c8, 8) | ? | — | 231 | 2321 | 2090 |
| uVar25 | (register, 0x40c8, 8) | ? | — | 1040 | 2321 | 1281 |
| uVar25 | (register, 0x40c8, 8) | ? | — | 1044 | 2321 | 1277 |
| uVar24 | (unique, 0x100003d7, 8) | ? | — | 2278 | 3782 | 1504 |
| uVar24 | (unique, 0x100003df, 8) | ? | — | 2280 | 3783 | 1503 |
| uVar24 | (unique, 0x100003e7, 8) | ? | — | 2282 | 3784 | 1502 |
| uVar24 | (unique, 0x100003ef, 8) | ? | — | 2284 | 3785 | 1501 |
| uVar24 | (unique, 0x100003f7, 8) | ? | — | 2286 | 3786 | 1500 |
| uVar24 | (unique, 0x100003ff, 8) | ? | — | 2288 | 3787 | 1499 |
| uVar24 | (unique, 0x1000046f, 8) | ? | — | 2288 | 3802 | 1514 |
| uVar24 | (register, 0x40c0, 8) | ? | — | 2269 | 3776 | 1507 |
| uVar24 | (register, 0x40c0, 8) | ? | — | 2278 | 2279 | 1 |
| uVar24 | (register, 0x40c0, 8) | ? | — | 2265 | 3777 | 1512 |
| uVar24 | (register, 0x40c0, 8) | ? | — | 2280 | 2281 | 1 |
| uVar24 | (register, 0x40c0, 8) | ? | — | 2261 | 3778 | 1517 |
| uVar24 | (register, 0x40c0, 8) | ? | — | 2282 | 2283 | 1 |
| uVar24 | (register, 0x40c0, 8) | ? | — | 2257 | 3779 | 1522 |
| uVar24 | (register, 0x40c0, 8) | ? | — | 2284 | 2285 | 1 |
| uVar24 | (register, 0x40c0, 8) | ? | — | 2253 | 3780 | 1527 |
| uVar24 | (register, 0x40c0, 8) | ? | — | 2286 | 2287 | 1 |
| uVar24 | (register, 0x40c0, 8) | ? | — | 2249 | 3781 | 1532 |
| uVar23 | (unique, 0x10000453, 4) | ? | — | 2650 | 3798 | 1148 |
| uVar23 | (register, 0x40c0, 4) | ? | — | 869 | 2629 | 1760 |
| uVar23 | (register, 0x40c0, 4) | ? | — | 2629 | 2650 | 21 |
| uVar23 | (register, 0x40c0, 4) | ? | — | 497 | 2650 | 2153 |
| pauVar22 | (register, 0x40a8, 8) | ? | — | 650 | 3508 | 2858 |
| iVar21 | (unique, 0x48f00, 4) | ? | — | 627 | 2591 | 1964 |
| iVar21 | (unique, 0x78c00, 4) | ? | — | 724 | 2591 | 1867 |
| iVar21 | (register, 0x40a0, 4) | ? | — | 724 | 2591 | 1867 |
| pIVar20 | (register, 0x4040, 8) | ? | — | 517 | 1984 | 1467 |
| pIVar20 | (register, 0x4040, 8) | ? | — | 501 | 1984 | 1483 |
| pIVar20 | (register, 0x4040, 8) | ? | — | 939 | 1984 | 1045 |
| pIVar20 | (register, 0x4050, 8) | ? | — | 313 | 2135 | 1822 |
| pIVar20 | (register, 0x4050, 8) | ? | — | 297 | 2135 | 1838 |
| pIVar20 | (register, 0x4050, 8) | ? | — | 1009 | 2135 | 1126 |
| pIVar20 | (register, 0x4050, 8) | ? | — | 353 | 2133 | 1780 |
| pIVar20 | (register, 0x4050, 8) | ? | — | 337 | 2133 | 1796 |
| pIVar20 | (register, 0x4050, 8) | ? | — | 995 | 2133 | 1138 |
| pIVar20 | (register, 0x4050, 8) | ? | — | 395 | 2131 | 1736 |
| pIVar20 | (register, 0x4050, 8) | ? | — | 377 | 2131 | 1754 |
| pIVar20 | (register, 0x4050, 8) | ? | — | 981 | 2131 | 1150 |
| pIVar20 | (register, 0x4050, 8) | ? | — | 437 | 2129 | 1692 |
| pIVar20 | (register, 0x4050, 8) | ? | — | 419 | 2129 | 1710 |
| pIVar20 | (register, 0x4050, 8) | ? | — | 967 | 2129 | 1162 |
| pIVar20 | (register, 0x4050, 8) | ? | — | 477 | 2127 | 1650 |
| pIVar20 | (register, 0x4050, 8) | ? | — | 461 | 2127 | 1666 |
| pIVar20 | (register, 0x4050, 8) | ? | — | 953 | 2127 | 1174 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar19 | (register, 0x4050, 4) | 0x4cfcc0 | INT_LESS@0x4cfcc4, INT_ZEXT@0x4cfd18, INT_ZEXT@0x4cfd0c, COPY@0x4cfcf8 |
| uVar18 | (register, 0x4048, 8) | 0x4cfdc8 | COPY@0x4cfdd0 |
| uVar18 | (register, 0x4048, 8) | 0x4cfe1c | COPY@0x4cfe24 |
| uVar18 | (register, 0x4048, 8) | 0x4cfe70 | COPY@0x4cfe78 |
| uVar18 | (register, 0x4048, 8) | 0x4cfec4 | COPY@0x4cfecc |
| uVar18 | (register, 0x4048, 8) | 0x4cff18 | COPY@0x4cff20 |
| uVar18 | (register, 0x4048, 8) | 0x4cff6c | COPY@0x4cff74 |
| uVar12 | (register, 0x4048, 4) | 0x4cfd1c | INT_LESS@0x4cfd58, INT_ZEXT@0x4cfd7c |
| lVar11 | (unique, 0x10000129, 8) | 0x4d006c | INT_ADD@0x4d0064 |
| lVar11 | (register, 0x4048, 8) | 0x4cfc64 | PTRADD@0x4cfc64, INT_ADD@0x4cfc80 |
| lVar26 | (register, 0x40d0, 8) | 0x4d006c | INT_ADD@0x4d0080, INT_ADD@0x4d0094, PTRADD@0x4d00a4, INT_ADD@0x4d00c0 |
| uVar25 | (register, 0x40c8, 8) | 0x4cff78 | INT_DIV@0x4d0168 |
| uVar25 | (register, 0x40c8, 8) | 0x4cff24 | SUBPIECE@0x4cff5c, MULTIEQUAL@0x4cff78 |
| uVar25 | (register, 0x40c8, 8) | 0x4cfed0 | SUBPIECE@0x4cff08, MULTIEQUAL@0x4cff24 |
| uVar25 | (register, 0x40c8, 8) | 0x4cfe7c | SUBPIECE@0x4cfeb4, MULTIEQUAL@0x4cfed0 |
| uVar25 | (register, 0x40c8, 8) | 0x4cfe28 | SUBPIECE@0x4cfe60, MULTIEQUAL@0x4cfe7c |
| uVar25 | (register, 0x40c8, 8) | 0x4cfdd4 | SUBPIECE@0x4cfe0c, MULTIEQUAL@0x4cfe28 |
| uVar25 | (register, 0x40c8, 8) | 0x4cfd80 | SUBPIECE@0x4cfdb8, MULTIEQUAL@0x4cfdd4 |
| uVar25 | (register, 0x40c8, 8) | 0x4cfd1c | SUBPIECE@0x4cfd20, COPY@0x4cfd58, COPY@0x4cfd50 |
| uVar24 | (register, 0x40c0, 8) | 0x4cff24 | SUBPIECE@0x4cff28, COPY@0x4cff58 |
| uVar24 | (register, 0x40c0, 8) | 0x4cff18 | MULTIEQUAL@0x4cff24 |
| uVar24 | (register, 0x40c0, 8) | 0x4cfed0 | SUBPIECE@0x4cfed4, COPY@0x4cff04, MULTIEQUAL@0x4cff18, MULTIEQUAL@0x4cff24 |
| uVar24 | (register, 0x40c0, 8) | 0x4cfec4 | MULTIEQUAL@0x4cfed0 |
| uVar24 | (register, 0x40c0, 8) | 0x4cfe7c | SUBPIECE@0x4cfe80, COPY@0x4cfeb0, MULTIEQUAL@0x4cfec4, MULTIEQUAL@0x4cfed0 |
| uVar24 | (register, 0x40c0, 8) | 0x4cfe70 | MULTIEQUAL@0x4cfe7c |
| uVar24 | (register, 0x40c0, 8) | 0x4cfe28 | SUBPIECE@0x4cfe2c, COPY@0x4cfe5c, MULTIEQUAL@0x4cfe70, MULTIEQUAL@0x4cfe7c |
| uVar24 | (register, 0x40c0, 8) | 0x4cfe1c | MULTIEQUAL@0x4cfe28 |
| uVar24 | (register, 0x40c0, 8) | 0x4cfdd4 | SUBPIECE@0x4cfdd8, COPY@0x4cfe08, MULTIEQUAL@0x4cfe1c, MULTIEQUAL@0x4cfe28 |
| uVar24 | (register, 0x40c0, 8) | 0x4cfdc8 | MULTIEQUAL@0x4cfdd4 |
| uVar24 | (register, 0x40c0, 8) | 0x4cfd80 | SUBPIECE@0x4cfd84, COPY@0x4cfdb4, MULTIEQUAL@0x4cfdc8, MULTIEQUAL@0x4cfdd4 |
| uVar23 | (register, 0x40c0, 4) | 0x4cff78 | INT_LESS@0x4d016c |
| uVar23 | (register, 0x40c0, 4) | 0x4cff6c | MULTIEQUAL@0x4cff78 |
| iVar21 | (register, 0x40a0, 4) | 0x4d006c | INT_ADD@0x4d00c4 |
| pIVar20 | (register, 0x4040, 8) | 0x4cff6c | STORE@0x4cff74 |
| pIVar20 | (register, 0x4050, 8) | 0x4cfdc8 | STORE@0x4cfdd0 |
| pIVar20 | (register, 0x4050, 8) | 0x4cfe1c | STORE@0x4cfe24 |
| pIVar20 | (register, 0x4050, 8) | 0x4cfe70 | STORE@0x4cfe78 |
| pIVar20 | (register, 0x4050, 8) | 0x4cfec4 | STORE@0x4cfecc |
| pIVar20 | (register, 0x4050, 8) | 0x4cff18 | STORE@0x4cff20 |

### SSA Def-Use Graph

Nodes: 127 | Edges: 353

## Decompiler AST

Nodes: 2239 | Edges: 2238

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cfb84 | — |
| block_1 | BlockNode | B1 | 0x4cfc30 | — |
| block_2 | BlockNode | B2 | 0x4cfc40 | — |
| block_3 | BlockNode | B3 | 0x4cfc48 | — |
| block_4 | BlockNode | B4 | 0x4cfc64 | — |
| block_5 | BlockNode | B5 | 0x4cfc80 | — |
| block_6 | BlockNode | B6 | 0x4cfc20 | — |
| block_7 | BlockNode | B7 | 0x4cfc20 | — |
| block_8 | BlockNode | B8 | 0x4cfbfc | — |
| block_9 | BlockNode | B9 | 0x4cfc20 | — |
| block_10 | BlockNode | B10 | 0x4cfc90 | — |
| block_11 | BlockNode | B11 | 0x4cfcbc | — |
| block_12 | BlockNode | B12 | 0x4cfc98 | — |
| block_13 | BlockNode | B13 | 0x4cfcc0 | — |
| block_14 | BlockNode | B14 | 0x4cfcfc | — |
| block_15 | BlockNode | B15 | 0x4cfd18 | — |
| block_16 | BlockNode | B16 | 0x4cfd00 | — |
| block_17 | BlockNode | B17 | 0x4cfcd0 | — |
| block_18 | BlockNode | B18 | 0x4cfd1c | — |
| block_19 | BlockNode | B19 | 0x4cfd54 | — |
| block_20 | BlockNode | B20 | 0x4cfd78 | — |
| block_21 | BlockNode | B21 | 0x4cfd5c | — |
| block_22 | BlockNode | B22 | 0x4cfd2c | — |
| block_23 | BlockNode | B23 | 0x4cfd80 | — |
| block_24 | BlockNode | B24 | 0x4cfdb8 | — |
| block_25 | BlockNode | B25 | 0x4cfdc0 | — |
| block_26 | BlockNode | B26 | 0x4cfd90 | — |
| block_27 | BlockNode | B27 | 0x4cfdc8 | — |
| block_28 | BlockNode | B28 | 0x4cfdd4 | — |
| block_29 | BlockNode | B29 | 0x4cfe0c | — |
| block_30 | BlockNode | B30 | 0x4cfe14 | — |
| block_31 | BlockNode | B31 | 0x4cfde4 | — |
| block_32 | BlockNode | B32 | 0x4cfe1c | — |
| block_33 | BlockNode | B33 | 0x4cfe28 | — |
| block_34 | BlockNode | B34 | 0x4cfe60 | — |
| block_35 | BlockNode | B35 | 0x4cfe68 | — |
| block_36 | BlockNode | B36 | 0x4cfe38 | — |
| block_37 | BlockNode | B37 | 0x4cfe70 | — |
| block_38 | BlockNode | B38 | 0x4cfe7c | — |
| block_39 | BlockNode | B39 | 0x4cfeb4 | — |
| block_40 | BlockNode | B40 | 0x4cfebc | — |
| block_41 | BlockNode | B41 | 0x4cfe8c | — |
| block_42 | BlockNode | B42 | 0x4cfec4 | — |
| block_43 | BlockNode | B43 | 0x4cfed0 | — |
| block_44 | BlockNode | B44 | 0x4cff08 | — |
| block_45 | BlockNode | B45 | 0x4cff10 | — |
| block_46 | BlockNode | B46 | 0x4cfee0 | — |
| block_47 | BlockNode | B47 | 0x4cff18 | — |
| block_48 | BlockNode | B48 | 0x4cff24 | — |
| block_49 | BlockNode | B49 | 0x4cff5c | — |
| block_50 | BlockNode | B50 | 0x4cff64 | — |
| block_51 | BlockNode | B51 | 0x4cff34 | — |
| block_52 | BlockNode | B52 | 0x4cff6c | — |
| block_53 | BlockNode | B53 | 0x4cff78 | — |
| block_54 | BlockNode | B54 | 0x4d01c8 | — |
| block_55 | BlockNode | B55 | 0x4cff8c | — |
| block_56 | BlockNode | B56 | 0x4d01c8 | — |
| block_57 | BlockNode | B57 | 0x4cffa4 | — |
| block_58 | BlockNode | B58 | 0x4d01c8 | — |
| block_59 | BlockNode | B59 | 0x4cffb4 | — |
| block_60 | BlockNode | B60 | 0x4d0058 | — |
| block_61 | BlockNode | B61 | 0x4d006c | — |
| block_62 | BlockNode | B62 | 0x4d0078 | — |
| block_63 | BlockNode | B63 | 0x4d0088 | — |
| block_64 | BlockNode | B64 | 0x4d0090 | — |
| block_65 | BlockNode | B65 | 0x4d00a4 | — |
| block_66 | BlockNode | B66 | 0x4d00b8 | — |
| block_67 | BlockNode | B67 | 0x4d00c0 | — |
| block_68 | BlockNode | B68 | 0x4d00d0 | — |
| block_69 | BlockNode | B69 | 0x4d00fc | — |
| block_70 | BlockNode | B70 | 0x4d00fc | — |
| block_71 | BlockNode | B71 | 0x4d0114 | — |
| block_72 | BlockNode | B72 | 0x4d0148 | — |
| block_73 | BlockNode | B73 | 0x4d0128 | — |
| block_74 | BlockNode | B74 | 0x4d0134 | — |
| block_75 | BlockNode | B75 | 0x4d0150 | — |
| block_76 | BlockNode | B76 | 0x4d0154 | — |
| block_77 | BlockNode | B77 | 0x4d0158 | — |
| block_78 | BlockNode | B78 | 0x4d0170 | — |
| block_79 | BlockNode | B79 | 0x4d0188 | — |
| stmt_0 | StmtNode | call | 0x4cfba8 | 0 |
| expr_1 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4cfba8 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cfba8 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cfba8 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4cfba8 | 4 |
| expr_9 | ExprNode | (ram, 0x95f838, 4) (ram, 0x95f838, 4), (const, 0x2e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4cfba8 | 5 |
| expr_11 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x2e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4cfba8 | 6 |
| expr_13 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x2e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4cfba8 | 7 |
| expr_15 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x2e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4cfba8 | 8 |
| expr_17 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (const, 0x2e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4cfba8 | 9 |
| expr_19 | ExprNode | (ram, 0xa8252c, 4) (ram, 0xa8252c, 4), (const, 0x2e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4cfba8 | 10 |
| expr_21 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0x2e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4cfba8 | 11 |
| expr_23 | ExprNode | (ram, 0xa8254c, 4) (ram, 0xa8254c, 4), (const, 0x2e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4cfba8 | 12 |
| expr_25 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (const, 0x2e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4cfba8 | 13 |
| expr_27 | ExprNode | (ram, 0xa82554, 4) (ram, 0xa82554, 4), (const, 0x2e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4cfba8 | 14 |
| expr_29 | ExprNode | (ram, 0xa82558, 4) (ram, 0xa82558, 4), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4cfba8 | 15 |
| expr_31 | ExprNode | (ram, 0xa8255c, 4) (ram, 0xa8255c, 4), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4cfba8 | 16 |
| expr_33 | ExprNode | (ram, 0xa82560, 4) (ram, 0xa82560, 4), (const, 0x2e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4cfba8 | 17 |
| expr_35 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4), (const, 0x2e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4cfba8 | 18 |
| expr_37 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0x2e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4cfba8 | 19 |
| expr_39 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (const, 0x2e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4cfba8 | 20 |
| expr_41 | ExprNode | (ram, 0xa825a8, 8) (ram, 0xa825a8, 8), (const, 0x2e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4cfba8 | 21 |
| expr_43 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x2e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4cfba8 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2e, 4) | — | — |
| stmt_46 | StmtNode | call | 0x4cfbc4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x3287e0, 8), (unique, 0x1000019a, 8), (unique, 0... | — | — |
| stmt_48 | StmtNode | assignment | 0x4cfbc4 | 24 |
| expr_49 | ExprNode | (ram, 0x95f838, 4) (ram, 0x95f838, 4), (const, 0x3c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4cfbc4 | 25 |
| expr_51 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x3c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4cfbc4 | 26 |
| expr_53 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x3c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4cfbc4 | 27 |
| expr_55 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x3c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4cfbc4 | 28 |
| expr_57 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (const, 0x3c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4cfbc4 | 29 |
| expr_59 | ExprNode | (ram, 0xa8252c, 4) (ram, 0xa8252c, 4), (const, 0x3c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4cfbc4 | 30 |
| expr_61 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0x3c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4cfbc4 | 31 |
| expr_63 | ExprNode | (ram, 0xa8254c, 4) (ram, 0xa8254c, 4), (const, 0x3c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4cfbc4 | 32 |
| expr_65 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4), (const, 0x3c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4cfbc4 | 33 |
| expr_67 | ExprNode | (ram, 0xa82554, 4) (register, 0x5000, 4), (const, 0x3c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4cfbc4 | 34 |
| expr_69 | ExprNode | (ram, 0xa82558, 4) (register, 0x5020, 4), (const, 0x3c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4cfbc4 | 35 |
| expr_71 | ExprNode | (ram, 0xa8255c, 4) (register, 0x5040, 4), (const, 0x3c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4cfbc4 | 36 |
| expr_73 | ExprNode | (ram, 0xa82560, 4) (ram, 0xa82560, 4), (const, 0x3c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4cfbc4 | 37 |
| expr_75 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4), (const, 0x3c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4cfbc4 | 38 |
| expr_77 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0x3c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4cfbc4 | 39 |
| expr_79 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (const, 0x3c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4cfbc4 | 40 |
| expr_81 | ExprNode | (ram, 0xa825a8, 8) (ram, 0xa825a8, 8), (const, 0x3c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4cfbc4 | 41 |
| expr_83 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x3c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4cfbc4 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4cfbc4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000018a, 8) (const, 0x0, 8), (const, 0xa82518, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4cfbc4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000019a, 8) (const, 0x0, 8), (const, 0xa82554, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4cfbc4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000387, 4) (ram, 0xa82520, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4cfbc4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000393, 4) (ram, 0xa825a0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4cfbf4 | 47 |
| expr_95 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa825a0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4cfbf8 | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (ram, 0xa82509, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x4cfbf8 | 49 |
| expr_99 | ExprNode | None (ram, 0x4cfc30, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4cfc08 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (ram, 0x95f838, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4cfc14 | 51 |
| expr_103 | ExprNode | (unique, 0x100001b2, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4cfc14 | 52 |
| expr_105 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001b2, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_106 | StmtNode | assignment | 0x4cfc18 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x4cfc1c | 54 |
| expr_109 | ExprNode | None (ram, 0x4cfc90, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4cfc38 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (ram, 0xa8252c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4cfc3c | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (ram, 0xa8252c, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x4cfc3c | 57 |
| expr_115 | ExprNode | None (ram, 0x4cfc90, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4cfc44 | 58 |
| expr_117 | ExprNode | (unique, 0x2400, 1) (ram, 0xa8252c, 4), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x4cfc44 | 59 |
| expr_119 | ExprNode | None (ram, 0x4cfc20, 1), (unique, 0x2400, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4cfc60 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x4cfc64 | 61 |
| expr_123 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4cfc64 | 62 |
| expr_125 | ExprNode | (register, 0x4068, 8) (unique, 0x4d100, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4cfc64 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4cfc64 | 64 |
| expr_129 | ExprNode | (unique, 0x10000192, 8) (const, 0x0, 8), (const, 0xa82530, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4cfc64 | 65 |
| expr_131 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000192, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_132 | StmtNode | load | 0x4cfc6c | 66 |
| expr_133 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4cfc6c | 67 |
| expr_135 | ExprNode | (register, 0x4068, 8) (unique, 0x4a500, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x4cfc6c | 68 |
| expr_137 | ExprNode | (unique, 0x100001a2, 8) (const, 0x0, 8), (const, 0xd19010, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4cfc6c | 69 |
| expr_139 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x100001a2, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_140 | StmtNode | assignment | 0x4cfc6c | 70 |
| expr_141 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002e2, 8), (const, 0x1c, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4cfc74 | 71 |
| expr_143 | ExprNode | (unique, 0x100001ba, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4cfc74 | 72 |
| expr_145 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001ba, 8), (register, 0x4068, 8), (const, ... | — | — |
| stmt_146 | StmtNode | assignment | 0x4cfc78 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x4cfc7c | 74 |
| expr_149 | ExprNode | None (ram, 0x4cfc90, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4cfc80 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4cfc88 | 76 |
| expr_153 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x4cfc88 | 77 |
| expr_155 | ExprNode | None (ram, 0x4cfc64, 1), (unique, 0x2400, 1) | — | — |
| stmt_156 | StmtNode | load | 0x4cfc90 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001f2, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4cfc90 | 79 |
| expr_159 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4cfc94 | 80 |
| expr_161 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x4cfc94 | 81 |
| expr_163 | ExprNode | None (ram, 0x4cfcbc, 1), (unique, 0x31500, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x4cfc94 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x4cfcac | 83 |
| expr_167 | ExprNode | (ram, 0xa82520, 4) (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4cfcb0 | 84 |
| expr_169 | ExprNode | (ram, 0xa82568, 4) (unique, 0x10000387, 4) | — | — |
| stmt_170 | StmtNode | load | 0x4cfcb4 | 85 |
| expr_171 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001fa, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4cfcb4 | 86 |
| expr_173 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x4cfcb4 | 87 |
| expr_175 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x4cfcb8 | 88 |
| expr_177 | ExprNode | None (ram, 0x4cfcc0, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x4cfcbc | 89 |
| expr_179 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | load | 0x4cfcc0 | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4cfcc0 | 91 |
| expr_183 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4cfcc0 | 92 |
| expr_185 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x4cfcc0 | 93 |
| expr_187 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (ram, 0xa82520, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4cfcc0 | 94 |
| expr_189 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4), (ram, 0xa82568, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4cfcc0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4cfcc0 | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000202, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4cfcc0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000038b, 4) (ram, 0xa82520, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4cfcc4 | 98 |
| expr_197 | ExprNode | (register, 0x105, 1) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4cfcc4 | 99 |
| expr_199 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x4cfcc8 | 100 |
| expr_201 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x4cfccc | 101 |
| expr_203 | ExprNode | None (ram, 0x4cfcfc, 1), (register, 0x105, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x4cfce8 | 102 |
| expr_205 | ExprNode | (ram, 0xa82520, 4) (const, 0x2, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4cfcf0 | 103 |
| expr_207 | ExprNode | (ram, 0xa82568, 4) (unique, 0x1000038b, 4) | — | — |
| stmt_208 | StmtNode | load | 0x4cfcf4 | 104 |
| expr_209 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4cfcf4 | 105 |
| expr_211 | ExprNode | (register, 0x40c8, 8) (unique, 0x4a100, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4cfcf4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000212, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4cfcf4 | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000212, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x4cfcf8 | 108 |
| expr_217 | ExprNode | None (ram, 0x4cfd1c, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x4cfcf8 | 109 |
| expr_219 | ExprNode | (unique, 0x1000044f, 4) (register, 0x4050, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4cfcfc | 110 |
| expr_221 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x4cfcfc | 111 |
| expr_223 | ExprNode | None (ram, 0x4cfd18, 1), (unique, 0x31500, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x4cfd0c | 112 |
| expr_225 | ExprNode | (register, 0x40c8, 8) (register, 0x4050, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4cfd10 | 113 |
| expr_227 | ExprNode | (ram, 0xa82568, 4) (const, 0x2, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x4cfd14 | 114 |
| expr_229 | ExprNode | None (ram, 0x4cfd1c, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x4cfd18 | 115 |
| expr_231 | ExprNode | (register, 0x40c8, 8) (register, 0x4050, 4) | — | — |
| stmt_232 | StmtNode | load | 0x4cfd1c | 116 |
| expr_233 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4cfd1c | 117 |
| expr_235 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8), (register... | — | — |
| stmt_236 | StmtNode | assignment | 0x4cfd1c | 118 |
| expr_237 | ExprNode | (register, 0x4048, 4) (unique, 0x1000044f, 4), (register, 0x4048, 4), (regist... | — | — |
| stmt_238 | StmtNode | assignment | 0x4cfd1c | 119 |
| expr_239 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4cfd1c | 120 |
| expr_241 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa82568, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4cfd1c | 121 |
| expr_243 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4cfd1c | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000222, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4cfd1c | 123 |
| expr_247 | ExprNode | (unique, 0x1000038f, 4) (ram, 0xa82520, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4cfd20 | 124 |
| expr_249 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4cfd20 | 125 |
| expr_251 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4cfd24 | 126 |
| expr_253 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4050, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4cfd24 | 127 |
| expr_255 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4cfd28 | 128 |
| expr_257 | ExprNode | (unique, 0x2200, 1) (register, 0x40c8, 4), (register, 0x4050, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x4cfd28 | 129 |
| expr_259 | ExprNode | None (ram, 0x4cfd54, 1), (unique, 0x2200, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x4cfd44 | 130 |
| expr_261 | ExprNode | (ram, 0xa82520, 4) (const, 0x3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4cfd48 | 131 |
| expr_263 | ExprNode | (ram, 0xa82568, 4) (unique, 0x1000038f, 4) | — | — |
| stmt_264 | StmtNode | load | 0x4cfd4c | 132 |
| expr_265 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4cfd4c | 133 |
| expr_267 | ExprNode | (register, 0x40c0, 8) (unique, 0x4a100, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x4cfd4c | 134 |
| expr_269 | ExprNode | (unique, 0x10000232, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4cfd4c | 135 |
| expr_271 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000232, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x4cfd50 | 136 |
| expr_273 | ExprNode | None (ram, 0x4cfd80, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x4cfd50 | 137 |
| expr_275 | ExprNode | (unique, 0x100003ff, 8) (register, 0x40c0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4cfd50 | 138 |
| expr_277 | ExprNode | (unique, 0x10000447, 8) (register, 0x40c8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4cfd58 | 139 |
| expr_279 | ExprNode | (unique, 0x2200, 1) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x4cfd58 | 140 |
| expr_281 | ExprNode | None (ram, 0x4cfd78, 1), (unique, 0x2200, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x4cfd58 | 141 |
| expr_283 | ExprNode | (unique, 0x1000046f, 8) (register, 0x40c8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4cfd6c | 142 |
| expr_285 | ExprNode | (register, 0x40c8, 8) (register, 0x4050, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4cfd70 | 143 |
| expr_287 | ExprNode | (ram, 0xa82568, 4) (const, 0x3, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x4cfd74 | 144 |
| expr_289 | ExprNode | None (ram, 0x4cfd80, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x4cfd7c | 145 |
| expr_291 | ExprNode | (register, 0x40c8, 8) (register, 0x4048, 4) | — | — |
| stmt_292 | StmtNode | load | 0x4cfd80 | 146 |
| expr_293 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4cfd80 | 147 |
| expr_295 | ExprNode | (register, 0x4048, 8) (unique, 0x4a100, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x4cfd80 | 148 |
| expr_297 | ExprNode | (register, 0x40c0, 8) (unique, 0x100003ff, 8), (unique, 0x1000046f, 8), (uniq... | — | — |
| stmt_298 | StmtNode | assignment | 0x4cfd80 | 149 |
| expr_299 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000447, 8), (register, 0x40c8, 8), (regist... | — | — |
| stmt_300 | StmtNode | assignment | 0x4cfd80 | 150 |
| expr_301 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4cfd80 | 151 |
| expr_303 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa82568, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4cfd80 | 152 |
| expr_305 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4cfd80 | 153 |
| expr_307 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000242, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4cfd84 | 154 |
| expr_309 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x4cfd84 | 155 |
| expr_311 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4cfd88 | 156 |
| expr_313 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4048, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4cfd88 | 157 |
| expr_315 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x4cfd8c | 158 |
| expr_317 | ExprNode | (unique, 0x2200, 1) (register, 0x40c0, 4), (register, 0x4048, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x4cfd8c | 159 |
| expr_319 | ExprNode | None (ram, 0x4cfdb8, 1), (unique, 0x2200, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x4cfd8c | 160 |
| expr_321 | ExprNode | (unique, 0x10000477, 8) (register, 0x4000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4cfd94 | 161 |
| expr_323 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xa82520, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4cfdac | 162 |
| expr_325 | ExprNode | (register, 0x40c0, 8) (register, 0x4048, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4cfdb0 | 163 |
| expr_327 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82520, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x4cfdb4 | 164 |
| expr_329 | ExprNode | None (ram, 0x4cfdc8, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x4cfdb4 | 165 |
| expr_331 | ExprNode | (unique, 0x100003cf, 8) (register, 0x40c0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4cfdb4 | 166 |
| expr_333 | ExprNode | (unique, 0x100003f7, 8) (register, 0x40c0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4cfdb8 | 167 |
| expr_335 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4cfdbc | 168 |
| expr_337 | ExprNode | (unique, 0x2200, 1) (register, 0x40c8, 4), (register, 0x4048, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x4cfdbc | 169 |
| expr_339 | ExprNode | None (ram, 0x4cfdd4, 1), (unique, 0x2200, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x4cfdc4 | 170 |
| expr_341 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xa82568, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4cfdc8 | 171 |
| expr_343 | ExprNode | (register, 0x4048, 8) (unique, 0x100003cf, 8), (register, 0x4048, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4cfdc8 | 172 |
| expr_345 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4cfdc8 | 173 |
| expr_347 | ExprNode | (register, 0x40c0, 8) (unique, 0x100003f7, 8), (register, 0x40c0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4cfdc8 | 174 |
| expr_349 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4), (ram, 0xa82568, 4) | — | — |
| stmt_350 | StmtNode | store | 0x4cfdd0 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x4, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4cfdd0 | 176 |
| expr_353 | ExprNode | (ram, 0x95f838, 4) (ram, 0x95f838, 4), (const, 0x139, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4cfdd0 | 177 |
| expr_355 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x139, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4cfdd0 | 178 |
| expr_357 | ExprNode | (ram, 0xa82510, 8) (unique, 0x10000477, 8), (const, 0x139, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4cfdd0 | 179 |
| expr_359 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x139, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4cfdd0 | 180 |
| expr_361 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (const, 0x139, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4cfdd0 | 181 |
| expr_363 | ExprNode | (ram, 0xa8252c, 4) (ram, 0xa8252c, 4), (const, 0x139, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4cfdd0 | 182 |
| expr_365 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0x139, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4cfdd0 | 183 |
| expr_367 | ExprNode | (ram, 0xa8254c, 4) (ram, 0xa8254c, 4), (const, 0x139, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4cfdd0 | 184 |
| expr_369 | ExprNode | (ram, 0xa82554, 4) (ram, 0xa82554, 4), (const, 0x139, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4cfdd0 | 185 |
| expr_371 | ExprNode | (ram, 0xa82558, 4) (ram, 0xa82558, 4), (const, 0x139, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4cfdd0 | 186 |
| expr_373 | ExprNode | (ram, 0xa8255c, 4) (ram, 0xa8255c, 4), (const, 0x139, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4cfdd0 | 187 |
| expr_375 | ExprNode | (ram, 0xa82560, 4) (ram, 0xa82560, 4), (const, 0x139, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4cfdd0 | 188 |
| expr_377 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4), (const, 0x139, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4cfdd0 | 189 |
| expr_379 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0x139, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4cfdd0 | 190 |
| expr_381 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (const, 0x139, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4cfdd0 | 191 |
| expr_383 | ExprNode | (ram, 0xa825a8, 8) (ram, 0xa825a8, 8), (const, 0x139, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4cfdd0 | 192 |
| expr_385 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x139, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4cfdd0 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x139, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4cfdd0 | 194 |
| expr_389 | ExprNode | (unique, 0x1000043f, 8) (register, 0x4048, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4cfdd0 | 195 |
| expr_391 | ExprNode | (unique, 0x1000045f, 8) (ram, 0xa82510, 8) | — | — |
| stmt_392 | StmtNode | load | 0x4cfdd4 | 196 |
| expr_393 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4cfdd4 | 197 |
| expr_395 | ExprNode | (register, 0x4048, 8) (unique, 0x4a100, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x4cfdd4 | 198 |
| expr_397 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4cfdd4 | 199 |
| expr_399 | ExprNode | (register, 0x40c8, 8) (unique, 0x1000043f, 8), (register, 0x40c8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4cfdd4 | 200 |
| expr_401 | ExprNode | (ram, 0x95f838, 4) (ram, 0x95f838, 4), (ram, 0x95f838, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4cfdd4 | 201 |
| expr_403 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (ram, 0xa82509, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x4cfdd4 | 202 |
| expr_405 | ExprNode | (ram, 0xa82510, 8) (unique, 0x1000045f, 8), (unique, 0x10000477, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4cfdd4 | 203 |
| expr_407 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (ram, 0xa82520, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4cfdd4 | 204 |
| expr_409 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (ram, 0xa82528, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4cfdd4 | 205 |
| expr_411 | ExprNode | (ram, 0xa8252c, 4) (ram, 0xa8252c, 4), (ram, 0xa8252c, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4cfdd4 | 206 |
| expr_413 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (ram, 0xa82548, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4cfdd4 | 207 |
| expr_415 | ExprNode | (ram, 0xa8254c, 4) (ram, 0xa8254c, 4), (ram, 0xa8254c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4cfdd4 | 208 |
| expr_417 | ExprNode | (ram, 0xa82554, 4) (ram, 0xa82554, 4), (ram, 0xa82554, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4cfdd4 | 209 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cfba8 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4cfba8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 2 | 0x4cfba8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 3 | 0x4cfba8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 4 | 0x4cfba8 | (ram, 0x95f838, 4) = indirect((ram, 0x95f838, 4), (const, 0x2e, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4), (const, 0x2e, 4) | inferred |
| 5 | 0x4cfba8 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x2e, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x2e, 4) | inferred |
| 6 | 0x4cfba8 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x2e, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x2e, 4) | inferred |
| 7 | 0x4cfba8 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x2e, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x2e, 4) | inferred |
| 8 | 0x4cfba8 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x2e, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x2e, 4) | inferred |
| 9 | 0x4cfba8 | (ram, 0xa8252c, 4) = indirect((ram, 0xa8252c, 4), (const, 0x2e, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4), (const, 0x2e, 4) | inferred |
| 10 | 0x4cfba8 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x2e, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x2e, 4) | inferred |
| 11 | 0x4cfba8 | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x2e, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x2e, 4) | inferred |
| 12 | 0x4cfba8 | (ram, 0xa82550, 4) = indirect((ram, 0xa82550, 4), (const, 0x2e, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (const, 0x2e, 4) | inferred |
| 13 | 0x4cfba8 | (ram, 0xa82554, 4) = indirect((ram, 0xa82554, 4), (const, 0x2e, 4)) | (ram, 0xa82554, 4) | (ram, 0xa82554, 4), (const, 0x2e, 4) | inferred |
| 14 | 0x4cfba8 | (ram, 0xa82558, 4) = indirect((ram, 0xa82558, 4), (const, 0x2e, 4)) | (ram, 0xa82558, 4) | (ram, 0xa82558, 4), (const, 0x2e, 4) | inferred |
| 15 | 0x4cfba8 | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0x2e, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0x2e, 4) | inferred |
| 16 | 0x4cfba8 | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x2e, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x2e, 4) | inferred |
| 17 | 0x4cfba8 | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x2e, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x2e, 4) | inferred |
| 18 | 0x4cfba8 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x2e, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x2e, 4) | inferred |
| 19 | 0x4cfba8 | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x2e, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x2e, 4) | inferred |
| 20 | 0x4cfba8 | (ram, 0xa825a8, 8) = indirect((ram, 0xa825a8, 8), (const, 0x2e, 4)) | (ram, 0xa825a8, 8) | (ram, 0xa825a8, 8), (const, 0x2e, 4) | inferred |
| 21 | 0x4cfba8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x2e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x2e, 4) | inferred |
| 22 | 0x4cfba8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e, 4) | inferred |
| 23 | 0x4cfbc4 | (register, 0x4000, 8) = (ram, 0x3287e0, 8)((unique, 0x1000019a, 8), (unique, 0x1000018a, 8)) | (register, 0x4000, 8) | (ram, 0x3287e0, 8), (unique, 0x1000019a, 8), (unique, 0x1000018a, 8) | inferred |
| 24 | 0x4cfbc4 | (ram, 0x95f838, 4) = indirect((ram, 0x95f838, 4), (const, 0x3c, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4), (const, 0x3c, 4) | inferred |
| 25 | 0x4cfbc4 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x3c, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x3c, 4) | inferred |
| 26 | 0x4cfbc4 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x3c, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x3c, 4) | inferred |
| 27 | 0x4cfbc4 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x3c, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x3c, 4) | inferred |
| 28 | 0x4cfbc4 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x3c, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x3c, 4) | inferred |
| 29 | 0x4cfbc4 | (ram, 0xa8252c, 4) = indirect((ram, 0xa8252c, 4), (const, 0x3c, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4), (const, 0x3c, 4) | inferred |
| 30 | 0x4cfbc4 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x3c, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x3c, 4) | inferred |
| 31 | 0x4cfbc4 | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x3c, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x3c, 4) | inferred |
| 32 | 0x4cfbc4 | (ram, 0xa82550, 4) = indirect((ram, 0xa82550, 4), (const, 0x3c, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4), (const, 0x3c, 4) | inferred |
| 33 | 0x4cfbc4 | (ram, 0xa82554, 4) = indirect((register, 0x5000, 4), (const, 0x3c, 4)) | (ram, 0xa82554, 4) | (register, 0x5000, 4), (const, 0x3c, 4) | inferred |
| 34 | 0x4cfbc4 | (ram, 0xa82558, 4) = indirect((register, 0x5020, 4), (const, 0x3c, 4)) | (ram, 0xa82558, 4) | (register, 0x5020, 4), (const, 0x3c, 4) | inferred |
| 35 | 0x4cfbc4 | (ram, 0xa8255c, 4) = indirect((register, 0x5040, 4), (const, 0x3c, 4)) | (ram, 0xa8255c, 4) | (register, 0x5040, 4), (const, 0x3c, 4) | inferred |
| 36 | 0x4cfbc4 | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x3c, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x3c, 4) | inferred |
| 37 | 0x4cfbc4 | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x3c, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x3c, 4) | inferred |
| 38 | 0x4cfbc4 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x3c, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x3c, 4) | inferred |
| 39 | 0x4cfbc4 | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x3c, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x3c, 4) | inferred |
| 40 | 0x4cfbc4 | (ram, 0xa825a8, 8) = indirect((ram, 0xa825a8, 8), (const, 0x3c, 4)) | (ram, 0xa825a8, 8) | (ram, 0xa825a8, 8), (const, 0x3c, 4) | inferred |
| 41 | 0x4cfbc4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x3c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x3c, 4) | inferred |
| 42 | 0x4cfbc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c, 4) | inferred |
| 43 | 0x4cfbc4 | (unique, 0x1000018a, 8) = ptrsub((const, 0x0, 8), (const, 0xa82518, 8)) | (unique, 0x1000018a, 8) | (const, 0x0, 8), (const, 0xa82518, 8) | inferred |
| 44 | 0x4cfbc4 | (unique, 0x1000019a, 8) = ptrsub((const, 0x0, 8), (const, 0xa82554, 8)) | (unique, 0x1000019a, 8) | (const, 0x0, 8), (const, 0xa82554, 8) | inferred |
| 45 | 0x4cfbc4 | (unique, 0x10000387, 4) = copy((ram, 0xa82520, 4)) | (unique, 0x10000387, 4) | (ram, 0xa82520, 4) | inferred |
| 46 | 0x4cfbc4 | (unique, 0x10000393, 4) = copy((ram, 0xa825a0, 4)) | (unique, 0x10000393, 4) | (ram, 0xa825a0, 4) | inferred |
| 47 | 0x4cfbf4 | (ram, 0xa82528, 4) = copy((ram, 0xa825a0, 4)) | (ram, 0xa82528, 4) | (ram, 0xa825a0, 4) | inferred |
| 48 | 0x4cfbf8 | (unique, 0x31500, 1) = int_equal((ram, 0xa82509, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa82509, 1), (const, 0x0, 1) | inferred |
| 49 | 0x4cfbf8 | if ((unique, 0x31500, 1)) goto (ram, 0x4cfc30, 1) |  | (ram, 0x4cfc30, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x4cfc08 | (register, 0x4040, 8) = int_sext((ram, 0x95f838, 4)) | (register, 0x4040, 8) | (ram, 0x95f838, 4) | inferred |
| 51 | 0x4cfc14 | (unique, 0x100001b2, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (unique, 0x100001b2, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 52 | 0x4cfc14 | (unique, 0x24100, 8) = ptradd((unique, 0x100001b2, 8), (register, 0x4040, 8), (const, 0x11, 8)) | (unique, 0x24100, 8) | (unique, 0x100001b2, 8), (register, 0x4040, 8), (const, 0x11, 8) | inferred |
| 53 | 0x4cfc18 | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x4cfc1c | if ((register, 0x108, 1)) goto (ram, 0x4cfc90, 1) |  | (ram, 0x4cfc90, 1), (register, 0x108, 1) | inferred |
| 55 | 0x4cfc38 | (register, 0x4040, 8) = int_sext((ram, 0xa8252c, 4)) | (register, 0x4040, 8) | (ram, 0xa8252c, 4) | inferred |
| 56 | 0x4cfc3c | (unique, 0x31500, 1) = int_notequal((ram, 0xa8252c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xa8252c, 4), (const, 0x0, 4) | inferred |
| 57 | 0x4cfc3c | if ((unique, 0x31500, 1)) goto (ram, 0x4cfc90, 1) |  | (ram, 0x4cfc90, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x4cfc44 | (unique, 0x2400, 1) = int_sless((ram, 0xa8252c, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (ram, 0xa8252c, 4), (const, 0x1, 4) | inferred |
| 59 | 0x4cfc44 | if ((unique, 0x2400, 1)) goto (ram, 0x4cfc20, 1) |  | (ram, 0x4cfc20, 1), (unique, 0x2400, 1) | inferred |
| 60 | 0x4cfc60 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x4cfc64 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 62 | 0x4cfc64 | (register, 0x4068, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4068, 8) | (unique, 0x4d100, 4) | inferred |
| 63 | 0x4cfc64 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 64 | 0x4cfc64 | (unique, 0x10000192, 8) = ptrsub((const, 0x0, 8), (const, 0xa82530, 8)) | (unique, 0x10000192, 8) | (const, 0x0, 8), (const, 0xa82530, 8) | inferred |
| 65 | 0x4cfc64 | (unique, 0xe300, 8) = ptradd((unique, 0x10000192, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000192, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 66 | 0x4cfc6c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 67 | 0x4cfc6c | (register, 0x4068, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4068, 8) | (unique, 0x4a500, 2) | inferred |
| 68 | 0x4cfc6c | (unique, 0x100001a2, 8) = ptrsub((const, 0x0, 8), (const, 0xd19010, 8)) | (unique, 0x100001a2, 8) | (const, 0x0, 8), (const, 0xd19010, 8) | inferred |
| 69 | 0x4cfc6c | (unique, 0x100002e2, 8) = ptradd((unique, 0x100001a2, 8), (register, 0x4068, 8), (const, 0x20, 8)) | (unique, 0x100002e2, 8) | (unique, 0x100001a2, 8), (register, 0x4068, 8), (const, 0x20, 8) | inferred |
| 70 | 0x4cfc6c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002e2, 8), (const, 0x1c, 8) | inferred |
| 71 | 0x4cfc74 | (unique, 0x100001ba, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (unique, 0x100001ba, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 72 | 0x4cfc74 | (unique, 0x24100, 8) = ptradd((unique, 0x100001ba, 8), (register, 0x4068, 8), (const, 0x11, 8)) | (unique, 0x24100, 8) | (unique, 0x100001ba, 8), (register, 0x4068, 8), (const, 0x11, 8) | inferred |
| 73 | 0x4cfc78 | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x4cfc7c | if ((register, 0x108, 1)) goto (ram, 0x4cfc90, 1) |  | (ram, 0x4cfc90, 1), (register, 0x108, 1) | inferred |
| 75 | 0x4cfc80 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 76 | 0x4cfc88 | (unique, 0x2400, 1) = int_slessequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 77 | 0x4cfc88 | if ((unique, 0x2400, 1)) goto (ram, 0x4cfc64, 1) |  | (ram, 0x4cfc64, 1), (unique, 0x2400, 1) | inferred |
| 78 | 0x4cfc90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001f2, 8) | exact |
| 79 | 0x4cfc90 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4cfc94 | (unique, 0x31500, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 81 | 0x4cfc94 | if ((unique, 0x31500, 1)) goto (ram, 0x4cfcbc, 1) |  | (ram, 0x4cfcbc, 1), (unique, 0x31500, 1) | inferred |
| 82 | 0x4cfc94 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 83 | 0x4cfcac | (ram, 0xa82520, 4) = copy((const, 0x0, 4)) | (ram, 0xa82520, 4) | (const, 0x0, 4) | inferred |
| 84 | 0x4cfcb0 | (ram, 0xa82568, 4) = copy((unique, 0x10000387, 4)) | (ram, 0xa82568, 4) | (unique, 0x10000387, 4) | inferred |
| 85 | 0x4cfcb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001fa, 8) | exact |
| 86 | 0x4cfcb4 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 87 | 0x4cfcb4 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4cfcb8 | branch((ram, 0x4cfcc0, 1)) |  | (ram, 0x4cfcc0, 1) | inferred |
| 89 | 0x4cfcbc | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 90 | 0x4cfcc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 91 | 0x4cfcc0 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 92 | 0x4cfcc0 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 93 | 0x4cfcc0 | (ram, 0xa82520, 4) = phi((ram, 0xa82520, 4), (ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (ram, 0xa82520, 4) | inferred |
| 94 | 0x4cfcc0 | (ram, 0xa82568, 4) = phi((ram, 0xa82568, 4), (ram, 0xa82568, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (ram, 0xa82568, 4) | inferred |
| 95 | 0x4cfcc0 | (unique, 0x10000202, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4cfcc0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000202, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000202, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 97 | 0x4cfcc0 | (unique, 0x1000038b, 4) = copy((ram, 0xa82520, 4)) | (unique, 0x1000038b, 4) | (ram, 0xa82520, 4) | inferred |
| 98 | 0x4cfcc4 | (register, 0x105, 1) = int_less((register, 0x4050, 4), (register, 0x4048, 4)) | (register, 0x105, 1) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 99 | 0x4cfcc4 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 100 | 0x4cfcc8 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 101 | 0x4cfccc | if ((register, 0x105, 1)) goto (ram, 0x4cfcfc, 1) |  | (ram, 0x4cfcfc, 1), (register, 0x105, 1) | inferred |
| 102 | 0x4cfce8 | (ram, 0xa82520, 4) = copy((const, 0x2, 4)) | (ram, 0xa82520, 4) | (const, 0x2, 4) | inferred |
| 103 | 0x4cfcf0 | (ram, 0xa82568, 4) = copy((unique, 0x1000038b, 4)) | (ram, 0xa82568, 4) | (unique, 0x1000038b, 4) | inferred |
| 104 | 0x4cfcf4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 105 | 0x4cfcf4 | (register, 0x40c8, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40c8, 8) | (unique, 0x4a100, 1) | inferred |
| 106 | 0x4cfcf4 | (unique, 0x10000212, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x4cfcf4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000212, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000212, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 108 | 0x4cfcf8 | branch((ram, 0x4cfd1c, 1)) |  | (ram, 0x4cfd1c, 1) | inferred |
| 109 | 0x4cfcf8 | (unique, 0x1000044f, 4) = copy((register, 0x4050, 4)) | (unique, 0x1000044f, 4) | (register, 0x4050, 4) | inferred |
| 110 | 0x4cfcfc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 111 | 0x4cfcfc | if ((unique, 0x31500, 1)) goto (ram, 0x4cfd18, 1) |  | (ram, 0x4cfd18, 1), (unique, 0x31500, 1) | inferred |
| 112 | 0x4cfd0c | (register, 0x40c8, 8) = int_zext((register, 0x4050, 4)) | (register, 0x40c8, 8) | (register, 0x4050, 4) | inferred |
| 113 | 0x4cfd10 | (ram, 0xa82568, 4) = copy((const, 0x2, 4)) | (ram, 0xa82568, 4) | (const, 0x2, 4) | inferred |
| 114 | 0x4cfd14 | branch((ram, 0x4cfd1c, 1)) |  | (ram, 0x4cfd1c, 1) | inferred |
| 115 | 0x4cfd18 | (register, 0x40c8, 8) = int_zext((register, 0x4050, 4)) | (register, 0x40c8, 8) | (register, 0x4050, 4) | inferred |
| 116 | 0x4cfd1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 117 | 0x4cfd1c | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 118 | 0x4cfd1c | (register, 0x4048, 4) = phi((unique, 0x1000044f, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x1000044f, 4), (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 119 | 0x4cfd1c | (ram, 0xa82520, 4) = phi((ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4) | inferred |
| 120 | 0x4cfd1c | (ram, 0xa82568, 4) = phi((ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa82568, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa82568, 4) | inferred |
| 121 | 0x4cfd1c | (unique, 0x10000222, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x4cfd1c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000222, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000222, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 123 | 0x4cfd1c | (unique, 0x1000038f, 4) = copy((ram, 0xa82520, 4)) | (unique, 0x1000038f, 4) | (ram, 0xa82520, 4) | inferred |
| 124 | 0x4cfd20 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 125 | 0x4cfd20 | (register, 0x40c8, 4) = subpiece((register, 0x40c8, 8), (const, 0x0, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 8), (const, 0x0, 4) | inferred |
| 126 | 0x4cfd24 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4050, 4) | exact |
| 127 | 0x4cfd24 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 128 | 0x4cfd28 | (unique, 0x2200, 1) = int_less((register, 0x40c8, 4), (register, 0x4050, 4)) | (unique, 0x2200, 1) | (register, 0x40c8, 4), (register, 0x4050, 4) | inferred |
| 129 | 0x4cfd28 | if ((unique, 0x2200, 1)) goto (ram, 0x4cfd54, 1) |  | (ram, 0x4cfd54, 1), (unique, 0x2200, 1) | inferred |
| 130 | 0x4cfd44 | (ram, 0xa82520, 4) = copy((const, 0x3, 4)) | (ram, 0xa82520, 4) | (const, 0x3, 4) | inferred |
| 131 | 0x4cfd48 | (ram, 0xa82568, 4) = copy((unique, 0x1000038f, 4)) | (ram, 0xa82568, 4) | (unique, 0x1000038f, 4) | inferred |
| 132 | 0x4cfd4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 133 | 0x4cfd4c | (register, 0x40c0, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40c0, 8) | (unique, 0x4a100, 1) | inferred |
| 134 | 0x4cfd4c | (unique, 0x10000232, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x4cfd4c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000232, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000232, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 136 | 0x4cfd50 | branch((ram, 0x4cfd80, 1)) |  | (ram, 0x4cfd80, 1) | inferred |
| 137 | 0x4cfd50 | (unique, 0x100003ff, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100003ff, 8) | (register, 0x40c0, 8) | inferred |
| 138 | 0x4cfd50 | (unique, 0x10000447, 8) = copy((register, 0x40c8, 8)) | (unique, 0x10000447, 8) | (register, 0x40c8, 8) | inferred |
| 139 | 0x4cfd58 | (unique, 0x2200, 1) = int_less((register, 0x4048, 4), (register, 0x4050, 4)) | (unique, 0x2200, 1) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 140 | 0x4cfd58 | if ((unique, 0x2200, 1)) goto (ram, 0x4cfd78, 1) |  | (ram, 0x4cfd78, 1), (unique, 0x2200, 1) | inferred |
| 141 | 0x4cfd58 | (unique, 0x1000046f, 8) = copy((register, 0x40c8, 8)) | (unique, 0x1000046f, 8) | (register, 0x40c8, 8) | inferred |
| 142 | 0x4cfd6c | (register, 0x40c8, 8) = int_zext((register, 0x4050, 4)) | (register, 0x40c8, 8) | (register, 0x4050, 4) | inferred |
| 143 | 0x4cfd70 | (ram, 0xa82568, 4) = copy((const, 0x3, 4)) | (ram, 0xa82568, 4) | (const, 0x3, 4) | inferred |
| 144 | 0x4cfd74 | branch((ram, 0x4cfd80, 1)) |  | (ram, 0x4cfd80, 1) | inferred |
| 145 | 0x4cfd7c | (register, 0x40c8, 8) = int_zext((register, 0x4048, 4)) | (register, 0x40c8, 8) | (register, 0x4048, 4) | inferred |
| 146 | 0x4cfd80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 147 | 0x4cfd80 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 148 | 0x4cfd80 | (register, 0x40c0, 8) = phi((unique, 0x100003ff, 8), (unique, 0x1000046f, 8), (unique, 0x1000046f, 8)) | (register, 0x40c0, 8) | (unique, 0x100003ff, 8), (unique, 0x1000046f, 8), (unique, 0x100004... | inferred |
| 149 | 0x4cfd80 | (register, 0x40c8, 8) = phi((unique, 0x10000447, 8), (register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (unique, 0x10000447, 8), (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 150 | 0x4cfd80 | (ram, 0xa82520, 4) = phi((ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4) | inferred |
| 151 | 0x4cfd80 | (ram, 0xa82568, 4) = phi((ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa82568, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa82568, 4) | inferred |
| 152 | 0x4cfd80 | (unique, 0x10000242, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x4cfd80 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000242, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000242, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 154 | 0x4cfd84 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 155 | 0x4cfd84 | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 156 | 0x4cfd88 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4048, 4) | exact |
| 157 | 0x4cfd88 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 158 | 0x4cfd8c | (unique, 0x2200, 1) = int_less((register, 0x40c0, 4), (register, 0x4048, 4)) | (unique, 0x2200, 1) | (register, 0x40c0, 4), (register, 0x4048, 4) | inferred |
| 159 | 0x4cfd8c | if ((unique, 0x2200, 1)) goto (ram, 0x4cfdb8, 1) |  | (ram, 0x4cfdb8, 1), (unique, 0x2200, 1) | inferred |
| 160 | 0x4cfd8c | (unique, 0x10000477, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000477, 8) | (register, 0x4000, 8) | inferred |
| 161 | 0x4cfd94 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xa82520, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xa82520, 8) | inferred |
| 162 | 0x4cfdac | (register, 0x40c0, 8) = int_zext((register, 0x4048, 4)) | (register, 0x40c0, 8) | (register, 0x4048, 4) | inferred |
| 163 | 0x4cfdb0 | (ram, 0xa82568, 4) = copy((ram, 0xa82520, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82520, 4) | inferred |
| 164 | 0x4cfdb4 | branch((ram, 0x4cfdc8, 1)) |  | (ram, 0x4cfdc8, 1) | inferred |
| 165 | 0x4cfdb4 | (unique, 0x100003cf, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100003cf, 8) | (register, 0x40c0, 8) | inferred |
| 166 | 0x4cfdb4 | (unique, 0x100003f7, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100003f7, 8) | (register, 0x40c0, 8) | inferred |
| 167 | 0x4cfdb8 | (register, 0x40c8, 4) = subpiece((register, 0x40c8, 8), (const, 0x0, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 8), (const, 0x0, 4) | inferred |
| 168 | 0x4cfdbc | (unique, 0x2200, 1) = int_less((register, 0x40c8, 4), (register, 0x4048, 4)) | (unique, 0x2200, 1) | (register, 0x40c8, 4), (register, 0x4048, 4) | inferred |
| 169 | 0x4cfdbc | if ((unique, 0x2200, 1)) goto (ram, 0x4cfdd4, 1) |  | (ram, 0x4cfdd4, 1), (unique, 0x2200, 1) | inferred |
| 170 | 0x4cfdc4 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xa82568, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xa82568, 8) | inferred |
| 171 | 0x4cfdc8 | (register, 0x4048, 8) = phi((unique, 0x100003cf, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x100003cf, 8), (register, 0x4048, 8) | inferred |
| 172 | 0x4cfdc8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 173 | 0x4cfdc8 | (register, 0x40c0, 8) = phi((unique, 0x100003f7, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x100003f7, 8), (register, 0x40c0, 8) | inferred |
| 174 | 0x4cfdc8 | (ram, 0xa82568, 4) = phi((ram, 0xa82568, 4), (ram, 0xa82568, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (ram, 0xa82568, 4) | inferred |
| 175 | 0x4cfdd0 | *((register, 0x4050, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x4, 4) | exact |
| 176 | 0x4cfdd0 | (ram, 0x95f838, 4) = indirect((ram, 0x95f838, 4), (const, 0x139, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4), (const, 0x139, 4) | inferred |
| 177 | 0x4cfdd0 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x139, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x139, 4) | inferred |
| 178 | 0x4cfdd0 | (ram, 0xa82510, 8) = indirect((unique, 0x10000477, 8), (const, 0x139, 4)) | (ram, 0xa82510, 8) | (unique, 0x10000477, 8), (const, 0x139, 4) | inferred |
| 179 | 0x4cfdd0 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x139, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x139, 4) | inferred |
| 180 | 0x4cfdd0 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x139, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x139, 4) | inferred |
| 181 | 0x4cfdd0 | (ram, 0xa8252c, 4) = indirect((ram, 0xa8252c, 4), (const, 0x139, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4), (const, 0x139, 4) | inferred |
| 182 | 0x4cfdd0 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x139, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x139, 4) | inferred |
| 183 | 0x4cfdd0 | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x139, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x139, 4) | inferred |
| 184 | 0x4cfdd0 | (ram, 0xa82554, 4) = indirect((ram, 0xa82554, 4), (const, 0x139, 4)) | (ram, 0xa82554, 4) | (ram, 0xa82554, 4), (const, 0x139, 4) | inferred |
| 185 | 0x4cfdd0 | (ram, 0xa82558, 4) = indirect((ram, 0xa82558, 4), (const, 0x139, 4)) | (ram, 0xa82558, 4) | (ram, 0xa82558, 4), (const, 0x139, 4) | inferred |
| 186 | 0x4cfdd0 | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0x139, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0x139, 4) | inferred |
| 187 | 0x4cfdd0 | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x139, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x139, 4) | inferred |
| 188 | 0x4cfdd0 | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x139, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x139, 4) | inferred |
| 189 | 0x4cfdd0 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x139, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x139, 4) | inferred |
| 190 | 0x4cfdd0 | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x139, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x139, 4) | inferred |
| 191 | 0x4cfdd0 | (ram, 0xa825a8, 8) = indirect((ram, 0xa825a8, 8), (const, 0x139, 4)) | (ram, 0xa825a8, 8) | (ram, 0xa825a8, 8), (const, 0x139, 4) | inferred |
| 192 | 0x4cfdd0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x139, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x139, 4) | inferred |
| 193 | 0x4cfdd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x139, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x139, 4) | inferred |
| 194 | 0x4cfdd0 | (unique, 0x1000043f, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000043f, 8) | (register, 0x4048, 8) | inferred |
| 195 | 0x4cfdd0 | (unique, 0x1000045f, 8) = copy((ram, 0xa82510, 8)) | (unique, 0x1000045f, 8) | (ram, 0xa82510, 8) | inferred |
| 196 | 0x4cfdd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 197 | 0x4cfdd4 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 198 | 0x4cfdd4 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 199 | 0x4cfdd4 | (register, 0x40c8, 8) = phi((unique, 0x1000043f, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (unique, 0x1000043f, 8), (register, 0x40c8, 8) | inferred |
| 200 | 0x4cfdd4 | (ram, 0x95f838, 4) = phi((ram, 0x95f838, 4), (ram, 0x95f838, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4), (ram, 0x95f838, 4) | inferred |
| 201 | 0x4cfdd4 | (ram, 0xa82509, 1) = phi((ram, 0xa82509, 1), (ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (ram, 0xa82509, 1) | inferred |
| 202 | 0x4cfdd4 | (ram, 0xa82510, 8) = phi((unique, 0x1000045f, 8), (unique, 0x10000477, 8)) | (ram, 0xa82510, 8) | (unique, 0x1000045f, 8), (unique, 0x10000477, 8) | inferred |
| 203 | 0x4cfdd4 | (ram, 0xa82520, 4) = phi((ram, 0xa82520, 4), (ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (ram, 0xa82520, 4) | inferred |
| 204 | 0x4cfdd4 | (ram, 0xa82528, 4) = phi((ram, 0xa82528, 4), (ram, 0xa82528, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (ram, 0xa82528, 4) | inferred |
| 205 | 0x4cfdd4 | (ram, 0xa8252c, 4) = phi((ram, 0xa8252c, 4), (ram, 0xa8252c, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4), (ram, 0xa8252c, 4) | inferred |
| 206 | 0x4cfdd4 | (ram, 0xa82548, 4) = phi((ram, 0xa82548, 4), (ram, 0xa82548, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (ram, 0xa82548, 4) | inferred |
| 207 | 0x4cfdd4 | (ram, 0xa8254c, 4) = phi((ram, 0xa8254c, 4), (ram, 0xa8254c, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (ram, 0xa8254c, 4) | inferred |
| 208 | 0x4cfdd4 | (ram, 0xa82554, 4) = phi((ram, 0xa82554, 4), (ram, 0xa82554, 4)) | (ram, 0xa82554, 4) | (ram, 0xa82554, 4), (ram, 0xa82554, 4) | inferred |
| 209 | 0x4cfdd4 | (ram, 0xa82558, 4) = phi((ram, 0xa82558, 4), (ram, 0xa82558, 4)) | (ram, 0xa82558, 4) | (ram, 0xa82558, 4), (ram, 0xa82558, 4) | inferred |
| 210 | 0x4cfdd4 | (ram, 0xa8255c, 4) = phi((ram, 0xa8255c, 4), (ram, 0xa8255c, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (ram, 0xa8255c, 4) | inferred |
| 211 | 0x4cfdd4 | (ram, 0xa82560, 4) = phi((ram, 0xa82560, 4), (ram, 0xa82560, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (ram, 0xa82560, 4) | inferred |
| 212 | 0x4cfdd4 | (ram, 0xa82568, 4) = phi((ram, 0xa82568, 4), (ram, 0xa82568, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (ram, 0xa82568, 4) | inferred |
| 213 | 0x4cfdd4 | (ram, 0xa8256c, 4) = phi((ram, 0xa8256c, 4), (ram, 0xa8256c, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (ram, 0xa8256c, 4) | inferred |
| 214 | 0x4cfdd4 | (ram, 0xa825a0, 4) = phi((ram, 0xa825a0, 4), (ram, 0xa825a0, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (ram, 0xa825a0, 4) | inferred |
| 215 | 0x4cfdd4 | (ram, 0xa825a8, 8) = phi((ram, 0xa825a8, 8), (ram, 0xa825a8, 8)) | (ram, 0xa825a8, 8) | (ram, 0xa825a8, 8), (ram, 0xa825a8, 8) | inferred |
| 216 | 0x4cfdd4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 217 | 0x4cfdd4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 218 | 0x4cfdd4 | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x4cfdd4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000252, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000252, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 220 | 0x4cfdd8 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 221 | 0x4cfdd8 | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 222 | 0x4cfddc | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4048, 4) | exact |
| 223 | 0x4cfddc | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 224 | 0x4cfde0 | (unique, 0x2200, 1) = int_less((register, 0x40c0, 4), (register, 0x4048, 4)) | (unique, 0x2200, 1) | (register, 0x40c0, 4), (register, 0x4048, 4) | inferred |
| 225 | 0x4cfde0 | if ((unique, 0x2200, 1)) goto (ram, 0x4cfe0c, 1) |  | (ram, 0x4cfe0c, 1), (unique, 0x2200, 1) | inferred |
| 226 | 0x4cfde8 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xa82520, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xa82520, 8) | inferred |
| 227 | 0x4cfe00 | (register, 0x40c0, 8) = int_zext((register, 0x4048, 4)) | (register, 0x40c0, 8) | (register, 0x4048, 4) | inferred |
| 228 | 0x4cfe04 | (ram, 0xa82568, 4) = copy((ram, 0xa82520, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82520, 4) | inferred |
| 229 | 0x4cfe08 | branch((ram, 0x4cfe1c, 1)) |  | (ram, 0x4cfe1c, 1) | inferred |
| 230 | 0x4cfe08 | (unique, 0x100003c7, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100003c7, 8) | (register, 0x40c0, 8) | inferred |
| 231 | 0x4cfe08 | (unique, 0x100003ef, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100003ef, 8) | (register, 0x40c0, 8) | inferred |
| 232 | 0x4cfe0c | (register, 0x40c8, 4) = subpiece((register, 0x40c8, 8), (const, 0x0, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 8), (const, 0x0, 4) | inferred |
| 233 | 0x4cfe10 | (unique, 0x2200, 1) = int_less((register, 0x40c8, 4), (register, 0x4048, 4)) | (unique, 0x2200, 1) | (register, 0x40c8, 4), (register, 0x4048, 4) | inferred |
| 234 | 0x4cfe10 | if ((unique, 0x2200, 1)) goto (ram, 0x4cfe28, 1) |  | (ram, 0x4cfe28, 1), (unique, 0x2200, 1) | inferred |
| 235 | 0x4cfe18 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xa82568, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xa82568, 8) | inferred |
| 236 | 0x4cfe1c | (register, 0x4048, 8) = phi((unique, 0x100003c7, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x100003c7, 8), (register, 0x4048, 8) | inferred |
| 237 | 0x4cfe1c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 238 | 0x4cfe1c | (register, 0x40c0, 8) = phi((unique, 0x100003ef, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x100003ef, 8), (register, 0x40c0, 8) | inferred |
| 239 | 0x4cfe1c | (ram, 0xa82568, 4) = phi((ram, 0xa82568, 4), (ram, 0xa82568, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (ram, 0xa82568, 4) | inferred |
| 240 | 0x4cfe24 | *((register, 0x4050, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x5, 4) | exact |
| 241 | 0x4cfe24 | (ram, 0x95f838, 4) = indirect((ram, 0x95f838, 4), (const, 0x161, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4), (const, 0x161, 4) | inferred |
| 242 | 0x4cfe24 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x161, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x161, 4) | inferred |
| 243 | 0x4cfe24 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x161, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x161, 4) | inferred |
| 244 | 0x4cfe24 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x161, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x161, 4) | inferred |
| 245 | 0x4cfe24 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x161, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x161, 4) | inferred |
| 246 | 0x4cfe24 | (ram, 0xa8252c, 4) = indirect((ram, 0xa8252c, 4), (const, 0x161, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4), (const, 0x161, 4) | inferred |
| 247 | 0x4cfe24 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x161, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x161, 4) | inferred |
| 248 | 0x4cfe24 | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x161, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x161, 4) | inferred |
| 249 | 0x4cfe24 | (ram, 0xa82554, 4) = indirect((ram, 0xa82554, 4), (const, 0x161, 4)) | (ram, 0xa82554, 4) | (ram, 0xa82554, 4), (const, 0x161, 4) | inferred |
| 250 | 0x4cfe24 | (ram, 0xa82558, 4) = indirect((ram, 0xa82558, 4), (const, 0x161, 4)) | (ram, 0xa82558, 4) | (ram, 0xa82558, 4), (const, 0x161, 4) | inferred |
| 251 | 0x4cfe24 | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0x161, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0x161, 4) | inferred |
| 252 | 0x4cfe24 | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x161, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x161, 4) | inferred |
| 253 | 0x4cfe24 | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x161, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x161, 4) | inferred |
| 254 | 0x4cfe24 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x161, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x161, 4) | inferred |
| 255 | 0x4cfe24 | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x161, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x161, 4) | inferred |
| 256 | 0x4cfe24 | (ram, 0xa825a8, 8) = indirect((ram, 0xa825a8, 8), (const, 0x161, 4)) | (ram, 0xa825a8, 8) | (ram, 0xa825a8, 8), (const, 0x161, 4) | inferred |
| 257 | 0x4cfe24 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x161, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x161, 4) | inferred |
| 258 | 0x4cfe24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x161, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x161, 4) | inferred |
| 259 | 0x4cfe24 | (unique, 0x10000437, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000437, 8) | (register, 0x4048, 8) | inferred |
| 260 | 0x4cfe28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 261 | 0x4cfe28 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 262 | 0x4cfe28 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 263 | 0x4cfe28 | (register, 0x40c8, 8) = phi((unique, 0x10000437, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (unique, 0x10000437, 8), (register, 0x40c8, 8) | inferred |
| 264 | 0x4cfe28 | (ram, 0x95f838, 4) = phi((ram, 0x95f838, 4), (ram, 0x95f838, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4), (ram, 0x95f838, 4) | inferred |
| 265 | 0x4cfe28 | (ram, 0xa82509, 1) = phi((ram, 0xa82509, 1), (ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (ram, 0xa82509, 1) | inferred |
| 266 | 0x4cfe28 | (ram, 0xa82510, 8) = phi((ram, 0xa82510, 8), (ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (ram, 0xa82510, 8) | inferred |
| 267 | 0x4cfe28 | (ram, 0xa82520, 4) = phi((ram, 0xa82520, 4), (ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (ram, 0xa82520, 4) | inferred |
| 268 | 0x4cfe28 | (ram, 0xa82528, 4) = phi((ram, 0xa82528, 4), (ram, 0xa82528, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (ram, 0xa82528, 4) | inferred |
| 269 | 0x4cfe28 | (ram, 0xa8252c, 4) = phi((ram, 0xa8252c, 4), (ram, 0xa8252c, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4), (ram, 0xa8252c, 4) | inferred |
| 270 | 0x4cfe28 | (ram, 0xa82548, 4) = phi((ram, 0xa82548, 4), (ram, 0xa82548, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (ram, 0xa82548, 4) | inferred |
| 271 | 0x4cfe28 | (ram, 0xa8254c, 4) = phi((ram, 0xa8254c, 4), (ram, 0xa8254c, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (ram, 0xa8254c, 4) | inferred |
| 272 | 0x4cfe28 | (ram, 0xa82554, 4) = phi((ram, 0xa82554, 4), (ram, 0xa82554, 4)) | (ram, 0xa82554, 4) | (ram, 0xa82554, 4), (ram, 0xa82554, 4) | inferred |
| 273 | 0x4cfe28 | (ram, 0xa82558, 4) = phi((ram, 0xa82558, 4), (ram, 0xa82558, 4)) | (ram, 0xa82558, 4) | (ram, 0xa82558, 4), (ram, 0xa82558, 4) | inferred |
| 274 | 0x4cfe28 | (ram, 0xa8255c, 4) = phi((ram, 0xa8255c, 4), (ram, 0xa8255c, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (ram, 0xa8255c, 4) | inferred |
| 275 | 0x4cfe28 | (ram, 0xa82560, 4) = phi((ram, 0xa82560, 4), (ram, 0xa82560, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (ram, 0xa82560, 4) | inferred |
| 276 | 0x4cfe28 | (ram, 0xa82568, 4) = phi((ram, 0xa82568, 4), (ram, 0xa82568, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (ram, 0xa82568, 4) | inferred |
| 277 | 0x4cfe28 | (ram, 0xa8256c, 4) = phi((ram, 0xa8256c, 4), (ram, 0xa8256c, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (ram, 0xa8256c, 4) | inferred |
| 278 | 0x4cfe28 | (ram, 0xa825a0, 4) = phi((ram, 0xa825a0, 4), (ram, 0xa825a0, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (ram, 0xa825a0, 4) | inferred |
| 279 | 0x4cfe28 | (ram, 0xa825a8, 8) = phi((ram, 0xa825a8, 8), (ram, 0xa825a8, 8)) | (ram, 0xa825a8, 8) | (ram, 0xa825a8, 8), (ram, 0xa825a8, 8) | inferred |
| 280 | 0x4cfe28 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 281 | 0x4cfe28 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 282 | 0x4cfe28 | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 283 | 0x4cfe28 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000262, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000262, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 284 | 0x4cfe2c | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 285 | 0x4cfe2c | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 286 | 0x4cfe30 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4048, 4) | exact |
| 287 | 0x4cfe30 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 288 | 0x4cfe34 | (unique, 0x2200, 1) = int_less((register, 0x40c0, 4), (register, 0x4048, 4)) | (unique, 0x2200, 1) | (register, 0x40c0, 4), (register, 0x4048, 4) | inferred |
| 289 | 0x4cfe34 | if ((unique, 0x2200, 1)) goto (ram, 0x4cfe60, 1) |  | (ram, 0x4cfe60, 1), (unique, 0x2200, 1) | inferred |
| 290 | 0x4cfe3c | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xa82520, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xa82520, 8) | inferred |
| 291 | 0x4cfe54 | (register, 0x40c0, 8) = int_zext((register, 0x4048, 4)) | (register, 0x40c0, 8) | (register, 0x4048, 4) | inferred |
| 292 | 0x4cfe58 | (ram, 0xa82568, 4) = copy((ram, 0xa82520, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82520, 4) | inferred |
| 293 | 0x4cfe5c | branch((ram, 0x4cfe70, 1)) |  | (ram, 0x4cfe70, 1) | inferred |
| 294 | 0x4cfe5c | (unique, 0x100003bf, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100003bf, 8) | (register, 0x40c0, 8) | inferred |
| 295 | 0x4cfe5c | (unique, 0x100003e7, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100003e7, 8) | (register, 0x40c0, 8) | inferred |
| 296 | 0x4cfe60 | (register, 0x40c8, 4) = subpiece((register, 0x40c8, 8), (const, 0x0, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 8), (const, 0x0, 4) | inferred |
| 297 | 0x4cfe64 | (unique, 0x2200, 1) = int_less((register, 0x40c8, 4), (register, 0x4048, 4)) | (unique, 0x2200, 1) | (register, 0x40c8, 4), (register, 0x4048, 4) | inferred |
| 298 | 0x4cfe64 | if ((unique, 0x2200, 1)) goto (ram, 0x4cfe7c, 1) |  | (ram, 0x4cfe7c, 1), (unique, 0x2200, 1) | inferred |
| 299 | 0x4cfe6c | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xa82568, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xa82568, 8) | inferred |
| 300 | 0x4cfe70 | (register, 0x4048, 8) = phi((unique, 0x100003bf, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x100003bf, 8), (register, 0x4048, 8) | inferred |
| 301 | 0x4cfe70 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 302 | 0x4cfe70 | (register, 0x40c0, 8) = phi((unique, 0x100003e7, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x100003e7, 8), (register, 0x40c0, 8) | inferred |
| 303 | 0x4cfe70 | (ram, 0xa82568, 4) = phi((ram, 0xa82568, 4), (ram, 0xa82568, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (ram, 0xa82568, 4) | inferred |
| 304 | 0x4cfe78 | *((register, 0x4050, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x6, 4) | exact |
| 305 | 0x4cfe78 | (ram, 0x95f838, 4) = indirect((ram, 0x95f838, 4), (const, 0x18b, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4), (const, 0x18b, 4) | inferred |
| 306 | 0x4cfe78 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x18b, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x18b, 4) | inferred |
| 307 | 0x4cfe78 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x18b, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x18b, 4) | inferred |
| 308 | 0x4cfe78 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x18b, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x18b, 4) | inferred |
| 309 | 0x4cfe78 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x18b, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x18b, 4) | inferred |
| 310 | 0x4cfe78 | (ram, 0xa8252c, 4) = indirect((ram, 0xa8252c, 4), (const, 0x18b, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4), (const, 0x18b, 4) | inferred |
| 311 | 0x4cfe78 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x18b, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x18b, 4) | inferred |
| 312 | 0x4cfe78 | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x18b, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x18b, 4) | inferred |
| 313 | 0x4cfe78 | (ram, 0xa82554, 4) = indirect((ram, 0xa82554, 4), (const, 0x18b, 4)) | (ram, 0xa82554, 4) | (ram, 0xa82554, 4), (const, 0x18b, 4) | inferred |
| 314 | 0x4cfe78 | (ram, 0xa82558, 4) = indirect((ram, 0xa82558, 4), (const, 0x18b, 4)) | (ram, 0xa82558, 4) | (ram, 0xa82558, 4), (const, 0x18b, 4) | inferred |
| 315 | 0x4cfe78 | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0x18b, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0x18b, 4) | inferred |
| 316 | 0x4cfe78 | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x18b, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x18b, 4) | inferred |
| 317 | 0x4cfe78 | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x18b, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x18b, 4) | inferred |
| 318 | 0x4cfe78 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x18b, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x18b, 4) | inferred |
| 319 | 0x4cfe78 | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x18b, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x18b, 4) | inferred |
| 320 | 0x4cfe78 | (ram, 0xa825a8, 8) = indirect((ram, 0xa825a8, 8), (const, 0x18b, 4)) | (ram, 0xa825a8, 8) | (ram, 0xa825a8, 8), (const, 0x18b, 4) | inferred |
| 321 | 0x4cfe78 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x18b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x18b, 4) | inferred |
| 322 | 0x4cfe78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18b, 4) | inferred |
| 323 | 0x4cfe78 | (unique, 0x1000042f, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000042f, 8) | (register, 0x4048, 8) | inferred |
| 324 | 0x4cfe7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 325 | 0x4cfe7c | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 326 | 0x4cfe7c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 327 | 0x4cfe7c | (register, 0x40c8, 8) = phi((unique, 0x1000042f, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (unique, 0x1000042f, 8), (register, 0x40c8, 8) | inferred |
| 328 | 0x4cfe7c | (ram, 0x95f838, 4) = phi((ram, 0x95f838, 4), (ram, 0x95f838, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4), (ram, 0x95f838, 4) | inferred |
| 329 | 0x4cfe7c | (ram, 0xa82509, 1) = phi((ram, 0xa82509, 1), (ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (ram, 0xa82509, 1) | inferred |
| 330 | 0x4cfe7c | (ram, 0xa82510, 8) = phi((ram, 0xa82510, 8), (ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (ram, 0xa82510, 8) | inferred |
| 331 | 0x4cfe7c | (ram, 0xa82520, 4) = phi((ram, 0xa82520, 4), (ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (ram, 0xa82520, 4) | inferred |
| 332 | 0x4cfe7c | (ram, 0xa82528, 4) = phi((ram, 0xa82528, 4), (ram, 0xa82528, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (ram, 0xa82528, 4) | inferred |
| 333 | 0x4cfe7c | (ram, 0xa8252c, 4) = phi((ram, 0xa8252c, 4), (ram, 0xa8252c, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4), (ram, 0xa8252c, 4) | inferred |
| 334 | 0x4cfe7c | (ram, 0xa82548, 4) = phi((ram, 0xa82548, 4), (ram, 0xa82548, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (ram, 0xa82548, 4) | inferred |
| 335 | 0x4cfe7c | (ram, 0xa8254c, 4) = phi((ram, 0xa8254c, 4), (ram, 0xa8254c, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (ram, 0xa8254c, 4) | inferred |
| 336 | 0x4cfe7c | (ram, 0xa82554, 4) = phi((ram, 0xa82554, 4), (ram, 0xa82554, 4)) | (ram, 0xa82554, 4) | (ram, 0xa82554, 4), (ram, 0xa82554, 4) | inferred |
| 337 | 0x4cfe7c | (ram, 0xa82558, 4) = phi((ram, 0xa82558, 4), (ram, 0xa82558, 4)) | (ram, 0xa82558, 4) | (ram, 0xa82558, 4), (ram, 0xa82558, 4) | inferred |
| 338 | 0x4cfe7c | (ram, 0xa8255c, 4) = phi((ram, 0xa8255c, 4), (ram, 0xa8255c, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (ram, 0xa8255c, 4) | inferred |
| 339 | 0x4cfe7c | (ram, 0xa82560, 4) = phi((ram, 0xa82560, 4), (ram, 0xa82560, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (ram, 0xa82560, 4) | inferred |
| 340 | 0x4cfe7c | (ram, 0xa82568, 4) = phi((ram, 0xa82568, 4), (ram, 0xa82568, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (ram, 0xa82568, 4) | inferred |
| 341 | 0x4cfe7c | (ram, 0xa8256c, 4) = phi((ram, 0xa8256c, 4), (ram, 0xa8256c, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (ram, 0xa8256c, 4) | inferred |
| 342 | 0x4cfe7c | (ram, 0xa825a0, 4) = phi((ram, 0xa825a0, 4), (ram, 0xa825a0, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (ram, 0xa825a0, 4) | inferred |
| 343 | 0x4cfe7c | (ram, 0xa825a8, 8) = phi((ram, 0xa825a8, 8), (ram, 0xa825a8, 8)) | (ram, 0xa825a8, 8) | (ram, 0xa825a8, 8), (ram, 0xa825a8, 8) | inferred |
| 344 | 0x4cfe7c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 345 | 0x4cfe7c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 346 | 0x4cfe7c | (unique, 0x10000272, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 347 | 0x4cfe7c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000272, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000272, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 348 | 0x4cfe80 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 349 | 0x4cfe80 | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 350 | 0x4cfe84 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4048, 4) | exact |
| 351 | 0x4cfe84 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 352 | 0x4cfe88 | (unique, 0x2200, 1) = int_less((register, 0x40c0, 4), (register, 0x4048, 4)) | (unique, 0x2200, 1) | (register, 0x40c0, 4), (register, 0x4048, 4) | inferred |
| 353 | 0x4cfe88 | if ((unique, 0x2200, 1)) goto (ram, 0x4cfeb4, 1) |  | (ram, 0x4cfeb4, 1), (unique, 0x2200, 1) | inferred |
| 354 | 0x4cfe90 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xa82520, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xa82520, 8) | inferred |
| 355 | 0x4cfea8 | (register, 0x40c0, 8) = int_zext((register, 0x4048, 4)) | (register, 0x40c0, 8) | (register, 0x4048, 4) | inferred |
| 356 | 0x4cfeac | (ram, 0xa82568, 4) = copy((ram, 0xa82520, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82520, 4) | inferred |
| 357 | 0x4cfeb0 | branch((ram, 0x4cfec4, 1)) |  | (ram, 0x4cfec4, 1) | inferred |
| 358 | 0x4cfeb0 | (unique, 0x100003b7, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100003b7, 8) | (register, 0x40c0, 8) | inferred |
| 359 | 0x4cfeb0 | (unique, 0x100003df, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100003df, 8) | (register, 0x40c0, 8) | inferred |
| 360 | 0x4cfeb4 | (register, 0x40c8, 4) = subpiece((register, 0x40c8, 8), (const, 0x0, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 8), (const, 0x0, 4) | inferred |
| 361 | 0x4cfeb8 | (unique, 0x2200, 1) = int_less((register, 0x40c8, 4), (register, 0x4048, 4)) | (unique, 0x2200, 1) | (register, 0x40c8, 4), (register, 0x4048, 4) | inferred |
| 362 | 0x4cfeb8 | if ((unique, 0x2200, 1)) goto (ram, 0x4cfed0, 1) |  | (ram, 0x4cfed0, 1), (unique, 0x2200, 1) | inferred |
| 363 | 0x4cfec0 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xa82568, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xa82568, 8) | inferred |
| 364 | 0x4cfec4 | (register, 0x4048, 8) = phi((unique, 0x100003b7, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x100003b7, 8), (register, 0x4048, 8) | inferred |
| 365 | 0x4cfec4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 366 | 0x4cfec4 | (register, 0x40c0, 8) = phi((unique, 0x100003df, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x100003df, 8), (register, 0x40c0, 8) | inferred |
| 367 | 0x4cfec4 | (ram, 0xa82568, 4) = phi((ram, 0xa82568, 4), (ram, 0xa82568, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (ram, 0xa82568, 4) | inferred |
| 368 | 0x4cfecc | *((register, 0x4050, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x7, 4) | exact |
| 369 | 0x4cfecc | (ram, 0x95f838, 4) = indirect((ram, 0x95f838, 4), (const, 0x1b5, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4), (const, 0x1b5, 4) | inferred |
| 370 | 0x4cfecc | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x1b5, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x1b5, 4) | inferred |
| 371 | 0x4cfecc | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x1b5, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x1b5, 4) | inferred |
| 372 | 0x4cfecc | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x1b5, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x1b5, 4) | inferred |
| 373 | 0x4cfecc | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x1b5, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x1b5, 4) | inferred |
| 374 | 0x4cfecc | (ram, 0xa8252c, 4) = indirect((ram, 0xa8252c, 4), (const, 0x1b5, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4), (const, 0x1b5, 4) | inferred |
| 375 | 0x4cfecc | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x1b5, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x1b5, 4) | inferred |
| 376 | 0x4cfecc | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x1b5, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x1b5, 4) | inferred |
| 377 | 0x4cfecc | (ram, 0xa82554, 4) = indirect((ram, 0xa82554, 4), (const, 0x1b5, 4)) | (ram, 0xa82554, 4) | (ram, 0xa82554, 4), (const, 0x1b5, 4) | inferred |
| 378 | 0x4cfecc | (ram, 0xa82558, 4) = indirect((ram, 0xa82558, 4), (const, 0x1b5, 4)) | (ram, 0xa82558, 4) | (ram, 0xa82558, 4), (const, 0x1b5, 4) | inferred |
| 379 | 0x4cfecc | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0x1b5, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0x1b5, 4) | inferred |
| 380 | 0x4cfecc | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x1b5, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x1b5, 4) | inferred |
| 381 | 0x4cfecc | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x1b5, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x1b5, 4) | inferred |
| 382 | 0x4cfecc | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x1b5, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x1b5, 4) | inferred |
| 383 | 0x4cfecc | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x1b5, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x1b5, 4) | inferred |
| 384 | 0x4cfecc | (ram, 0xa825a8, 8) = indirect((ram, 0xa825a8, 8), (const, 0x1b5, 4)) | (ram, 0xa825a8, 8) | (ram, 0xa825a8, 8), (const, 0x1b5, 4) | inferred |
| 385 | 0x4cfecc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1b5, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1b5, 4) | inferred |
| 386 | 0x4cfecc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b5, 4) | inferred |
| 387 | 0x4cfecc | (unique, 0x10000427, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000427, 8) | (register, 0x4048, 8) | inferred |
| 388 | 0x4cfed0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 389 | 0x4cfed0 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 390 | 0x4cfed0 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 391 | 0x4cfed0 | (register, 0x40c8, 8) = phi((unique, 0x10000427, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (unique, 0x10000427, 8), (register, 0x40c8, 8) | inferred |
| 392 | 0x4cfed0 | (ram, 0x95f838, 4) = phi((ram, 0x95f838, 4), (ram, 0x95f838, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4), (ram, 0x95f838, 4) | inferred |
| 393 | 0x4cfed0 | (ram, 0xa82509, 1) = phi((ram, 0xa82509, 1), (ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (ram, 0xa82509, 1) | inferred |
| 394 | 0x4cfed0 | (ram, 0xa82510, 8) = phi((ram, 0xa82510, 8), (ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (ram, 0xa82510, 8) | inferred |
| 395 | 0x4cfed0 | (ram, 0xa82520, 4) = phi((ram, 0xa82520, 4), (ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (ram, 0xa82520, 4) | inferred |
| 396 | 0x4cfed0 | (ram, 0xa82528, 4) = phi((ram, 0xa82528, 4), (ram, 0xa82528, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (ram, 0xa82528, 4) | inferred |
| 397 | 0x4cfed0 | (ram, 0xa8252c, 4) = phi((ram, 0xa8252c, 4), (ram, 0xa8252c, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4), (ram, 0xa8252c, 4) | inferred |
| 398 | 0x4cfed0 | (ram, 0xa82548, 4) = phi((ram, 0xa82548, 4), (ram, 0xa82548, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (ram, 0xa82548, 4) | inferred |
| 399 | 0x4cfed0 | (ram, 0xa8254c, 4) = phi((ram, 0xa8254c, 4), (ram, 0xa8254c, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (ram, 0xa8254c, 4) | inferred |
| 400 | 0x4cfed0 | (ram, 0xa82554, 4) = phi((ram, 0xa82554, 4), (ram, 0xa82554, 4)) | (ram, 0xa82554, 4) | (ram, 0xa82554, 4), (ram, 0xa82554, 4) | inferred |
| 401 | 0x4cfed0 | (ram, 0xa82558, 4) = phi((ram, 0xa82558, 4), (ram, 0xa82558, 4)) | (ram, 0xa82558, 4) | (ram, 0xa82558, 4), (ram, 0xa82558, 4) | inferred |
| 402 | 0x4cfed0 | (ram, 0xa8255c, 4) = phi((ram, 0xa8255c, 4), (ram, 0xa8255c, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (ram, 0xa8255c, 4) | inferred |
| 403 | 0x4cfed0 | (ram, 0xa82560, 4) = phi((ram, 0xa82560, 4), (ram, 0xa82560, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (ram, 0xa82560, 4) | inferred |
| 404 | 0x4cfed0 | (ram, 0xa82568, 4) = phi((ram, 0xa82568, 4), (ram, 0xa82568, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (ram, 0xa82568, 4) | inferred |
| 405 | 0x4cfed0 | (ram, 0xa8256c, 4) = phi((ram, 0xa8256c, 4), (ram, 0xa8256c, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (ram, 0xa8256c, 4) | inferred |
| 406 | 0x4cfed0 | (ram, 0xa825a0, 4) = phi((ram, 0xa825a0, 4), (ram, 0xa825a0, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (ram, 0xa825a0, 4) | inferred |
| 407 | 0x4cfed0 | (ram, 0xa825a8, 8) = phi((ram, 0xa825a8, 8), (ram, 0xa825a8, 8)) | (ram, 0xa825a8, 8) | (ram, 0xa825a8, 8), (ram, 0xa825a8, 8) | inferred |
| 408 | 0x4cfed0 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 409 | 0x4cfed0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 410 | 0x4cfed0 | (unique, 0x10000282, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 411 | 0x4cfed0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000282, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000282, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 412 | 0x4cfed4 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 413 | 0x4cfed4 | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 414 | 0x4cfed8 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4048, 4) | exact |
| 415 | 0x4cfed8 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 416 | 0x4cfedc | (unique, 0x2200, 1) = int_less((register, 0x40c0, 4), (register, 0x4048, 4)) | (unique, 0x2200, 1) | (register, 0x40c0, 4), (register, 0x4048, 4) | inferred |
| 417 | 0x4cfedc | if ((unique, 0x2200, 1)) goto (ram, 0x4cff08, 1) |  | (ram, 0x4cff08, 1), (unique, 0x2200, 1) | inferred |
| 418 | 0x4cfee4 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xa82520, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xa82520, 8) | inferred |
| 419 | 0x4cfefc | (register, 0x40c0, 8) = int_zext((register, 0x4048, 4)) | (register, 0x40c0, 8) | (register, 0x4048, 4) | inferred |
| 420 | 0x4cff00 | (ram, 0xa82568, 4) = copy((ram, 0xa82520, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82520, 4) | inferred |
| 421 | 0x4cff04 | branch((ram, 0x4cff18, 1)) |  | (ram, 0x4cff18, 1) | inferred |
| 422 | 0x4cff04 | (unique, 0x100003af, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100003af, 8) | (register, 0x40c0, 8) | inferred |
| 423 | 0x4cff04 | (unique, 0x100003d7, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100003d7, 8) | (register, 0x40c0, 8) | inferred |
| 424 | 0x4cff08 | (register, 0x40c8, 4) = subpiece((register, 0x40c8, 8), (const, 0x0, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 8), (const, 0x0, 4) | inferred |
| 425 | 0x4cff0c | (unique, 0x2200, 1) = int_less((register, 0x40c8, 4), (register, 0x4048, 4)) | (unique, 0x2200, 1) | (register, 0x40c8, 4), (register, 0x4048, 4) | inferred |
| 426 | 0x4cff0c | if ((unique, 0x2200, 1)) goto (ram, 0x4cff24, 1) |  | (ram, 0x4cff24, 1), (unique, 0x2200, 1) | inferred |
| 427 | 0x4cff14 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xa82568, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xa82568, 8) | inferred |
| 428 | 0x4cff18 | (register, 0x4048, 8) = phi((unique, 0x100003af, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x100003af, 8), (register, 0x4048, 8) | inferred |
| 429 | 0x4cff18 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 430 | 0x4cff18 | (register, 0x40c0, 8) = phi((unique, 0x100003d7, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x100003d7, 8), (register, 0x40c0, 8) | inferred |
| 431 | 0x4cff18 | (ram, 0xa82568, 4) = phi((ram, 0xa82568, 4), (ram, 0xa82568, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (ram, 0xa82568, 4) | inferred |
| 432 | 0x4cff20 | *((register, 0x4050, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x8, 4) | exact |
| 433 | 0x4cff20 | (ram, 0x95f838, 4) = indirect((ram, 0x95f838, 4), (const, 0x1dd, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4), (const, 0x1dd, 4) | inferred |
| 434 | 0x4cff20 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x1dd, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x1dd, 4) | inferred |
| 435 | 0x4cff20 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x1dd, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x1dd, 4) | inferred |
| 436 | 0x4cff20 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x1dd, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x1dd, 4) | inferred |
| 437 | 0x4cff20 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x1dd, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x1dd, 4) | inferred |
| 438 | 0x4cff20 | (ram, 0xa8252c, 4) = indirect((ram, 0xa8252c, 4), (const, 0x1dd, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4), (const, 0x1dd, 4) | inferred |
| 439 | 0x4cff20 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x1dd, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x1dd, 4) | inferred |
| 440 | 0x4cff20 | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x1dd, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x1dd, 4) | inferred |
| 441 | 0x4cff20 | (ram, 0xa82554, 4) = indirect((ram, 0xa82554, 4), (const, 0x1dd, 4)) | (ram, 0xa82554, 4) | (ram, 0xa82554, 4), (const, 0x1dd, 4) | inferred |
| 442 | 0x4cff20 | (ram, 0xa82558, 4) = indirect((ram, 0xa82558, 4), (const, 0x1dd, 4)) | (ram, 0xa82558, 4) | (ram, 0xa82558, 4), (const, 0x1dd, 4) | inferred |
| 443 | 0x4cff20 | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0x1dd, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0x1dd, 4) | inferred |
| 444 | 0x4cff20 | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x1dd, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x1dd, 4) | inferred |
| 445 | 0x4cff20 | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x1dd, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x1dd, 4) | inferred |
| 446 | 0x4cff20 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x1dd, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x1dd, 4) | inferred |
| 447 | 0x4cff20 | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x1dd, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x1dd, 4) | inferred |
| 448 | 0x4cff20 | (ram, 0xa825a8, 8) = indirect((ram, 0xa825a8, 8), (const, 0x1dd, 4)) | (ram, 0xa825a8, 8) | (ram, 0xa825a8, 8), (const, 0x1dd, 4) | inferred |
| 449 | 0x4cff20 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1dd, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1dd, 4) | inferred |
| 450 | 0x4cff20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1dd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1dd, 4) | inferred |
| 451 | 0x4cff20 | (unique, 0x1000041f, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000041f, 8) | (register, 0x4048, 8) | inferred |
| 452 | 0x4cff24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 453 | 0x4cff24 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 454 | 0x4cff24 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 455 | 0x4cff24 | (register, 0x40c8, 8) = phi((unique, 0x1000041f, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (unique, 0x1000041f, 8), (register, 0x40c8, 8) | inferred |
| 456 | 0x4cff24 | (ram, 0x95f838, 4) = phi((ram, 0x95f838, 4), (ram, 0x95f838, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4), (ram, 0x95f838, 4) | inferred |
| 457 | 0x4cff24 | (ram, 0xa82509, 1) = phi((ram, 0xa82509, 1), (ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (ram, 0xa82509, 1) | inferred |
| 458 | 0x4cff24 | (ram, 0xa82510, 8) = phi((ram, 0xa82510, 8), (ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (ram, 0xa82510, 8) | inferred |
| 459 | 0x4cff24 | (ram, 0xa82520, 4) = phi((ram, 0xa82520, 4), (ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (ram, 0xa82520, 4) | inferred |
| 460 | 0x4cff24 | (ram, 0xa82528, 4) = phi((ram, 0xa82528, 4), (ram, 0xa82528, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (ram, 0xa82528, 4) | inferred |
| 461 | 0x4cff24 | (ram, 0xa8252c, 4) = phi((ram, 0xa8252c, 4), (ram, 0xa8252c, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4), (ram, 0xa8252c, 4) | inferred |
| 462 | 0x4cff24 | (ram, 0xa82548, 4) = phi((ram, 0xa82548, 4), (ram, 0xa82548, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (ram, 0xa82548, 4) | inferred |
| 463 | 0x4cff24 | (ram, 0xa8254c, 4) = phi((ram, 0xa8254c, 4), (ram, 0xa8254c, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (ram, 0xa8254c, 4) | inferred |
| 464 | 0x4cff24 | (ram, 0xa82554, 4) = phi((ram, 0xa82554, 4), (ram, 0xa82554, 4)) | (ram, 0xa82554, 4) | (ram, 0xa82554, 4), (ram, 0xa82554, 4) | inferred |
| 465 | 0x4cff24 | (ram, 0xa82558, 4) = phi((ram, 0xa82558, 4), (ram, 0xa82558, 4)) | (ram, 0xa82558, 4) | (ram, 0xa82558, 4), (ram, 0xa82558, 4) | inferred |
| 466 | 0x4cff24 | (ram, 0xa8255c, 4) = phi((ram, 0xa8255c, 4), (ram, 0xa8255c, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (ram, 0xa8255c, 4) | inferred |
| 467 | 0x4cff24 | (ram, 0xa82560, 4) = phi((ram, 0xa82560, 4), (ram, 0xa82560, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (ram, 0xa82560, 4) | inferred |
| 468 | 0x4cff24 | (ram, 0xa82568, 4) = phi((ram, 0xa82568, 4), (ram, 0xa82568, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (ram, 0xa82568, 4) | inferred |
| 469 | 0x4cff24 | (ram, 0xa8256c, 4) = phi((ram, 0xa8256c, 4), (ram, 0xa8256c, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (ram, 0xa8256c, 4) | inferred |
| 470 | 0x4cff24 | (ram, 0xa825a0, 4) = phi((ram, 0xa825a0, 4), (ram, 0xa825a0, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (ram, 0xa825a0, 4) | inferred |
| 471 | 0x4cff24 | (ram, 0xa825a8, 8) = phi((ram, 0xa825a8, 8), (ram, 0xa825a8, 8)) | (ram, 0xa825a8, 8) | (ram, 0xa825a8, 8), (ram, 0xa825a8, 8) | inferred |
| 472 | 0x4cff24 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 473 | 0x4cff24 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 474 | 0x4cff24 | (unique, 0x10000292, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 475 | 0x4cff24 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000292, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000292, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 476 | 0x4cff28 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 477 | 0x4cff28 | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 478 | 0x4cff2c | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4048, 4) | exact |
| 479 | 0x4cff2c | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 480 | 0x4cff30 | (unique, 0x2200, 1) = int_less((register, 0x40c0, 4), (register, 0x4048, 4)) | (unique, 0x2200, 1) | (register, 0x40c0, 4), (register, 0x4048, 4) | inferred |
| 481 | 0x4cff30 | if ((unique, 0x2200, 1)) goto (ram, 0x4cff5c, 1) |  | (ram, 0x4cff5c, 1), (unique, 0x2200, 1) | inferred |
| 482 | 0x4cff38 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xa82520, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xa82520, 8) | inferred |
| 483 | 0x4cff54 | (ram, 0xa82568, 4) = copy((ram, 0xa82520, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82520, 4) | inferred |
| 484 | 0x4cff58 | branch((ram, 0x4cff6c, 1)) |  | (ram, 0x4cff6c, 1) | inferred |
| 485 | 0x4cff58 | (unique, 0x100003a7, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100003a7, 8) | (register, 0x40c0, 8) | inferred |
| 486 | 0x4cff58 | (unique, 0x10000453, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000453, 4) | (register, 0x4048, 4) | inferred |
| 487 | 0x4cff5c | (register, 0x40c8, 4) = subpiece((register, 0x40c8, 8), (const, 0x0, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 8), (const, 0x0, 4) | inferred |
| 488 | 0x4cff60 | (unique, 0x2200, 1) = int_lessequal((register, 0x4048, 4), (register, 0x40c8, 4)) | (unique, 0x2200, 1) | (register, 0x4048, 4), (register, 0x40c8, 4) | inferred |
| 489 | 0x4cff60 | if ((unique, 0x2200, 1)) goto (ram, 0x4cff78, 1) |  | (ram, 0x4cff78, 1), (unique, 0x2200, 1) | inferred |
| 490 | 0x4cff68 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xa82568, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xa82568, 8) | inferred |
| 491 | 0x4cff6c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 492 | 0x4cff6c | (register, 0x4048, 8) = phi((unique, 0x100003a7, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x100003a7, 8), (register, 0x4048, 8) | inferred |
| 493 | 0x4cff6c | (register, 0x40c0, 4) = phi((unique, 0x10000453, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (unique, 0x10000453, 4), (register, 0x40c0, 4) | inferred |
| 494 | 0x4cff6c | (ram, 0xa82568, 4) = phi((ram, 0xa82568, 4), (ram, 0xa82568, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (ram, 0xa82568, 4) | inferred |
| 495 | 0x4cff74 | *((register, 0x4040, 8)) = (const, 0x9, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x9, 4) | exact |
| 496 | 0x4cff74 | (ram, 0x95f838, 4) = indirect((ram, 0x95f838, 4), (const, 0x205, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4), (const, 0x205, 4) | inferred |
| 497 | 0x4cff74 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x205, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x205, 4) | inferred |
| 498 | 0x4cff74 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x205, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x205, 4) | inferred |
| 499 | 0x4cff74 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x205, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x205, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 80 | **Edges:** 112

```mermaid
flowchart TD
    BB0["Block 0\n0x4cfb84\n0x4cfbf8"]
    BB1["Block 1\n0x4cfc30\n0x4cfc3c"]
    BB2["Block 2\n0x4cfc40\n0x4cfc44"]
    BB3["Block 3\n0x4cfc48\n0x4cfc60"]
    BB4["Block 4\n0x4cfc64\n0x4cfc7c"]
    BB5["Block 5\n0x4cfc80\n0x4cfc88"]
    BB6["Block 6\n0x4cfc20\n0x4d01e4"]
    BB7["Block 7\n0x4cfc20\n0x4d01e4"]
    BB8["Block 8\n0x4cfbfc\n0x4cfc1c"]
    BB9["Block 9\n0x4cfc20\n0x4d01e4"]
    BB10["Block 10\n0x4cfc90\n0x4cfc94"]
    BB11["Block 11\n0x4cfcbc\n0x4cfcbc"]
    BB12["Block 12\n0x4cfc98\n0x4cfcb8"]
    BB13["Block 13\n0x4cfcc0\n0x4cfccc"]
    BB14["Block 14\n0x4cfcfc\n0x4cfcfc"]
    BB15["Block 15\n0x4cfd18\n0x4cfd18"]
    BB16["Block 16\n0x4cfd00\n0x4cfd14"]
    BB17["Block 17\n0x4cfcd0\n0x4cfcf8"]
    BB18["Block 18\n0x4cfd1c\n0x4cfd28"]
    BB19["Block 19\n0x4cfd54\n0x4cfd58"]
    BB20["Block 20\n0x4cfd78\n0x4cfd7c"]
    BB21["Block 21\n0x4cfd5c\n0x4cfd74"]
    BB22["Block 22\n0x4cfd2c\n0x4cfd50"]
    BB23["Block 23\n0x4cfd80\n0x4cfd8c"]
    BB24["Block 24\n0x4cfdb8\n0x4cfdbc"]
    BB25["Block 25\n0x4cfdc0\n0x4cfdc4"]
    BB26["Block 26\n0x4cfd90\n0x4cfdb4"]
    BB27["Block 27\n0x4cfdc8\n0x4cfdd0"]
    BB28["Block 28\n0x4cfdd4\n0x4cfde0"]
    BB29["Block 29\n0x4cfe0c\n0x4cfe10"]
    BB30["Block 30\n0x4cfe14\n0x4cfe18"]
    BB31["Block 31\n0x4cfde4\n0x4cfe08"]
    BB32["Block 32\n0x4cfe1c\n0x4cfe24"]
    BB33["Block 33\n0x4cfe28\n0x4cfe34"]
    BB34["Block 34\n0x4cfe60\n0x4cfe64"]
    BB35["Block 35\n0x4cfe68\n0x4cfe6c"]
    BB36["Block 36\n0x4cfe38\n0x4cfe5c"]
    BB37["Block 37\n0x4cfe70\n0x4cfe78"]
    BB38["Block 38\n0x4cfe7c\n0x4cfe88"]
    BB39["Block 39\n0x4cfeb4\n0x4cfeb8"]
    BB40["Block 40\n0x4cfebc\n0x4cfec0"]
    BB41["Block 41\n0x4cfe8c\n0x4cfeb0"]
    BB42["Block 42\n0x4cfec4\n0x4cfecc"]
    BB43["Block 43\n0x4cfed0\n0x4cfedc"]
    BB44["Block 44\n0x4cff08\n0x4cff0c"]
    BB45["Block 45\n0x4cff10\n0x4cff14"]
    BB46["Block 46\n0x4cfee0\n0x4cff04"]
    BB47["Block 47\n0x4cff18\n0x4cff20"]
    BB48["Block 48\n0x4cff24\n0x4cff30"]
    BB49["Block 49\n0x4cff5c\n0x4cff60"]
    BB50["Block 50\n0x4cff64\n0x4cff68"]
    BB51["Block 51\n0x4cff34\n0x4cff58"]
    BB52["Block 52\n0x4cff6c\n0x4cff74"]
    BB53["Block 53\n0x4cff78\n0x4cff88"]
    BB54["Block 54\n0x4d01c8\n0x4d01e4"]
    BB55["Block 55\n0x4cff8c\n0x4cffa0"]
    BB56["Block 56\n0x4d01c8\n0x4d01e4"]
    BB57["Block 57\n0x4cffa4\n0x4cffb0"]
    BB58["Block 58\n0x4d01c8\n0x4d01e4"]
    BB59["Block 59\n0x4cffb4\n0x4d0054"]
    BB60["Block 60\n0x4d0058\n0x4d0068"]
    BB61["Block 61\n0x4d006c\n0x4d0074"]
    BB62["Block 62\n0x4d0078\n0x4d0084"]
    BB63["Block 63\n0x4d0088\n0x4d008c"]
    BB64["Block 64\n0x4d0090\n0x4d00a0"]
    BB65["Block 65\n0x4d00a4\n0x4d00b4"]
    BB66["Block 66\n0x4d00b8\n0x4d00bc"]
    BB67["Block 67\n0x4d00c0\n0x4d00cc"]
    BB68["Block 68\n0x4d00d0\n0x4d00fc"]
    BB69["Block 69\n0x4d00fc\n0x4d00fc"]
    BB70["Block 70\n0x4d00fc\n0x4d0110"]
    BB71["Block 71\n0x4d0114\n0x4d0124"]
    BB72["Block 72\n0x4d0148\n0x4d0148"]
    BB73["Block 73\n0x4d0128\n0x4d0130"]
    BB74["Block 74\n0x4d0134\n0x4d0140"]
    BB75["Block 75\n0x4d0150\n0x4d0150"]
    BB76["Block 76\n0x4d0154\n0x4d0154"]
    BB77["Block 77\n0x4d0158\n0x4d016c"]
    BB78["Block 78\n0x4d0170\n0x4d0184"]
    BB79["Block 79\n0x4d0188\n0x4d01e4"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB4
    BB5 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB31
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB36
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB41
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB46
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB51
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB53
    BB50 -->|"fallthrough"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB58
    BB55 -->|"branch false"| BB58
    BB55 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB68
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB67
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB67
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB67
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB67
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB61
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB70
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB75
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB75
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB79
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cfb84 | 0x4cfbf8 | 0 | 2 |
| 1 | 0x4cfc30 | 0x4cfc3c | 1 | 2 |
| 2 | 0x4cfc40 | 0x4cfc44 | 1 | 2 |
| 3 | 0x4cfc48 | 0x4cfc60 | 1 | 1 |
| 4 | 0x4cfc64 | 0x4cfc7c | 2 | 2 |
| 5 | 0x4cfc80 | 0x4cfc88 | 1 | 2 |
| 6 | 0x4cfc20 | 0x4d01e4 | 1 | 0 |
| 7 | 0x4cfc20 | 0x4d01e4 | 1 | 0 |
| 8 | 0x4cfbfc | 0x4cfc1c | 1 | 2 |
| 9 | 0x4cfc20 | 0x4d01e4 | 1 | 0 |
| 10 | 0x4cfc90 | 0x4cfc94 | 3 | 2 |
| 11 | 0x4cfcbc | 0x4cfcbc | 1 | 1 |
| 12 | 0x4cfc98 | 0x4cfcb8 | 1 | 1 |
| 13 | 0x4cfcc0 | 0x4cfccc | 2 | 2 |
| 14 | 0x4cfcfc | 0x4cfcfc | 1 | 2 |
| 15 | 0x4cfd18 | 0x4cfd18 | 1 | 1 |
| 16 | 0x4cfd00 | 0x4cfd14 | 1 | 1 |
| 17 | 0x4cfcd0 | 0x4cfcf8 | 1 | 1 |
| 18 | 0x4cfd1c | 0x4cfd28 | 3 | 2 |
| 19 | 0x4cfd54 | 0x4cfd58 | 1 | 2 |
| 20 | 0x4cfd78 | 0x4cfd7c | 1 | 1 |
| 21 | 0x4cfd5c | 0x4cfd74 | 1 | 1 |
| 22 | 0x4cfd2c | 0x4cfd50 | 1 | 1 |
| 23 | 0x4cfd80 | 0x4cfd8c | 3 | 2 |
| 24 | 0x4cfdb8 | 0x4cfdbc | 1 | 2 |
| 25 | 0x4cfdc0 | 0x4cfdc4 | 1 | 1 |
| 26 | 0x4cfd90 | 0x4cfdb4 | 1 | 1 |
| 27 | 0x4cfdc8 | 0x4cfdd0 | 2 | 1 |
| 28 | 0x4cfdd4 | 0x4cfde0 | 2 | 2 |
| 29 | 0x4cfe0c | 0x4cfe10 | 1 | 2 |
| 30 | 0x4cfe14 | 0x4cfe18 | 1 | 1 |
| 31 | 0x4cfde4 | 0x4cfe08 | 1 | 1 |
| 32 | 0x4cfe1c | 0x4cfe24 | 2 | 1 |
| 33 | 0x4cfe28 | 0x4cfe34 | 2 | 2 |
| 34 | 0x4cfe60 | 0x4cfe64 | 1 | 2 |
| 35 | 0x4cfe68 | 0x4cfe6c | 1 | 1 |
| 36 | 0x4cfe38 | 0x4cfe5c | 1 | 1 |
| 37 | 0x4cfe70 | 0x4cfe78 | 2 | 1 |
| 38 | 0x4cfe7c | 0x4cfe88 | 2 | 2 |
| 39 | 0x4cfeb4 | 0x4cfeb8 | 1 | 2 |
| 40 | 0x4cfebc | 0x4cfec0 | 1 | 1 |
| 41 | 0x4cfe8c | 0x4cfeb0 | 1 | 1 |
| 42 | 0x4cfec4 | 0x4cfecc | 2 | 1 |
| 43 | 0x4cfed0 | 0x4cfedc | 2 | 2 |
| 44 | 0x4cff08 | 0x4cff0c | 1 | 2 |
| 45 | 0x4cff10 | 0x4cff14 | 1 | 1 |
| 46 | 0x4cfee0 | 0x4cff04 | 1 | 1 |
| 47 | 0x4cff18 | 0x4cff20 | 2 | 1 |
| 48 | 0x4cff24 | 0x4cff30 | 2 | 2 |
| 49 | 0x4cff5c | 0x4cff60 | 1 | 2 |
| 50 | 0x4cff64 | 0x4cff68 | 1 | 1 |
| 51 | 0x4cff34 | 0x4cff58 | 1 | 1 |
| 52 | 0x4cff6c | 0x4cff74 | 2 | 1 |
| 53 | 0x4cff78 | 0x4cff88 | 2 | 2 |
| 54 | 0x4d01c8 | 0x4d01e4 | 1 | 0 |
| 55 | 0x4cff8c | 0x4cffa0 | 1 | 2 |
| 56 | 0x4d01c8 | 0x4d01e4 | 1 | 0 |
| 57 | 0x4cffa4 | 0x4cffb0 | 1 | 2 |
| 58 | 0x4d01c8 | 0x4d01e4 | 1 | 0 |
| 59 | 0x4cffb4 | 0x4d0054 | 1 | 2 |
| 60 | 0x4d0058 | 0x4d0068 | 1 | 1 |
| 61 | 0x4d006c | 0x4d0074 | 2 | 2 |
| 62 | 0x4d0078 | 0x4d0084 | 1 | 2 |
| 63 | 0x4d0088 | 0x4d008c | 1 | 2 |
| 64 | 0x4d0090 | 0x4d00a0 | 1 | 2 |
| 65 | 0x4d00a4 | 0x4d00b4 | 1 | 2 |
| 66 | 0x4d00b8 | 0x4d00bc | 1 | 1 |
| 67 | 0x4d00c0 | 0x4d00cc | 6 | 2 |
| 68 | 0x4d00d0 | 0x4d00fc | 2 | 2 |
| 69 | 0x4d00fc | 0x4d00fc | 1 | 1 |
| 70 | 0x4d00fc | 0x4d0110 | 2 | 2 |
| 71 | 0x4d0114 | 0x4d0124 | 1 | 2 |
| 72 | 0x4d0148 | 0x4d0148 | 1 | 1 |
| 73 | 0x4d0128 | 0x4d0130 | 1 | 2 |
| 74 | 0x4d0134 | 0x4d0140 | 1 | 1 |
| 75 | 0x4d0150 | 0x4d0150 | 4 | 2 |
| 76 | 0x4d0154 | 0x4d0154 | 1 | 1 |
| 77 | 0x4d0158 | 0x4d016c | 2 | 2 |
| 78 | 0x4d0170 | 0x4d0184 | 1 | 1 |
| 79 | 0x4d0188 | 0x4d01e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 76 | **Edges:** 114

```mermaid
flowchart TD
    BB0["Block 0\n0x4cfb84\n0x4cfbfb"]
    BB1["Block 1\n0x4cfbfc\n0x4cfc1f"]
    BB2["Block 2\n0x4cfc20\n0x4cfc2f"]
    BB3["Block 3\n0x4cfc30\n0x4cfc3f"]
    BB4["Block 4\n0x4cfc40\n0x4cfc47"]
    BB5["Block 5\n0x4cfc48\n0x4cfc63"]
    BB6["Block 6\n0x4cfc64\n0x4cfc7f"]
    BB7["Block 7\n0x4cfc80\n0x4cfc8b"]
    BB8["Block 8\n0x4cfc8c\n0x4cfc8f"]
    BB9["Block 9\n0x4cfc90\n0x4cfc97"]
    BB10["Block 10\n0x4cfc98\n0x4cfcbb"]
    BB11["Block 11\n0x4cfcbc\n0x4cfcbf"]
    BB12["Block 12\n0x4cfcc0\n0x4cfccf"]
    BB13["Block 13\n0x4cfcd0\n0x4cfcfb"]
    BB14["Block 14\n0x4cfcfc\n0x4cfcff"]
    BB15["Block 15\n0x4cfd00\n0x4cfd17"]
    BB16["Block 16\n0x4cfd18\n0x4cfd1b"]
    BB17["Block 17\n0x4cfd1c\n0x4cfd2b"]
    BB18["Block 18\n0x4cfd2c\n0x4cfd53"]
    BB19["Block 19\n0x4cfd54\n0x4cfd5b"]
    BB20["Block 20\n0x4cfd5c\n0x4cfd77"]
    BB21["Block 21\n0x4cfd78\n0x4cfd7f"]
    BB22["Block 22\n0x4cfd80\n0x4cfd8f"]
    BB23["Block 23\n0x4cfd90\n0x4cfdb7"]
    BB24["Block 24\n0x4cfdb8\n0x4cfdbf"]
    BB25["Block 25\n0x4cfdc0\n0x4cfdc7"]
    BB26["Block 26\n0x4cfdc8\n0x4cfdd3"]
    BB27["Block 27\n0x4cfdd4\n0x4cfde3"]
    BB28["Block 28\n0x4cfde4\n0x4cfe0b"]
    BB29["Block 29\n0x4cfe0c\n0x4cfe13"]
    BB30["Block 30\n0x4cfe14\n0x4cfe1b"]
    BB31["Block 31\n0x4cfe1c\n0x4cfe27"]
    BB32["Block 32\n0x4cfe28\n0x4cfe37"]
    BB33["Block 33\n0x4cfe38\n0x4cfe5f"]
    BB34["Block 34\n0x4cfe60\n0x4cfe67"]
    BB35["Block 35\n0x4cfe68\n0x4cfe6f"]
    BB36["Block 36\n0x4cfe70\n0x4cfe7b"]
    BB37["Block 37\n0x4cfe7c\n0x4cfe8b"]
    BB38["Block 38\n0x4cfe8c\n0x4cfeb3"]
    BB39["Block 39\n0x4cfeb4\n0x4cfebb"]
    BB40["Block 40\n0x4cfebc\n0x4cfec3"]
    BB41["Block 41\n0x4cfec4\n0x4cfecf"]
    BB42["Block 42\n0x4cfed0\n0x4cfedf"]
    BB43["Block 43\n0x4cfee0\n0x4cff07"]
    BB44["Block 44\n0x4cff08\n0x4cff0f"]
    BB45["Block 45\n0x4cff10\n0x4cff17"]
    BB46["Block 46\n0x4cff18\n0x4cff23"]
    BB47["Block 47\n0x4cff24\n0x4cff33"]
    BB48["Block 48\n0x4cff34\n0x4cff5b"]
    BB49["Block 49\n0x4cff5c\n0x4cff63"]
    BB50["Block 50\n0x4cff64\n0x4cff6b"]
    BB51["Block 51\n0x4cff6c\n0x4cff77"]
    BB52["Block 52\n0x4cff78\n0x4cff8b"]
    BB53["Block 53\n0x4cff8c\n0x4cffa3"]
    BB54["Block 54\n0x4cffa4\n0x4cffb3"]
    BB55["Block 55\n0x4cffb4\n0x4d0057"]
    BB56["Block 56\n0x4d0058\n0x4d006b"]
    BB57["Block 57\n0x4d006c\n0x4d0077"]
    BB58["Block 58\n0x4d0078\n0x4d0087"]
    BB59["Block 59\n0x4d0088\n0x4d008f"]
    BB60["Block 60\n0x4d0090\n0x4d00a3"]
    BB61["Block 61\n0x4d00a4\n0x4d00b7"]
    BB62["Block 62\n0x4d00b8\n0x4d00bf"]
    BB63["Block 63\n0x4d00c0\n0x4d00cf"]
    BB64["Block 64\n0x4d00d0\n0x4d0113"]
    BB65["Block 65\n0x4d0114\n0x4d0127"]
    BB66["Block 66\n0x4d0128\n0x4d0133"]
    BB67["Block 67\n0x4d0134\n0x4d0143"]
    BB68["Block 68\n0x4d0144\n0x4d0147"]
    BB69["Block 69\n0x4d0148\n0x4d014b"]
    BB70["Block 70\n0x4d014c\n0x4d0153"]
    BB71["Block 71\n0x4d0154\n0x4d0157"]
    BB72["Block 72\n0x4d0158\n0x4d016f"]
    BB73["Block 73\n0x4d0170\n0x4d0187"]
    BB74["Block 74\n0x4d0188\n0x4d01c7"]
    BB75["Block 75\n0x4d01c8\n0x4d01e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB75
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB2
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB22
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB26
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB31
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB36
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB41
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB46
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB51
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB75
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB75
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB75
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB64
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB63
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB63
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB63
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB63
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB57
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB70
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB69
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB70
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB71
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB72
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cfb84 | 0x4cfbfb | 30 |
| 1 | 0x4cfbfc | 0x4cfc1f | 9 |
| 2 | 0x4cfc20 | 0x4cfc2f | 4 |
| 3 | 0x4cfc30 | 0x4cfc3f | 4 |
| 4 | 0x4cfc40 | 0x4cfc47 | 2 |
| 5 | 0x4cfc48 | 0x4cfc63 | 7 |
| 6 | 0x4cfc64 | 0x4cfc7f | 7 |
| 7 | 0x4cfc80 | 0x4cfc8b | 3 |
| 8 | 0x4cfc8c | 0x4cfc8f | 1 |
| 9 | 0x4cfc90 | 0x4cfc97 | 2 |
| 10 | 0x4cfc98 | 0x4cfcbb | 9 |
| 11 | 0x4cfcbc | 0x4cfcbf | 1 |
| 12 | 0x4cfcc0 | 0x4cfccf | 4 |
| 13 | 0x4cfcd0 | 0x4cfcfb | 11 |
| 14 | 0x4cfcfc | 0x4cfcff | 1 |
| 15 | 0x4cfd00 | 0x4cfd17 | 6 |
| 16 | 0x4cfd18 | 0x4cfd1b | 1 |
| 17 | 0x4cfd1c | 0x4cfd2b | 4 |
| 18 | 0x4cfd2c | 0x4cfd53 | 10 |
| 19 | 0x4cfd54 | 0x4cfd5b | 2 |
| 20 | 0x4cfd5c | 0x4cfd77 | 7 |
| 21 | 0x4cfd78 | 0x4cfd7f | 2 |
| 22 | 0x4cfd80 | 0x4cfd8f | 4 |
| 23 | 0x4cfd90 | 0x4cfdb7 | 10 |
| 24 | 0x4cfdb8 | 0x4cfdbf | 2 |
| 25 | 0x4cfdc0 | 0x4cfdc7 | 2 |
| 26 | 0x4cfdc8 | 0x4cfdd3 | 3 |
| 27 | 0x4cfdd4 | 0x4cfde3 | 4 |
| 28 | 0x4cfde4 | 0x4cfe0b | 10 |
| 29 | 0x4cfe0c | 0x4cfe13 | 2 |
| 30 | 0x4cfe14 | 0x4cfe1b | 2 |
| 31 | 0x4cfe1c | 0x4cfe27 | 3 |
| 32 | 0x4cfe28 | 0x4cfe37 | 4 |
| 33 | 0x4cfe38 | 0x4cfe5f | 10 |
| 34 | 0x4cfe60 | 0x4cfe67 | 2 |
| 35 | 0x4cfe68 | 0x4cfe6f | 2 |
| 36 | 0x4cfe70 | 0x4cfe7b | 3 |
| 37 | 0x4cfe7c | 0x4cfe8b | 4 |
| 38 | 0x4cfe8c | 0x4cfeb3 | 10 |
| 39 | 0x4cfeb4 | 0x4cfebb | 2 |
| 40 | 0x4cfebc | 0x4cfec3 | 2 |
| 41 | 0x4cfec4 | 0x4cfecf | 3 |
| 42 | 0x4cfed0 | 0x4cfedf | 4 |
| 43 | 0x4cfee0 | 0x4cff07 | 10 |
| 44 | 0x4cff08 | 0x4cff0f | 2 |
| 45 | 0x4cff10 | 0x4cff17 | 2 |
| 46 | 0x4cff18 | 0x4cff23 | 3 |
| 47 | 0x4cff24 | 0x4cff33 | 4 |
| 48 | 0x4cff34 | 0x4cff5b | 10 |
| 49 | 0x4cff5c | 0x4cff63 | 2 |
| 50 | 0x4cff64 | 0x4cff6b | 2 |
| 51 | 0x4cff6c | 0x4cff77 | 3 |
| 52 | 0x4cff78 | 0x4cff8b | 5 |
| 53 | 0x4cff8c | 0x4cffa3 | 6 |
| 54 | 0x4cffa4 | 0x4cffb3 | 4 |
| 55 | 0x4cffb4 | 0x4d0057 | 41 |
| 56 | 0x4d0058 | 0x4d006b | 5 |
| 57 | 0x4d006c | 0x4d0077 | 3 |
| 58 | 0x4d0078 | 0x4d0087 | 4 |
| 59 | 0x4d0088 | 0x4d008f | 2 |
| 60 | 0x4d0090 | 0x4d00a3 | 5 |
| 61 | 0x4d00a4 | 0x4d00b7 | 5 |
| 62 | 0x4d00b8 | 0x4d00bf | 2 |
| 63 | 0x4d00c0 | 0x4d00cf | 4 |
| 64 | 0x4d00d0 | 0x4d0113 | 17 |
| 65 | 0x4d0114 | 0x4d0127 | 5 |
| 66 | 0x4d0128 | 0x4d0133 | 3 |
| 67 | 0x4d0134 | 0x4d0143 | 4 |
| 68 | 0x4d0144 | 0x4d0147 | 1 |
| 69 | 0x4d0148 | 0x4d014b | 1 |
| 70 | 0x4d014c | 0x4d0153 | 2 |
| 71 | 0x4d0154 | 0x4d0157 | 1 |
| 72 | 0x4d0158 | 0x4d016f | 6 |
| 73 | 0x4d0170 | 0x4d0187 | 6 |
| 74 | 0x4d0188 | 0x4d01c7 | 16 |
| 75 | 0x4d01c8 | 0x4d01e7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 8 |
| 0 | 9 |
| 0 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 13 | 17 |
| 13 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 18 | 22 |
| 18 | 23 |
| 23 | 24 |
| 24 | 25 |
| 23 | 26 |
| 23 | 27 |
| 23 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |
| 28 | 32 |
| 28 | 33 |
| 33 | 34 |
| 34 | 35 |
| 33 | 36 |
| 33 | 37 |
| 33 | 38 |
| 38 | 39 |
| 39 | 40 |
| 38 | 41 |
| 38 | 42 |
| 38 | 43 |
| 43 | 44 |
| 44 | 45 |
| 43 | 46 |
| 43 | 47 |
| 43 | 48 |
| 48 | 49 |
| 49 | 50 |
| 48 | 51 |
| 48 | 52 |
| 48 | 53 |
| 53 | 55 |
| 55 | 57 |
| 53 | 58 |
| 57 | 59 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 61 | 67 |
| 59 | 68 |
| 70 | 71 |
| 71 | 72 |
| 71 | 73 |
| 73 | 74 |
| 70 | 75 |
| 75 | 76 |
| 75 | 77 |
| 77 | 78 |
| 77 | 79 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x3287e0, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x328460, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x324510, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| global_write | addr: (unique, 0x100004a0, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x4d0348, 8) |
| global_write | addr: (unique, 0x1000035f, 8) |
| global_write | addr: (unique, 0x10000367, 8) |
| global_write | addr: (unique, 0x1000036f, 8) |
| global_write | addr: (unique, 0x10000377, 8) |
| global_write | addr: (unique, 0x100004b0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartOffensiveGangWar["StartOffensiveGangWar"]
    Update_caller["Update"]
    Update_caller --> StartOffensiveGangWar
    FindPlayerCoors_callee["FindPlayerCoors"]
    StartOffensiveGangWar -->|"call"| FindPlayerCoors_callee
    GetZoneInfo_callee["GetZoneInfo"]
    StartOffensiveGangWar -->|"call"| GetZoneInfo_callee
    Get_callee["Get"]
    StartOffensiveGangWar -->|"call"| Get_callee
    AddMessage_callee["AddMessage"]
    StartOffensiveGangWar -->|"call"| AddMessage_callee
    Get_callee["Get"]
    StartOffensiveGangWar -->|"call"| Get_callee
    AddToPreviousBriefArray_callee["AddToPreviousBriefArray"]
    StartOffensiveGangWar -->|"call"| AddToPreviousBriefArray_callee
    IsPlayer_callee["IsPlayer"]
    StartOffensiveGangWar -->|"call"| IsPlayer_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    StartOffensiveGangWar -->|"call"| FindActiveTaskByType_callee
    GetStatValue_callee["GetStatValue"]
    StartOffensiveGangWar -->|"call"| GetStatValue_callee
    TellGangMembersTo_callee["TellGangMembersTo"]
    StartOffensiveGangWar -->|"call"| TellGangMembersTo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGangWars` | `0x4d0fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4cfba8` | No | Yes | FindPlayerCoors |
| `GetZoneInfo` | `CTheZones` | `0x3287e0` | `0x4cfbc4` | No | Yes | GetZoneInfo |
| `Get` | `CText` | `0x319730` | `0x4cffcc` | No | Yes | Get |
| `AddMessage` | `CMessages` | `0x328460` | `0x4cffe8` | No | Yes | AddMessage |
| `Get` | `CText` | `0x319730` | `0x4cfff4` | No | Yes | Get |
| `AddToPreviousBriefArray` | `CMessages` | `0x324510` | `0x4d001c` | No | Yes | AddToPreviousBriefArray |
| `IsPlayer` | `CPed` | `0x328750` | `0x4d0088` | No | Yes | IsPlayer |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x4d00b0` | No | Yes | FindActiveTaskByType |
| `GetStatValue` | `CStats` | `0x32a930` | `0x4d0108` | No | Yes | GetStatValue |
| `TellGangMembersTo` | `CGangWars` | `0x4d0348` | `0x4d018c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871de0` | — | — | INDIRECTION | No | Yes |
| `0x8b56d8` | — | — | DATA | No | Yes |
| `0x4d10d4` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |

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

