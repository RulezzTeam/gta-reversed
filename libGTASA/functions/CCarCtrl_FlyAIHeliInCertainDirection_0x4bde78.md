# Function: `FlyAIHeliInCertainDirection`

> **Qualified Name:** `CCarCtrl::FlyAIHeliInCertainDirection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bde78` |
| **Signature** | `void FlyAIHeliInCertainDirection(CHeli * pHeli, float Orientation, float Distance, bool bSlowDownAtTarget)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 553 |
| **Body Range** | `0x4bde78` .. `0x4be71b` |

## Function Metadata

**Comment:**

carctrl.cpp:11027
DWARF DIE: 502516
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4bde78
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void FlyAIHeliInCertainDirection(CHeli * pHeli, float Orientation, float Distance, bool bSlowDownAtTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   | /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   12   float   4   pad   ""
   16   CVector   12   m_vecNormal   ""
   28   float   4   pad2   ""
   32   ColData   3   m_dataA   ""
   35   ColData   3   m_dataB   ""
   40   float   4   m_fDepth   ""
}
Length: 44 Alignment: 4
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: char | char
 * TYPE: CVehicle * | CVehicle
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: uint | uint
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
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: CHeli * | CHeli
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
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:11027
   DWARF DIE: 502516
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::FlyAIHeliInCertainDirection
               (CHeli *pHeli,float Orientation,float Distance,bool bSlowDownAtTarget)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  char cVar3;
  CVehicle *pCVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  CVehicleFlags CVar8;
  CMatrix *pCVar9;
  float *pfVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  float fVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  float fVar26;
  float fVar27;
  RwV3d local_e8;
  CVector local_d8;
  CVector local_c8;
  CVector local_b8;
  CEntity *pCStack_a8;
  CColPoint local_a0;
  
                    /* Unresolved local var: bool bNewsHeliIsClose@[???]
                       Unresolved local var: float HeliOrientation@[???]
                       Unresolved local var: float PredictedHeight@[???]
                       Unresolved local var: float HeightDiff@[???]
                       Unresolved local var: float OrientationDiff@[???]
                       Unresolved local var: float ThrottleExtra@[???]
                       Unresolved local var: UInt32 TimeThingNew@[???]
                       Unresolved local var: UInt32 TimeThingOld@[???] */
  cVar3 = (pHeli->super_CAutomobile).super_CVehicle.AutoPilot.Mission;
                    /* Begin: inline float Magnitude2D(CVector * this) */
  if (((cVar3 == ')') &&
      (fVar11 = (float)NEON_ucvtf((uint)(pHeli->super_CAutomobile).super_CVehicle.AutoPilot.
                                        TargetReachedDist), Distance < fVar11)) &&
     (fVar14 = (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.
               x,
     fVar11 = (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.y
     , SQRT(fVar11 * fVar11 + fVar14 * fVar14) < 0.01)) {
    Orientation = Orientation + 1.5707964;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline uint32 GetPreviousTimeInMilliseconds(void) */
  uVar7 = (uint)(pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.RandomSeed;
  if ((CTimer::m_snTimeInMilliseconds + uVar7) % 500 <
      (CTimer::m_snPreviousTimeInMilliseconds + uVar7) % 500) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CVector Forward@[???]
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: CVector TargetPos@[???]
                       Unresolved local var: CVector Pos@[???]
                       Unresolved local var: float MSpeed@[???]
                       Unresolved local var: float ScanLength@[???]
                       Unresolved local var: CVector MoveVec@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
             super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
    pCVar2 = &(pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
              super_CPlaceable.m_transform;
    pHeli->m_DesiredHeight = pHeli->m_LowestFlightHeight;
    pCVar1 = pCVar2;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar9->tx;
    }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_b8.super_RwV3d.x =
         (pCVar1->m_translate).super_RwV3d.x +
         (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.x *
         50.0;
    local_b8.super_RwV3d.y =
         *(float *)((long)&(pCVar1->m_translate).super_RwV3d + 4) +
         (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.y *
         50.0;
    local_b8.super_RwV3d.z =
         *(float *)((long)&(pCVar1->m_translate).super_RwV3d + 8) +
         (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z *
         50.0;
                    /* Begin: inline float Cos(float f) */
    fVar11 = cosf(Orientation);
                    /* Begin: inline float Sin(float f) */
    fVar14 = sinf(Orientation);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_c8.super_RwV3d.z = -1.0;
    local_c8.super_RwV3d.x = fVar11;
    local_c8.super_RwV3d.y = fVar14;
    CVector::Normalise(&local_c8);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_d8.super_RwV3d.x = local_b8.super_RwV3d.x + local_c8.super_RwV3d.x * 60.0;
    local_d8.super_RwV3d.y = local_b8.super_RwV3d.y + local_c8.super_RwV3d.y * 60.0;
    local_d8.super_RwV3d.z = local_b8.super_RwV3d.z + local_c8.super_RwV3d.z * 60.0;
    bVar6 = CWorld::ProcessLineOfSight
                      (&local_b8,&local_d8,&local_a0,&pCStack_a8,true,false,false,false,false,false,
                       false,true);
    if (bVar6) {
                    /* Begin: inline float Max(float v1, float v2) */
      pHeli->m_DesiredHeight = pHeli->m_DesiredHeight;
    }
    local_c8.super_RwV3d.z = 0.0;
    fVar15 = (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
    fVar16 = (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
    CVar8 = (pHeli->super_CAutomobile).super_CVehicle.m_nVehicleFlags;
    pHeli->m_bStopFlyingForAWhile = true;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar26 = 0.0;
    fVar27 = 30.0;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    if (((ulong)CVar8 & 0x8000000000) != 0) {
      fVar27 = 5.0;
    }
                    /* Begin: inline float Sqrt(float f) */
    fVar27 = fVar27 + SQRT(fVar16 * fVar16 + fVar15 * fVar15 + 0.0) * 100.0;
    local_d8.super_RwV3d.x = local_b8.super_RwV3d.x + fVar27 * fVar11;
    local_d8.super_RwV3d.y = local_b8.super_RwV3d.y + fVar27 * fVar14;
    local_d8.super_RwV3d.z = local_b8.super_RwV3d.z + fVar27 * 0.0;
    local_c8.super_RwV3d.x = fVar11;
    local_c8.super_RwV3d.y = fVar14;
    bVar6 = CWorld::ProcessLineOfSight
                      (&local_b8,&local_d8,&local_a0,&pCStack_a8,true,false,false,false,false,false,
                       false,true);
    if (bVar6) {
                    /* Begin: lexical_block_3_11 - Disjoint
                       Unresolved local var: CVector HeliRight@[???]
                       Unresolved local var: float RightDist@[???]
                       Unresolved local var: float LeftDist@[???] */
      pCVar9 = (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
               super_CPlaceable.m_pMat;
      local_e8.x = pCVar9->xx;
      local_e8.y = pCVar9->yx;
      local_e8.z = 0.0;
      CVector::Normalise((CVector *)&local_e8);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
               super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      pCVar1 = pCVar2;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar9->tx;
      }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      local_b8.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x + local_e8.x * 10.0;
      local_b8.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y + local_e8.y * 10.0;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      local_b8.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z + local_e8.z * 10.0;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      local_d8.super_RwV3d.x = local_b8.super_RwV3d.x + local_c8.super_RwV3d.x * fVar27;
      local_d8.super_RwV3d.y = local_b8.super_RwV3d.y + local_c8.super_RwV3d.y * fVar27;
      local_d8.super_RwV3d.z = local_b8.super_RwV3d.z + local_c8.super_RwV3d.z * fVar27;
      bVar6 = CWorld::ProcessLineOfSight
                        (&pCVar1->m_translate,&local_b8,&local_a0,&pCStack_a8,true,false,false,false
                         ,false,false,false,true);
      if (!bVar6) {
        bVar6 = CWorld::ProcessLineOfSight
                          (&local_b8,&local_d8,&local_a0,&pCStack_a8,true,false,false,false,false,
                           false,false,true);
        if (bVar6) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Sqrt(float f) */
          fVar26 = SQRT((local_a0.m_vecPosition.super_RwV3d.y - local_b8.super_RwV3d.y) *
                        (local_a0.m_vecPosition.super_RwV3d.y - local_b8.super_RwV3d.y) +
                        (local_a0.m_vecPosition.super_RwV3d.x - local_b8.super_RwV3d.x) *
                        (local_a0.m_vecPosition.super_RwV3d.x - local_b8.super_RwV3d.x) +
                        (local_a0.m_vecPosition.super_RwV3d.z - local_b8.super_RwV3d.z) *
                        (local_a0.m_vecPosition.super_RwV3d.z - local_b8.super_RwV3d.z));
        }
        else {
          fVar26 = 1000.0;
        }
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
               super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar9->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_b8.super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x - local_e8.x * 10.0;
      local_b8.super_RwV3d.y = (pCVar2->m_translate).super_RwV3d.y - local_e8.y * 10.0;
      local_b8.super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z - local_e8.z * 10.0;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      local_d8.super_RwV3d.x = local_b8.super_RwV3d.x + local_c8.super_RwV3d.x * fVar27;
      local_d8.super_RwV3d.y = local_b8.super_RwV3d.y + local_c8.super_RwV3d.y * fVar27;
      local_d8.super_RwV3d.z = local_b8.super_RwV3d.z + local_c8.super_RwV3d.z * fVar27;
      bVar6 = CWorld::ProcessLineOfSight
                        (&pCVar2->m_translate,&local_b8,&local_a0,&pCStack_a8,true,false,false,false
                         ,false,false,false,true);
      fVar11 = 0.0;
      if (!bVar6) {
        bVar6 = CWorld::ProcessLineOfSight
                          (&local_b8,&local_d8,&local_a0,&pCStack_a8,true,false,false,false,false,
                           false,false,true);
        if (bVar6) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Sqrt(float f) */
          fVar11 = SQRT((local_a0.m_vecPosition.super_RwV3d.y - local_b8.super_RwV3d.y) *
                        (local_a0.m_vecPosition.super_RwV3d.y - local_b8.super_RwV3d.y) +
                        (local_a0.m_vecPosition.super_RwV3d.x - local_b8.super_RwV3d.x) *
                        (local_a0.m_vecPosition.super_RwV3d.x - local_b8.super_RwV3d.x) +
                        (local_a0.m_vecPosition.super_RwV3d.z - local_b8.super_RwV3d.z) *
                        (local_a0.m_vecPosition.super_RwV3d.z - local_b8.super_RwV3d.z));
        }
        else {
          fVar11 = 1000.0;
        }
      }
      fVar14 = 0.5;
      if (fVar11 <= fVar26) {
        fVar14 = -0.5;
      }
      pHeli->m_fRollControl = fVar14;
    }
    else {
      pHeli->m_bStopFlyingForAWhile = false;
      pHeli->m_fRollControl = 0.0;
    }
    cVar3 = (pHeli->super_CAutomobile).super_CVehicle.AutoPilot.Mission;
  }
  if (cVar3 == '0') {
    pHeli->m_bStopFlyingForAWhile = false;
    pHeli->m_fRollControl = 0.0;
  }
  pCVar9 = (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
           m_pMat;
  fVar11 = CGeneral::GetATanOfXY(pCVar9->xy,pCVar9->yy);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar9 = (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
           m_pMat;
  pCVar2 = &(pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable
            .m_transform;
  pCVar1 = pCVar2;
  if (pCVar9 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar9->tx;
  }
  fVar27 = 10.0;
  fVar14 = pHeli->m_DesiredHeight -
           ((pCVar1->m_translate).super_RwV3d.z +
           (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z *
           100.0);
  if (fVar14 <= 0.0) {
    fVar27 = 5.0;
  }
  pHeli->m_fThrottleControl = fVar14 / fVar27 + 0.0;
                    /* Begin: inline int32 GetRandomNumber(void) */
  uVar7 = rand();
                    /* Begin: inline float Max(float v1, float v2) */
  fVar27 = pHeli->m_fThrottleControl + (float)(int)((uVar7 & 0xf) - 7) * 0.002;
                    /* Begin: inline float Min(float v1, float v2) */
  fVar14 = (float)NEON_fminnm(fVar27,0x3f800000);
  pHeli->m_fThrottleControl = fVar14;
  for (fVar14 = Orientation - fVar11; 3.1415927 < fVar14; fVar14 = fVar14 + -6.2831855) {
  }
  for (; fVar14 < -3.1415927; fVar14 = fVar14 + 6.2831855) {
  }
  fVar14 = fVar14 * -2.0;
  fVar15 = -1.0;
  fVar26 = -1.0;
  fVar16 = fVar14;
  if (1.0 <= fVar14) {
    fVar16 = 1.0;
  }
  if (-1.0 <= fVar16) {
    fVar15 = 1.0;
  }
  bVar6 = true;
  bVar5 = false;
  if (fVar14 < 1.0) {
    bVar6 = false;
    bVar5 = true;
    if (!NAN(fVar16)) {
      bVar6 = fVar16 < -1.0;
      bVar5 = false;
    }
  }
  fVar16 = -0.8;
  if (bVar6 == bVar5) {
    fVar15 = fVar14;
  }
  pHeli->m_fYawControl = fVar15;
  if ((Distance <= 60.0) && (bSlowDownAtTarget)) {
                    /* Begin: lexical_block_9
                       Unresolved local var: float FutureDist@[???]
                       Unresolved local var: float Dist2@[???]
                       Unresolved local var: CVector FutureCoors@[???]
                       Unresolved local var: CVector FutureDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
             super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    pCVar4 = &(pHeli->super_CAutomobile).super_CVehicle;
    uVar12 = (pCVar4->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    uVar13 = (pCVar4->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar9->tx;
    }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    uVar22 = (pCVar2->m_translate).super_RwV3d.x;
    uVar23 = (pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    pCVar4 = &(pHeli->super_CAutomobile).super_CVehicle;
    uVar24 = (pCVar4->AutoPilot).TargetCoors.super_RwV3d.x;
    uVar25 = (pCVar4->AutoPilot).TargetCoors.super_RwV3d.y;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar15 = ((float)uVar22 + (float)uVar12 * 50.0) - (float)uVar24;
    fVar16 = ((float)uVar23 + (float)uVar13 * 50.0) - (float)uVar25;
    fVar14 = (float)NEON_ucvtf((uint)(pHeli->super_CAutomobile).super_CVehicle.AutoPilot.
                                     TargetReachedDist);
    fVar15 = SQRT(fVar15 * fVar15 + fVar16 * fVar16 + 0.0) - fVar14;
    if (fVar15 < 0.0) {
      fVar16 = pHeli->m_fPitchControl;
      goto LAB_004be4e0;
    }
    fVar16 = (fVar15 * -0.8) / (30.0 - fVar14);
  }
  pHeli->m_fPitchControl = fVar16;
LAB_004be4e0:
  pfVar10 = &pHeli->m_fPitchControl;
  fVar27 = fVar27 + -0.5;
  if (fVar16 < 0.0) {
                    /* Begin: lexical_block_10
                       Unresolved local var: float AngleDiff@[???] */
    for (fVar11 = fVar11 - Orientation; fVar11 < -3.1415927; fVar11 = fVar11 + 6.2831855) {
    }
    for (; 3.1415927 < fVar11; fVar11 = fVar11 + -6.2831855) {
    }
    fVar14 = ABS(fVar11) / -0.47123894 + 1.0;
    if (fVar14 <= 0.0) {
      fVar14 = 0.0;
    }
    fVar16 = fVar14 * fVar16;
    *pfVar10 = fVar16;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    if ((1.5707964 < ABS(fVar11)) &&
       (pCVar9 = (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                 super_CPlaceable.m_pMat, pCVar4 = &(pHeli->super_CAutomobile).super_CVehicle,
       uVar17 = (pCVar4->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
       uVar18 = (pCVar4->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z, uVar19 = pCVar9->yy,
       uVar21 = pCVar9->zy,
       0.0 < (float)uVar17 * (float)uVar19 +
             pCVar9->xy *
             (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.x
             + (float)uVar18 * (float)uVar21)) {
      fVar16 = 0.3;
      *pfVar10 = 0.3;
    }
  }
  if (0.0 < fVar27) {
    fVar11 = (float)NEON_fminnm(fVar27,0x3f800000);
    fVar16 = fVar16 - fVar16 * fVar11;
    *pfVar10 = fVar16;
  }
  if (fVar16 < 0.0) {
                    /* Begin: lexical_block_11
                       Unresolved local var: float CruiseSpeedDiff@[???]
                       Unresolved local var: float MaxPitch@[???]
                       Unresolved local var: float OurCruiseSpeed@[???] */
    pCVar9 = (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
             super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar14 = (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
    fVar27 = (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
    fVar15 = (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
    fVar11 = (float)NEON_ucvtf((uint)(pHeli->super_CAutomobile).super_CVehicle.AutoPilot.CruiseSpeed
                              );
    fVar20 = (fVar11 + (fVar27 * pCVar9->yy + pCVar9->xy * fVar14 + pCVar9->zy * fVar15) * -60.0) /
             10.0;
    fVar11 = 0.0;
    if (0.0 <= fVar20 || 1.0 < fVar20) {
      fVar11 = 1.0;
    }
    cVar3 = (pHeli->super_CAutomobile).super_CVehicle.AutoPilot.SpeedCheat;
    if (0.0 <= fVar20 && fVar20 <= 1.0) {
      fVar11 = fVar20;
    }
    if (fVar16 <= -fVar11) {
      fVar16 = -fVar11;
    }
    pHeli->m_fPitchControl = fVar16;
    if (((cVar3 != '\0') && (fVar16 < -0.2)) && (pHeli->m_bStopFlyingForAWhile == false)) {
                    /* Begin: lexical_block_11_2
                       Unresolved local var: CVector SpeedCheat@[???] */
                    /* Begin: inline float GetTimeStep(void) */
      fVar20 = pCVar9->yy;
      fVar11 = (float)(int)cVar3 * 0.001 * CTimer::ms_fTimeStep;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
      (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.x =
           fVar14 + fVar11 * pCVar9->xy;
      (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.y =
           fVar27 + fVar11 * fVar20;
      (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z =
           fVar15 + fVar11 * 0.0;
    }
  }
  if (pHeli->m_bStopFlyingForAWhile != false) {
                    /* Begin: lexical_block_12
                       Unresolved local var: CVector Forward@[???]
                       Unresolved local var: float Vel@[???] */
    pCVar9 = (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
             super_CPlaceable.m_pMat;
    local_a0.m_vecPosition.super_RwV3d.x = pCVar9->xy;
    local_a0.m_vecPosition.super_RwV3d.y = pCVar9->yy;
    local_a0.m_vecPosition.super_RwV3d.z = 0.0;
    CVector::Normalise(&local_a0.m_vecPosition);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar16 = local_a0.m_vecPosition.super_RwV3d.y *
             (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.y
             + (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.
               x * local_a0.m_vecPosition.super_RwV3d.x +
             (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z
             * local_a0.m_vecPosition.super_RwV3d.z;
    fVar16 = fVar16 + fVar16;
    pHeli->m_fPitchControl = fVar16;
  }
  if (1.0 <= fVar16 || -1.0 <= fVar16) {
    fVar26 = 1.0;
  }
  if (-1.0 <= fVar16 && 1.0 > fVar16) {
    fVar26 = fVar16;
  }
  *pfVar10 = fVar26;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bdea0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4bdea0` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4bdea0` | **PTRSUB** | `(unique, 0x10000857, 8)` | `(unique, 0x100002e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4bdea0` | **PTRSUB** | `(unique, 0x10000b7f, 8)` | `(unique, 0x10000857, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4bdea0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b7f, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4bdeb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x29, 1)` | Integer equality comparison (==) |
| 6 | `0x4bdeb4` | **CBRANCH** | `` | `(ram, 0x4bdefc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4bdeb8` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x4bdeb8` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4bdeb8` | **PTRSUB** | `(unique, 0x10000867, 8)` | `(unique, 0x100002f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4bdeb8` | **PTRSUB** | `(unique, 0x10000b8f, 8)` | `(unique, 0x10000867, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4bdeb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b8f, 8), (const, 0x4f, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4bdebc` | **CALLOTHER** | `(unique, 0x1000142e, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 13 | `0x4bdebc` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x4bdebc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000142e, 4)` | Type cast without changing bit representation |
| 15 | `0x4bdec4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 16 | `0x4bdec4` | **CBRANCH** | `` | `(ram, 0x4bdefc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4bdec8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000877, 8)` | Load value from memory address |
| 18 | `0x4bdec8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 19 | `0x4bdec8` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4bdec8` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4bdec8` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4bdec8` | **PTRSUB** | `(unique, 0x10000877, 8)` | `(unique, 0x10000317, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4bdec8` | **PTRSUB** | `(unique, 0x1000087f, 8)` | `(unique, 0x10000307, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4bdec8` | **PTRSUB** | `(unique, 0x1000088f, 8)` | `(unique, 0x1000031f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4bdec8` | **PTRSUB** | `(unique, 0x10000b9f, 8)` | `(unique, 0x1000087f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4bdec8` | **PTRSUB** | `(unique, 0x10000baf, 8)` | `(unique, 0x1000088f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4bdec8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000b9f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4bdec8` | **PTRSUB** | `(unique, 0x10000e27, 8)` | `(unique, 0x10000baf, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4bdec8` | **PTRSUB** | `(unique, 0x10001017, 8)` | `(unique, 0x10000e27, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4bdec8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001017, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4bded4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 32 | `0x4bded8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 33 | `0x4bded8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 34 | `0x4bdedc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 35 | `0x4bdee0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 36 | `0x4bdee4` | **CBRANCH** | `` | `(ram, 0x4bdefc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4bdef4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| 38 | `0x4bdef8` | **BRANCH** | `` | `(ram, 0x4bdf00, 1)` | Unconditional jump to target address |
| 39 | `0x4bdf00` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4bdf0c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 41 | `0x4bdf0c` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4bdf0c` | **PTRSUB** | `(unique, 0x1000089f, 8)` | `(unique, 0x1000032f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4bdf0c` | **PTRSUB** | `(unique, 0x10000bbf, 8)` | `(unique, 0x1000089f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4bdf0c` | **PTRSUB** | `(unique, 0x10000e37, 8)` | `(unique, 0x10000bbf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4bdf0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000e37, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4bdf28` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (register, 0x4050, 4)` | Integer addition |
| 47 | `0x4bdf28` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 48 | `0x4bdf2c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc564, 4), (register, 0x4050, 4)` | Integer addition |
| 49 | `0x4bdf40` | **INT_REM** | `(unique, 0x55700, 4)` | `(unique, 0x23d00, 4), (const, 0x1f4, 4)` | Unsigned integer remainder / modulo |
| 50 | `0x4bdf44` | **INT_REM** | `(unique, 0x55700, 4)` | `(unique, 0x23d00, 4), (const, 0x1f4, 4)` | Unsigned integer remainder / modulo |
| 51 | `0x4bdf48` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x55700, 4), (unique, 0x55700, 4)` | Unsigned integer less-than (<) |
| 52 | `0x4bdf4c` | **CBRANCH** | `` | `(ram, 0x4be320, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4bdf50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x4bdf50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbe8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4bdf54` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x4bdf54` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4bdf54` | **PTRSUB** | `(unique, 0x100008af, 8)` | `(unique, 0x10000347, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4bdf54` | **PTRSUB** | `(unique, 0x10000bcf, 8)` | `(unique, 0x100008af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4bdf54` | **PTRSUB** | `(unique, 0x10000e47, 8)` | `(unique, 0x10000bcf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4bdf54` | **PTRSUB** | `(unique, 0x1000102f, 8)` | `(unique, 0x10000e47, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4bdf54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000102f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4bdf58` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4bdf58` | **PTRSUB** | `(unique, 0x100008bf, 8)` | `(unique, 0x10000357, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4bdf58` | **PTRSUB** | `(unique, 0x10000bdf, 8)` | `(unique, 0x100008bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4bdf58` | **PTRSUB** | `(unique, 0x10000e57, 8)` | `(unique, 0x10000bdf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4bdf58` | **PTRSUB** | `(unique, 0x1000103f, 8)` | `(unique, 0x10000e57, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4bdf58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000103f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4bdf60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 69 | `0x4bdf60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4bdf60` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4bdf60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4bdf60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbec, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4bdf64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4bdf68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x4bdf6c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4bdf6c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100013ea, 8), (unique, 0x100013f2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x4bdf6c` | **COPY** | `(unique, 0x100013ea, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 78 | `0x4bdf6c` | **COPY** | `(unique, 0x100013f2, 8)` | `(unique, 0x10001432, 8)` | Direct copy/assignment of a value |
| 79 | `0x4bdf6c` | **CAST** | `(unique, 0x10001432, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 80 | `0x4bdf74` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100008cf, 8)` | Load value from memory address |
| 81 | `0x4bdf74` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 82 | `0x4bdf74` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4bdf74` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4bdf74` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4bdf74` | **PTRSUB** | `(unique, 0x100008cf, 8)` | `(unique, 0x10000387, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4bdf74` | **PTRSUB** | `(unique, 0x100008d7, 8)` | `(unique, 0x10000377, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4bdf74` | **PTRSUB** | `(unique, 0x100008e7, 8)` | `(unique, 0x1000038f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4bdf74` | **PTRSUB** | `(unique, 0x10000bef, 8)` | `(unique, 0x100008d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4bdf74` | **PTRSUB** | `(unique, 0x10000bff, 8)` | `(unique, 0x100008e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4bdf74` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000bef, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4bdf74` | **PTRSUB** | `(unique, 0x10000e6f, 8)` | `(unique, 0x10000bff, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4bdf74` | **PTRSUB** | `(unique, 0x1000104f, 8)` | `(unique, 0x10000e6f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4bdf74` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000104f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4bdf78` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x4bdf78` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4bdf78` | **PTRSUB** | `(unique, 0x100008f7, 8)` | `(unique, 0x1000039f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4bdf78` | **PTRSUB** | `(unique, 0x10000c0f, 8)` | `(unique, 0x100008f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4bdf78` | **PTRSUB** | `(unique, 0x10000e7f, 8)` | `(unique, 0x10000c0f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4bdf78` | **PTRSUB** | `(unique, 0x1000105f, 8)` | `(unique, 0x10000e7f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4bdf78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000105f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4bdf7c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000125f, 8)` | Load value from memory address |
| 102 | `0x4bdf7c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 103 | `0x4bdf7c` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4bdf7c` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4bdf7c` | **PTRSUB** | `(unique, 0x10000907, 8)` | `(unique, 0x100003af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4bdf7c` | **PTRSUB** | `(unique, 0x1000125f, 8)` | `(unique, 0x10000907, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4bdf7c` | **PTRSUB** | `(unique, 0x10001267, 8)` | `(unique, 0x100003b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4bdf7c` | **INT_ADD** | `(unique, 0x10001442, 8)` | `(unique, 0x1000143a, 8), (const, 0x4, 8)` | Integer addition |
| 109 | `0x4bdf7c` | **CAST** | `(unique, 0x1000143a, 8)` | `(unique, 0x10001267, 8)` | Type cast without changing bit representation |
| 110 | `0x4bdf7c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001442, 8)` | Type cast without changing bit representation |
| 111 | `0x4bdf80` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x4bdf80` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4bdf80` | **PTRSUB** | `(unique, 0x10001277, 8)` | `(unique, 0x100003c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4bdf80` | **INT_ADD** | `(unique, 0x10001452, 8)` | `(unique, 0x1000144a, 8), (const, 0x8, 8)` | Integer addition |
| 115 | `0x4bdf80` | **CAST** | `(unique, 0x1000144a, 8)` | `(unique, 0x10001277, 8)` | Type cast without changing bit representation |
| 116 | `0x4bdf80` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001452, 8)` | Type cast without changing bit representation |
| 117 | `0x4bdf84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 118 | `0x4bdf84` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 119 | `0x4bdf88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 120 | `0x4bdf88` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 121 | `0x4bdf8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 122 | `0x4bdf8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 123 | `0x4bdf9c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 124 | `0x4bdf9c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4bdf9c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4bdf9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5020, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4bdf9c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5040, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4bdf9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4bdf9c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4bdf9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4bdf9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4bdf9c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4bdf9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4bdfa8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 135 | `0x4bdfa8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4bdfa8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4bdfa8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4bdfa8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4bdfa8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4bdfa8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4bdfa8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4bdfa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4bdfa8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4bdfa8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4bdfb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4bdfbc` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 147 | `0x4bdfc0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 148 | `0x4bdfc0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4bdfc0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4bdfc0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x1000141e, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4bdfc0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10001426, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4bdfc0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4bdfc0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4bdfc0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4bdfc0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4bdfc0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4bdfc0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4bdfc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4bdfc0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4bdfc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4bdfc0` | **COPY** | `(unique, 0x1000141e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 162 | `0x4bdfc0` | **COPY** | `(unique, 0x10001426, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 163 | `0x4bdfe0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4bdfe4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 165 | `0x4bdfe4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 166 | `0x4bdfe8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 167 | `0x4bdfe8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff4c, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 168 | `0x4bdfec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 169 | `0x4bdfec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 170 | `0x4bdff0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4bdff4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4bdff8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4be024` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 174 | `0x4be024` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4be024` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4be024` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4be024` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x5020, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4be024` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5040, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4be024` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4be024` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4be024` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4be024` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4be024` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4be024` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4be024` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4be024` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4be024` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4be024` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4be024` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4be028` | **CBRANCH** | `` | `(ram, 0x4be054, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 191 | `0x4be034` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 192 | `0x4be034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbec, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x4be050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 194 | `0x4be050` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4be050` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4be050` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4be050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbec, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4be054` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x4be054` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x4be054` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x4be058` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 202 | `0x4be060` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000091f, 8)` | Load value from memory address |
| 203 | `0x4be060` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 204 | `0x4be060` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4be060` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x4be060` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4be060` | **PTRSUB** | `(unique, 0x1000091f, 8)` | `(unique, 0x1000041f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4be060` | **PTRSUB** | `(unique, 0x10000927, 8)` | `(unique, 0x1000040f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4be060` | **PTRSUB** | `(unique, 0x10000937, 8)` | `(unique, 0x10000427, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x4be060` | **PTRSUB** | `(unique, 0x10000c1f, 8)` | `(unique, 0x10000927, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x4be060` | **PTRSUB** | `(unique, 0x10000c2f, 8)` | `(unique, 0x10000937, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x4be060` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000c1f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x4be060` | **PTRSUB** | `(unique, 0x10000e97, 8)` | `(unique, 0x10000c2f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x4be060` | **PTRSUB** | `(unique, 0x1000106f, 8)` | `(unique, 0x10000e97, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x4be060` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000106f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x4be068` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 217 | `0x4be068` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4be068` | **PTRSUB** | `(unique, 0x10000947, 8)` | `(unique, 0x10000437, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x4be068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000947, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x4be074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 221 | `0x4be074` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4be074` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4be074` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4be074` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbf8, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x4be078` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 226 | `0x4be07c` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x1000145a, 8), (const, 0x8000000000, 8)` | Bitwise AND |
| 227 | `0x4be07c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 228 | `0x4be07c` | **CAST** | `(unique, 0x1000145a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 229 | `0x4be080` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 230 | `0x4be084` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 231 | `0x4be084` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 232 | `0x4be08c` | **CBRANCH** | `` | `(ram, 0x4be090, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 233 | `0x4be08c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 234 | `0x4be08c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 235 | `0x4be090` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x4be094` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 237 | `0x4be098` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 238 | `0x4be09c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 239 | `0x4be09c` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 240 | `0x4be0a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 241 | `0x4be0a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 242 | `0x4be0a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 243 | `0x4be0a4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff4c, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 244 | `0x4be0a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 245 | `0x4be0a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 246 | `0x4be0ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x4be0b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x4be0b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4be0b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x4be0e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 251 | `0x4be0e4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4be0e4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4be0e4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4be0e4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x5040, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4be0e4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5020, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4be0e4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10001422, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4be0e4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x1000142a, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4be0e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4be0e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4be0e4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4be0e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4be0e4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4be0e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4be0e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4be0e4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4be0e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4be0e4` | **COPY** | `(unique, 0x10001422, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 268 | `0x4be0e4` | **COPY** | `(unique, 0x1000142a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 269 | `0x4be0e8` | **CBRANCH** | `` | `(ram, 0x4be1f8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 270 | `0x4be0ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 271 | `0x4be0ec` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x4be0ec` | **PTRSUB** | `(unique, 0x10000957, 8)` | `(unique, 0x1000046f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x4be0ec` | **PTRSUB** | `(unique, 0x10000c47, 8)` | `(unique, 0x10000957, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x4be0ec` | **PTRSUB** | `(unique, 0x10000ea7, 8)` | `(unique, 0x10000c47, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4be0ec` | **PTRSUB** | `(unique, 0x1000107f, 8)` | `(unique, 0x10000ea7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x4be0ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000107f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x4be0f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x4be0f4` | **PTRSUB** | `(unique, 0x1000128a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x4be0f4` | **PTRSUB** | `(unique, 0x10001292, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4be0f4` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 281 | `0x4be0f4` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000128a, 8)` | Load value from memory address |
| 282 | `0x4be0f4` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001292, 8)` | Load value from memory address |
| 283 | `0x4be0f8` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 284 | `0x4be100` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10001462, 8)` | Direct function call |
| 285 | `0x4be100` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(register, 0x4040, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4be100` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4be100` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4be100` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4be100` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4be100` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4be100` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4be100` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4be100` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4be100` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4be100` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4be100` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4be100` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4be100` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4be100` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4be100` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4be100` | **CAST** | `(unique, 0x10001462, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 302 | `0x4be104` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 303 | `0x4be104` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x4be104` | **PTRSUB** | `(unique, 0x10000967, 8)` | `(unique, 0x10000487, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x4be104` | **PTRSUB** | `(unique, 0x10000c57, 8)` | `(unique, 0x10000967, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x4be104` | **PTRSUB** | `(unique, 0x10000eb7, 8)` | `(unique, 0x10000c57, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x4be104` | **PTRSUB** | `(unique, 0x1000108f, 8)` | `(unique, 0x10000eb7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x4be104` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000108f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x4be108` | **SUBPIECE** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 310 | `0x4be108` | **SUBPIECE** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff18, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 311 | `0x4be114` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x4be118` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 313 | `0x4be11c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 314 | `0x4be11c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100013ca, 8), (unique, 0x100013d2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x4be11c` | **COPY** | `(unique, 0x100013ca, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 316 | `0x4be11c` | **COPY** | `(unique, 0x100013d2, 8)` | `(unique, 0x1000146a, 8)` | Direct copy/assignment of a value |
| 317 | `0x4be11c` | **CAST** | `(unique, 0x1000146a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 318 | `0x4be120` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000977, 8)` | Load value from memory address |
| 319 | `0x4be120` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 320 | `0x4be120` | **PTRSUB** | `(unique, 0x10001472, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x4be120` | **PTRSUB** | `(unique, 0x1000147a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x4be120` | **PTRSUB** | `(unique, 0x10000977, 8)` | `(unique, 0x1000049f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x4be120` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x4be120` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(unique, 0x10001472, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 325 | `0x4be120` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0x1000147a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 326 | `0x4be124` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 327 | `0x4be124` | **PTRSUB** | `(unique, 0x10001482, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x4be124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x4be124` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(unique, 0x10001482, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 330 | `0x4be12c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x4be130` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 332 | `0x4be130` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 333 | `0x4be134` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 334 | `0x4be134` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 335 | `0x4be13c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 336 | `0x4be13c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 337 | `0x4be14c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff38, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 338 | `0x4be14c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 339 | `0x4be150` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff3c, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 340 | `0x4be150` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 341 | `0x4be154` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 342 | `0x4be154` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 343 | `0x4be158` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x4be15c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x4be188` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (unique, 0x1000148a, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 346 | `0x4be188` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4be188` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4be188` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4be188` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x5020, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4be188` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5040, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4be188` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4be188` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4be188` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4be188` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4be188` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5020, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4be188` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5040, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4be188` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4be188` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4be188` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4be188` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4be188` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4be188` | **PTRSUB** | `(unique, 0x1000148a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 363 | `0x4be18c` | **CBRANCH** | `` | `(ram, 0x4be20c, 1), (unique, 0x1000028b, 1)` | Conditional branch based on boolean condition |
| 364 | `0x4be18c` | **BOOL_NEGATE** | `(unique, 0x1000028b, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 365 | `0x4be190` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x4be194` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x4be198` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x4be19c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x4be1c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 370 | `0x4be1c0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4be1c0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4be1c0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4be1c0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4be1c0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4be1c0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4be1c0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4be1c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4be1c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4be1c0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4be1c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4be1c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4be1c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4be1c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4be1c0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4be1c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4be1c4` | **CBRANCH** | `` | `(ram, 0x4be204, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 387 | `0x4be1c8` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 388 | `0x4be1c8` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 389 | `0x4be1d8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point subtraction |
| 390 | `0x4be1dc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point subtraction |
| 391 | `0x4be1e0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 392 | `0x4be1e4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point subtraction |
| 393 | `0x4be1e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 394 | `0x4be1e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 395 | `0x4be1ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 396 | `0x4be1ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 397 | `0x4be1f0` | **FLOAT_SQRT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 398 | `0x4be1f4` | **BRANCH** | `` | `(ram, 0x4be20c, 1)` | Unconditional jump to target address |
| 399 | `0x4be1f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 400 | `0x4be1f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4be1f8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xa9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4be1f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x4be1f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbf8, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x4be1fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 405 | `0x4be1fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4be1fc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4be1fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4be1fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd4, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x4be200` | **BRANCH** | `` | `(ram, 0x4be31c, 1)` | Unconditional jump to target address |
| 410 | `0x4be208` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| 411 | `0x4be20c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 412 | `0x4be20c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x4be20c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x4be20c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x4be20c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x4be20c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x4be20c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x4be20c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x4be20c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x4be20c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x4be20c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x4be20c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x4be20c` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x4be20c` | **PTRSUB** | `(unique, 0x1000098f, 8)` | `(unique, 0x1000050f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x4be20c` | **PTRSUB** | `(unique, 0x10000c67, 8)` | `(unique, 0x1000098f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x4be20c` | **PTRSUB** | `(unique, 0x10000ec7, 8)` | `(unique, 0x10000c67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x4be20c` | **PTRSUB** | `(unique, 0x1000109f, 8)` | `(unique, 0x10000ec7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x4be20c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000109f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x4be210` | **SUBPIECE** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 430 | `0x4be210` | **SUBPIECE** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff18, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 431 | `0x4be218` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x4be21c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x4be220` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 434 | `0x4be224` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 435 | `0x4be224` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100013ba, 8), (unique, 0x100013c2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x4be224` | **COPY** | `(unique, 0x100013ba, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 437 | `0x4be224` | **COPY** | `(unique, 0x100013c2, 8)` | `(unique, 0x10001492, 8)` | Direct copy/assignment of a value |
| 438 | `0x4be224` | **CAST** | `(unique, 0x10001492, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 439 | `0x4be228` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000099f, 8)` | Load value from memory address |
| 440 | `0x4be228` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 441 | `0x4be228` | **PTRSUB** | `(unique, 0x1000149a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x4be228` | **PTRSUB** | `(unique, 0x100014a2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x4be228` | **PTRSUB** | `(unique, 0x1000099f, 8)` | `(unique, 0x1000052f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x4be228` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000537, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x4be228` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(unique, 0x1000149a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 446 | `0x4be228` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(unique, 0x100014a2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 447 | `0x4be22c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 448 | `0x4be22c` | **PTRSUB** | `(unique, 0x100014aa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x4be22c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000547, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x4be22c` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(unique, 0x100014aa, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 451 | `0x4be230` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x4be234` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x4be238` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 454 | `0x4be238` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 455 | `0x4be23c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 456 | `0x4be23c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 457 | `0x4be240` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 458 | `0x4be240` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 459 | `0x4be254` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff38, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 460 | `0x4be254` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 461 | `0x4be258` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff3c, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 462 | `0x4be258` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 463 | `0x4be25c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 464 | `0x4be25c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 465 | `0x4be288` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (unique, 0x100014b2, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 466 | `0x4be288` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x4be288` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4be288` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4be288` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x5020, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4be288` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5040, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4be288` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4be288` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4be288` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4be288` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4be288` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5020, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4be288` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5060, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4be288` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4be288` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4be288` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4be288` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4be288` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4be288` | **PTRSUB** | `(unique, 0x100014b2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 483 | `0x4be28c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 484 | `0x4be290` | **CBRANCH** | `` | `(ram, 0x4be308, 1), (unique, 0x1000028d, 1)` | Conditional branch based on boolean condition |
| 485 | `0x4be290` | **BOOL_NEGATE** | `(unique, 0x1000028d, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 486 | `0x4be298` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x4be29c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x4be2a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x4be2a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x4be2c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 491 | `0x4be2c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x4be2c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x4be2c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x4be2c8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4be2c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x4be2c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x4be2c8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x4be2c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x4be2c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x4be2c8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x4be2c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x4be2c8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x4be2c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x4be2c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x4be2c8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x4be2c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x4be2cc` | **CBRANCH** | `` | `(ram, 0x4be300, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 508 | `0x4be2d0` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 509 | `0x4be2d0` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 510 | `0x4be2e0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point subtraction |
| 511 | `0x4be2e4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point subtraction |
| 512 | `0x4be2e8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 513 | `0x4be2ec` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point subtraction |
| 514 | `0x4be2f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 515 | `0x4be2f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 516 | `0x4be2f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 517 | `0x4be2f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 518 | `0x4be2f8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 519 | `0x4be2fc` | **BRANCH** | `` | `(ram, 0x4be308, 1)` | Unconditional jump to target address |
| 520 | `0x4be304` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| 521 | `0x4be308` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x4be308` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x4be308` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x4be308` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x4be308` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x4be308` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x4be308` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x4be308` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x4be308` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x4be308` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x4be308` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x4be308` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x4be308` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x4be308` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x4be308` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x4be314` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point less-than-or-equal |
| 537 | `0x4be314` | **CBRANCH** | `` | `(ram, 0x4be318, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 538 | `0x4be314` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 539 | `0x4be314` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 540 | `0x4be318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 541 | `0x4be318` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x4be318` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4be318` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4be318` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4be318` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd4, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x4be31c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 547 | `0x4be31c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x4be31c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x4be31c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x4be31c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x4be31c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x4be31c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x4be31c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x4be31c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x4be31c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x4be31c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x4be31c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x4be31c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x4be31c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x4be31c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x4be31c` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x4be31c` | **PTRSUB** | `(unique, 0x100009b7, 8)` | `(unique, 0x1000058f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x4be31c` | **PTRSUB** | `(unique, 0x10000c77, 8)` | `(unique, 0x100009b7, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x4be31c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c77, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x4be320` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x30, 1)` | Integer equality comparison (==) |
| 566 | `0x4be320` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x4be320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x4be320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x4be320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x4be320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x4be320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x4be320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x4be320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x4be320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x4be320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x4be320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x4be320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x4be320` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x4be320` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x4be320` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x4be324` | **CBRANCH** | `` | `(ram, 0x4be330, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 582 | `0x4be328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 583 | `0x4be328` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x4be328` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x4be328` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x4be328` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbf8, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x4be32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 588 | `0x4be32c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4be32c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4be32c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4be32c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd4, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x4be330` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 593 | `0x4be330` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x4be330` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x4be330` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x4be330` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x4be330` | **PTRSUB** | `(unique, 0x100009c7, 8)` | `(unique, 0x100005af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x4be330` | **PTRSUB** | `(unique, 0x10000c87, 8)` | `(unique, 0x100009c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x4be330` | **PTRSUB** | `(unique, 0x10000edf, 8)` | `(unique, 0x10000c87, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x4be330` | **PTRSUB** | `(unique, 0x100010af, 8)` | `(unique, 0x10000edf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x4be330` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010af, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x4be334` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 603 | `0x4be334` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 604 | `0x4be334` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x4be334` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x4be338` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 607 | `0x4be338` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x4be338` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x4be338` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x4be338` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4be338` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x4be338` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x4be338` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x4be338` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x4be338` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x4be338` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x4be338` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x4be338` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x4be338` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x4be338` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x4be33c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 622 | `0x4be33c` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x4be33c` | **PTRSUB** | `(unique, 0x100009d7, 8)` | `(unique, 0x100005cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x4be33c` | **PTRSUB** | `(unique, 0x10000c97, 8)` | `(unique, 0x100009d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x4be33c` | **PTRSUB** | `(unique, 0x10000eef, 8)` | `(unique, 0x10000c97, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x4be33c` | **PTRSUB** | `(unique, 0x100010bf, 8)` | `(unique, 0x10000eef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x4be33c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010bf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x4be344` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x4be344` | **PTRSUB** | `(unique, 0x100009e7, 8)` | `(unique, 0x100005df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x4be344` | **PTRSUB** | `(unique, 0x10000ca7, 8)` | `(unique, 0x100009e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x4be344` | **PTRSUB** | `(unique, 0x10000eff, 8)` | `(unique, 0x10000ca7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x4be344` | **PTRSUB** | `(unique, 0x100010cf, 8)` | `(unique, 0x10000eff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x4be344` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100010cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x4be34c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x4be350` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 636 | `0x4be354` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 637 | `0x4be354` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100013da, 8), (unique, 0x100013e2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x4be354` | **COPY** | `(unique, 0x100013da, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 639 | `0x4be354` | **COPY** | `(unique, 0x100013e2, 8)` | `(unique, 0x100014ba, 8)` | Direct copy/assignment of a value |
| 640 | `0x4be354` | **CAST** | `(unique, 0x100014ba, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 641 | `0x4be35c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 642 | `0x4be35c` | **PTRSUB** | `(unique, 0x100005f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x4be35c` | **PTRSUB** | `(unique, 0x100009f7, 8)` | `(unique, 0x100005f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x4be35c` | **PTRSUB** | `(unique, 0x10000cb7, 8)` | `(unique, 0x100009f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x4be35c` | **PTRSUB** | `(unique, 0x10000f0f, 8)` | `(unique, 0x10000cb7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x4be35c` | **PTRSUB** | `(unique, 0x100010df, 8)` | `(unique, 0x10000f0f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x4be35c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x4be360` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 649 | `0x4be360` | **PTRSUB** | `(unique, 0x10000607, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x4be360` | **PTRSUB** | `(unique, 0x10000a07, 8)` | `(unique, 0x10000607, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x4be360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a07, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x4be364` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 653 | `0x4be364` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbec, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x4be368` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 655 | `0x4be36c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 656 | `0x4be36c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 657 | `0x4be370` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 658 | `0x4be37c` | **CBRANCH** | `` | `(ram, 0x4be380, 1), (unique, 0x1000027b, 1)` | Conditional branch based on boolean condition |
| 659 | `0x4be37c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 660 | `0x4be37c` | **FLOAT_LESSEQUAL** | `(unique, 0x1000027b, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 661 | `0x4be380` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 662 | `0x4be380` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x4be388` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 664 | `0x4be38c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 665 | `0x4be38c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x4be38c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x4be38c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x4be38c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd8, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x4be390` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 670 | `0x4be390` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x4be390` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x4be390` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x4be390` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x4be390` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x4be390` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x4be390` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x4be390` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x4be390` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x4be390` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x4be390` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x4be390` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x4be390` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x4be390` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x4be3a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 685 | `0x4be3a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd8, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x4be3a8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 687 | `0x4be3ac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x7, 4)` | Integer subtraction |
| 688 | `0x4be3b0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x100014c2, 4)` | P-code operation |
| 689 | `0x4be3b0` | **CAST** | `(unique, 0x100014c2, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 690 | `0x4be3b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| 691 | `0x4be3b8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 692 | `0x4be3c4` | **CALLOTHER** | `(unique, 0x100014c6, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 693 | `0x4be3c4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100014c6, 4)` | Type cast without changing bit representation |
| 694 | `0x4be3cc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 695 | `0x4be3d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 696 | `0x4be3d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x4be3d4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x4be3d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x4be3d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd8, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x4be3d8` | **FLOAT_LESS** | `(unique, 0x10000843, 1)` | `(const, 0x40490fdb, 4), (unique, 0x1000083f, 4)` | Floating-point less-than |
| 701 | `0x4be3d8` | **CBRANCH** | `` | `(ram, 0x4be3f0, 1), (unique, 0x10000843, 1)` | Conditional branch based on boolean condition |
| 702 | `0x4be3d8` | **MULTIEQUAL** | `(unique, 0x1000083f, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x4be3e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000083f, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 704 | `0x4be3f8` | **FLOAT_LESS** | `(unique, 0x10000848, 1)` | `(unique, 0x10000844, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 705 | `0x4be3fc` | **CBRANCH** | `` | `(ram, 0x4be414, 1), (unique, 0x10000848, 1)` | Conditional branch based on boolean condition |
| 706 | `0x4be3fc` | **MULTIEQUAL** | `(unique, 0x10000844, 4)` | `(register, 0x5000, 4), (unique, 0x1000083f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x4be408` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000844, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 708 | `0x4be418` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(unique, 0x10000844, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 709 | `0x4be41c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 710 | `0x4be420` | **COPY** | `(register, 0x5180, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 711 | `0x4be420` | **COPY** | `(register, 0x5180, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 712 | `0x4be424` | **CBRANCH** | `` | `(ram, 0x4be428, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 713 | `0x4be424` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 714 | `0x4be424` | **COPY** | `(unique, 0x100013fa, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 715 | `0x4be428` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100013fa, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x4be42c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 717 | `0x4be438` | **CBRANCH** | `` | `(ram, 0x4be43c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 718 | `0x4be438` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 719 | `0x4be43c` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x5180, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x4be43c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 721 | `0x4be440` | **COPY** | `(register, 0x100, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 722 | `0x4be440` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 723 | `0x4be440` | **CBRANCH** | `` | `(ram, 0x4be444, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 724 | `0x4be440` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 725 | `0x4be440` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 726 | `0x4be440` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 4)` | Test whether floating-point value is NaN |
| 727 | `0x4be440` | **CBRANCH** | `` | `(ram, 0x4be444, 1), (unique, 0x100002aa, 1)` | Conditional branch based on boolean condition |
| 728 | `0x4be440` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| 729 | `0x4be440` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 730 | `0x4be440` | **BOOL_NEGATE** | `(unique, 0x100002aa, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 731 | `0x4be444` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf4ccccd, 4)` | Direct copy/assignment of a value |
| 732 | `0x4be444` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x4be444` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x4be448` | **INT_EQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 735 | `0x4be448` | **CBRANCH** | `` | `(ram, 0x4be44c, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 736 | `0x4be448` | **COPY** | `(unique, 0x100013fe, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 737 | `0x4be448` | **COPY** | `(unique, 0x10001402, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 738 | `0x4be44c` | **MULTIEQUAL** | `(unique, 0x100001b3, 4)` | `(unique, 0x100013fe, 4), (unique, 0x10001402, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x4be454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001b3, 4)` | Store value to memory address |
| 740 | `0x4be454` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x4be454` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x4be454` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x4be454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbcc, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x4be458` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point less-than-or-equal |
| 745 | `0x4be458` | **CBRANCH** | `` | `(ram, 0x4be4d8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 746 | `0x4be45c` | **CBRANCH** | `` | `(ram, 0x4be4d8, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 747 | `0x4be460` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 748 | `0x4be460` | **PTRSUB** | `(unique, 0x1000063f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x4be460` | **PTRSUB** | `(unique, 0x10000a17, 8)` | `(unique, 0x1000063f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x4be460` | **PTRSUB** | `(unique, 0x10000ccf, 8)` | `(unique, 0x10000a17, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x4be460` | **PTRSUB** | `(unique, 0x10000f1f, 8)` | `(unique, 0x10000ccf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x4be460` | **PTRSUB** | `(unique, 0x100010ef, 8)` | `(unique, 0x10000f1f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x4be460` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010ef, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x4be464` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x4be464` | **PTRSUB** | `(unique, 0x10000a27, 8)` | `(unique, 0x1000064f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x4be464` | **PTRSUB** | `(unique, 0x1000129a, 8)` | `(unique, 0x10000a27, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x4be464` | **PTRSUB** | `(unique, 0x100012a2, 8)` | `(unique, 0x1000129a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x4be464` | **PTRSUB** | `(unique, 0x100012aa, 8)` | `(unique, 0x100012a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x4be464` | **PTRSUB** | `(unique, 0x100012b2, 8)` | `(unique, 0x100012aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x4be464` | **PTRSUB** | `(unique, 0x100012ba, 8)` | `(unique, 0x10000a27, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x4be464` | **PTRSUB** | `(unique, 0x100012c2, 8)` | `(unique, 0x100012ba, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x4be464` | **PTRSUB** | `(unique, 0x100012ca, 8)` | `(unique, 0x100012c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x4be464` | **PTRSUB** | `(unique, 0x100012d2, 8)` | `(unique, 0x100012ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x4be464` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100012b2, 8)` | Load value from memory address |
| 765 | `0x4be464` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100012d2, 8)` | Load value from memory address |
| 766 | `0x4be470` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 767 | `0x4be474` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x4be478` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 769 | `0x4be478` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100013aa, 8), (unique, 0x100013b2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x4be478` | **COPY** | `(unique, 0x100013aa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 771 | `0x4be478` | **COPY** | `(unique, 0x100013b2, 8)` | `(unique, 0x100014ca, 8)` | Direct copy/assignment of a value |
| 772 | `0x4be478` | **CAST** | `(unique, 0x100014ca, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 773 | `0x4be47c` | **PTRSUB** | `(unique, 0x100012da, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x4be47c` | **PTRSUB** | `(unique, 0x100012e2, 8)` | `(unique, 0x100012da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x4be47c` | **PTRSUB** | `(unique, 0x100012ea, 8)` | `(unique, 0x100012e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x4be47c` | **PTRSUB** | `(unique, 0x100012f2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x4be47c` | **PTRSUB** | `(unique, 0x100012fa, 8)` | `(unique, 0x100012f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x4be47c` | **PTRSUB** | `(unique, 0x10001302, 8)` | `(unique, 0x100012fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x4be47c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100012ea, 8)` | Load value from memory address |
| 780 | `0x4be47c` | **LOAD** | `(register, 0x50a4, 4)` | `(const, 0x1b1, 4), (unique, 0x10001302, 8)` | Load value from memory address |
| 781 | `0x4be480` | **PTRSUB** | `(unique, 0x10000677, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x4be480` | **PTRSUB** | `(unique, 0x10000a3f, 8)` | `(unique, 0x10000677, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x4be484` | **PTRSUB** | `(unique, 0x1000130a, 8)` | `(unique, 0x10000a3f, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x4be484` | **PTRSUB** | `(unique, 0x10001312, 8)` | `(unique, 0x1000130a, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x4be484` | **PTRSUB** | `(unique, 0x1000131a, 8)` | `(unique, 0x10001312, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x4be484` | **PTRSUB** | `(unique, 0x10001322, 8)` | `(unique, 0x1000131a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x4be484` | **PTRSUB** | `(unique, 0x1000132a, 8)` | `(unique, 0x10000a3f, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x4be484` | **PTRSUB** | `(unique, 0x10001332, 8)` | `(unique, 0x1000132a, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x4be484` | **PTRSUB** | `(unique, 0x1000133a, 8)` | `(unique, 0x10001332, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x4be484` | **PTRSUB** | `(unique, 0x10001342, 8)` | `(unique, 0x1000133a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x4be484` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10001322, 8)` | Load value from memory address |
| 792 | `0x4be484` | **LOAD** | `(register, 0x50c4, 4)` | `(const, 0x1b1, 4), (unique, 0x10001342, 8)` | Load value from memory address |
| 793 | `0x4be488` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(unique, 0x100014d2, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 794 | `0x4be488` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(unique, 0x100014d6, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 795 | `0x4be488` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x100014da, 4), (register, 0x4800, 4)` | Floating-point addition |
| 796 | `0x4be488` | **FLOAT_ADD** | `(register, 0x50a4, 4)` | `(unique, 0x100014de, 4), (register, 0x4804, 4)` | Floating-point addition |
| 797 | `0x4be488` | **CAST** | `(unique, 0x100014d2, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 798 | `0x4be488` | **CAST** | `(unique, 0x100014d6, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 799 | `0x4be488` | **CAST** | `(unique, 0x100014da, 4)` | `(register, 0x50a0, 4)` | Type cast without changing bit representation |
| 800 | `0x4be488` | **CAST** | `(unique, 0x100014de, 4)` | `(register, 0x50a4, 4)` | Type cast without changing bit representation |
| 801 | `0x4be490` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x100014e2, 4)` | Floating-point subtraction |
| 802 | `0x4be490` | **FLOAT_SUB** | `(register, 0x50a4, 4)` | `(register, 0x50a4, 4), (unique, 0x100014e6, 4)` | Floating-point subtraction |
| 803 | `0x4be490` | **CAST** | `(unique, 0x100014e2, 4)` | `(register, 0x50c0, 4)` | Type cast without changing bit representation |
| 804 | `0x4be490` | **CAST** | `(unique, 0x100014e6, 4)` | `(register, 0x50c4, 4)` | Type cast without changing bit representation |
| 805 | `0x4be494` | **LOAD** | `(register, 0x50c0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 806 | `0x4be494` | **PTRSUB** | `(unique, 0x1000068f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x4be494` | **PTRSUB** | `(unique, 0x10000a4f, 8)` | `(unique, 0x1000068f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x4be494` | **PTRSUB** | `(unique, 0x10000cff, 8)` | `(unique, 0x10000a4f, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x4be494` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cff, 8), (const, 0x4f, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x4be498` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 811 | `0x4be498` | **FLOAT_MULT** | `(register, 0x50a4, 4)` | `(register, 0x50a4, 4), (register, 0x50a4, 4)` | Floating-point multiplication |
| 812 | `0x4be49c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a4, 4)` | Floating-point addition |
| 813 | `0x4be4a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point addition |
| 814 | `0x4be4a4` | **FLOAT_SQRT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 815 | `0x4be4a8` | **CALLOTHER** | `(unique, 0x100014ea, 4)` | `(const, 0x10a, 4), (register, 0x50c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 816 | `0x4be4a8` | **INT_ZEXT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 1)` | Zero-extend integer to a larger bit-width |
| 817 | `0x4be4a8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100014ea, 4)` | Type cast without changing bit representation |
| 818 | `0x4be4ac` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 819 | `0x4be4b0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 820 | `0x4be4b4` | **CBRANCH** | `` | `(ram, 0x4be4c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 821 | `0x4be4b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 822 | `0x4be4b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x4be4bc` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x4be4c0` | **BRANCH** | `` | `(ram, 0x4be4e0, 1)` | Unconditional jump to target address |
| 825 | `0x4be4cc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x41f00000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 826 | `0x4be4d0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0xbf4ccccd, 4)` | Floating-point multiplication |
| 827 | `0x4be4d4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point division |
| 828 | `0x4be4d8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x4be4dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 830 | `0x4be4dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x4be4dc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x4be4dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x4be4dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x4be4e0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x4be4e0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 836 | `0x4be4e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x4be4e0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x4be4e0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x4be4e4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 840 | `0x4be4e8` | **CBRANCH** | `` | `(ram, 0x4be59c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 841 | `0x4be4ec` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 842 | `0x4be4f0` | **FLOAT_LESS** | `(unique, 0x1000084d, 1)` | `(unique, 0x10000849, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 843 | `0x4be4f4` | **CBRANCH** | `` | `(ram, 0x4be50c, 1), (unique, 0x1000084d, 1)` | Conditional branch based on boolean condition |
| 844 | `0x4be4f4` | **MULTIEQUAL** | `(unique, 0x10000849, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x4be500` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x10000849, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 846 | `0x4be510` | **FLOAT_LESS** | `(unique, 0x1000084e, 1)` | `(const, 0x40490fdb, 4), (unique, 0x10000853, 4)` | Floating-point less-than |
| 847 | `0x4be510` | **CBRANCH** | `` | `(ram, 0x4be528, 1), (unique, 0x1000084e, 1)` | Conditional branch based on boolean condition |
| 848 | `0x4be510` | **MULTIEQUAL** | `(unique, 0x10000853, 4)` | `(register, 0x5080, 4), (unique, 0x10000849, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x4be51c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x10000853, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 850 | `0x4be534` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(unique, 0x10000853, 4)` | Floating-point absolute value |
| 851 | `0x4be53c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0xbef1463b, 4)` | Floating-point division |
| 852 | `0x4be544` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 853 | `0x4be548` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 854 | `0x4be548` | **CBRANCH** | `` | `(ram, 0x4be54c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 855 | `0x4be548` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 856 | `0x4be54c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 857 | `0x4be54c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x4be554` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 859 | `0x4be554` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x4be554` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x4be554` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x4be558` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3fc90fdb, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 863 | `0x4be558` | **CBRANCH** | `` | `(ram, 0x4be59c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 864 | `0x4be55c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 865 | `0x4be55c` | **PTRSUB** | `(unique, 0x100006b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x4be55c` | **PTRSUB** | `(unique, 0x10000a5f, 8)` | `(unique, 0x100006b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x4be55c` | **PTRSUB** | `(unique, 0x10000d0f, 8)` | `(unique, 0x10000a5f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x4be55c` | **PTRSUB** | `(unique, 0x10000f47, 8)` | `(unique, 0x10000d0f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x4be55c` | **PTRSUB** | `(unique, 0x100010ff, 8)` | `(unique, 0x10000f47, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x4be55c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010ff, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x4be560` | **PTRSUB** | `(unique, 0x100006c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x4be560` | **PTRSUB** | `(unique, 0x10000a6f, 8)` | `(unique, 0x100006c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x4be560` | **PTRSUB** | `(unique, 0x1000134a, 8)` | `(unique, 0x10000a6f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x4be560` | **PTRSUB** | `(unique, 0x10001352, 8)` | `(unique, 0x1000134a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x4be560` | **PTRSUB** | `(unique, 0x1000135a, 8)` | `(unique, 0x10001352, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x4be560` | **PTRSUB** | `(unique, 0x10001362, 8)` | `(unique, 0x1000135a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x4be560` | **PTRSUB** | `(unique, 0x1000136a, 8)` | `(unique, 0x10000a6f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x4be560` | **PTRSUB** | `(unique, 0x10001372, 8)` | `(unique, 0x1000136a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x4be560` | **PTRSUB** | `(unique, 0x1000137a, 8)` | `(unique, 0x10001372, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x4be560` | **PTRSUB** | `(unique, 0x10001382, 8)` | `(unique, 0x1000137a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x4be560` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001362, 8)` | Load value from memory address |
| 882 | `0x4be560` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10001382, 8)` | Load value from memory address |
| 883 | `0x4be564` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a7f, 8)` | Load value from memory address |
| 884 | `0x4be564` | **PTRSUB** | `(unique, 0x100006d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x4be564` | **PTRSUB** | `(unique, 0x100006e7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x4be564` | **PTRSUB** | `(unique, 0x10000a7f, 8)` | `(unique, 0x100006e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x4be564` | **PTRSUB** | `(unique, 0x10000a87, 8)` | `(unique, 0x100006d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x4be564` | **PTRSUB** | `(unique, 0x10000d2f, 8)` | `(unique, 0x10000a87, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x4be564` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d2f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x4be568` | **PTRSUB** | `(unique, 0x1000138a, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x4be568` | **PTRSUB** | `(unique, 0x10001392, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x4be568` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000138a, 8)` | Load value from memory address |
| 893 | `0x4be568` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10001392, 8)` | Load value from memory address |
| 894 | `0x4be56c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 895 | `0x4be56c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x4be570` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x100014ee, 4), (unique, 0x100014f2, 4)` | Floating-point multiplication |
| 897 | `0x4be570` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(unique, 0x100014f6, 4), (unique, 0x100014fa, 4)` | Floating-point multiplication |
| 898 | `0x4be570` | **CAST** | `(unique, 0x100014ee, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 899 | `0x4be570` | **CAST** | `(unique, 0x100014f2, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 900 | `0x4be570` | **CAST** | `(unique, 0x100014f6, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 901 | `0x4be570` | **CAST** | `(unique, 0x100014fa, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 902 | `0x4be574` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 903 | `0x4be574` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 904 | `0x4be57c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5064, 4)` | Floating-point addition |
| 905 | `0x4be584` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 906 | `0x4be584` | **CBRANCH** | `` | `(ram, 0x4be59c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 907 | `0x4be58c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 908 | `0x4be598` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x3e99999a, 4)` | Store value to memory address |
| 909 | `0x4be598` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x4be598` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x4be598` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x4be59c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x4be59c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x4be59c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x4be59c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x4be5a0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 917 | `0x4be5a0` | **CBRANCH** | `` | `(ram, 0x4be5b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 918 | `0x4be5a4` | **CALLOTHER** | `(unique, 0x100014fe, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 919 | `0x4be5a4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100014fe, 4)` | Type cast without changing bit representation |
| 920 | `0x4be5a8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 921 | `0x4be5a8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 922 | `0x4be5ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 923 | `0x4be5ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x4be5ac` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x4be5ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x4be5b0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x4be5b0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 928 | `0x4be5b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x4be5b0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x4be5b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x4be5b4` | **CBRANCH** | `` | `(ram, 0x4be688, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 932 | `0x4be5b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 933 | `0x4be5b8` | **PTRSUB** | `(unique, 0x100006ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x4be5b8` | **PTRSUB** | `(unique, 0x10000a97, 8)` | `(unique, 0x100006ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x4be5b8` | **PTRSUB** | `(unique, 0x10000d3f, 8)` | `(unique, 0x10000a97, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x4be5b8` | **PTRSUB** | `(unique, 0x10000f6f, 8)` | `(unique, 0x10000d3f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x4be5b8` | **PTRSUB** | `(unique, 0x1000111f, 8)` | `(unique, 0x10000f6f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x4be5b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000111f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x4be5bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aa7, 8)` | Load value from memory address |
| 940 | `0x4be5bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 941 | `0x4be5bc` | **PTRSUB** | `(unique, 0x1000070f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x4be5bc` | **PTRSUB** | `(unique, 0x1000071f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x4be5bc` | **PTRSUB** | `(unique, 0x10000727, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x4be5bc` | **PTRSUB** | `(unique, 0x10000aa7, 8)` | `(unique, 0x1000071f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x4be5bc` | **PTRSUB** | `(unique, 0x10000aaf, 8)` | `(unique, 0x1000070f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x4be5bc` | **PTRSUB** | `(unique, 0x10000abf, 8)` | `(unique, 0x10000727, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x4be5bc` | **PTRSUB** | `(unique, 0x10000d4f, 8)` | `(unique, 0x10000aaf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x4be5bc` | **PTRSUB** | `(unique, 0x10000d5f, 8)` | `(unique, 0x10000abf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x4be5bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000d4f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x4be5bc` | **PTRSUB** | `(unique, 0x10000f87, 8)` | `(unique, 0x10000d5f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x4be5bc` | **PTRSUB** | `(unique, 0x1000112f, 8)` | `(unique, 0x10000f87, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x4be5bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000112f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x4be5c0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 954 | `0x4be5c0` | **PTRSUB** | `(unique, 0x10000737, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x4be5c0` | **PTRSUB** | `(unique, 0x10000acf, 8)` | `(unique, 0x10000737, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x4be5c0` | **PTRSUB** | `(unique, 0x10000d6f, 8)` | `(unique, 0x10000acf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x4be5c0` | **PTRSUB** | `(unique, 0x10000f97, 8)` | `(unique, 0x10000d6f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x4be5c0` | **PTRSUB** | `(unique, 0x1000113f, 8)` | `(unique, 0x10000f97, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x4be5c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000113f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x4be5c4` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 961 | `0x4be5c4` | **PTRSUB** | `(unique, 0x10000747, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x4be5c4` | **PTRSUB** | `(unique, 0x10000adf, 8)` | `(unique, 0x10000747, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x4be5c4` | **PTRSUB** | `(unique, 0x10000d7f, 8)` | `(unique, 0x10000adf, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x4be5c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d7f, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x4be5c8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 966 | `0x4be5c8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 967 | `0x4be5c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x4be5c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x4be5d0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 970 | `0x4be5d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x4be5d8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 972 | `0x4be5dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 973 | `0x4be5dc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 974 | `0x4be5e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 975 | `0x4be5e0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 976 | `0x4be5e4` | **CALLOTHER** | `(unique, 0x10001502, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 977 | `0x4be5e4` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 978 | `0x4be5e4` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10001502, 4)` | Type cast without changing bit representation |
| 979 | `0x4be5e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0xc2700000, 4)` | Floating-point multiplication |
| 980 | `0x4be5e8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 981 | `0x4be5ec` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x41200000, 4)` | Floating-point division |
| 982 | `0x4be5f4` | **FLOAT_LESS** | `(unique, 0x5d00, 1)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 983 | `0x4be5fc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 984 | `0x4be604` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 985 | `0x4be610` | **CBRANCH** | `` | `(ram, 0x4be614, 1), (unique, 0x100002d1, 1)` | Conditional branch based on boolean condition |
| 986 | `0x4be610` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 987 | `0x4be610` | **BOOL_OR** | `(unique, 0x100002d1, 1)` | `(register, 0x100, 1), (unique, 0x5d00, 1)` | Boolean OR |
| 988 | `0x4be614` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x4be618` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 990 | `0x4be618` | **PTRSUB** | `(unique, 0x1000076f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x4be618` | **PTRSUB** | `(unique, 0x10000aef, 8)` | `(unique, 0x1000076f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x4be618` | **PTRSUB** | `(unique, 0x10000d8f, 8)` | `(unique, 0x10000aef, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x4be618` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d8f, 8), (const, 0x49, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x4be61c` | **CBRANCH** | `` | `(ram, 0x4be620, 1), (unique, 0x100002d4, 1)` | Conditional branch based on boolean condition |
| 995 | `0x4be61c` | **FLOAT_LESSEQUAL** | `(unique, 0x10000268, 1)` | `(register, 0x5080, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 996 | `0x4be61c` | **BOOL_AND** | `(unique, 0x100002d4, 1)` | `(register, 0x100, 1), (unique, 0x10000268, 1)` | Boolean AND |
| 997 | `0x4be61c` | **COPY** | `(unique, 0x10001406, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 998 | `0x4be61c` | **COPY** | `(unique, 0x1000140a, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 999 | `0x4be620` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point negation (unary minus) |
| 1000 | `0x4be620` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10001406, 4), (unique, 0x1000140a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x4be624` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 1002 | `0x4be624` | **CBRANCH** | `` | `(ram, 0x4be628, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1003 | `0x4be624` | **COPY** | `(unique, 0x1000140e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1004 | `0x4be624` | **COPY** | `(unique, 0x10001412, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 1005 | `0x4be628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000233, 4)` | Store value to memory address |
| 1006 | `0x4be628` | **MULTIEQUAL** | `(unique, 0x10000233, 4)` | `(unique, 0x1000140e, 4), (unique, 0x10001412, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x4be628` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x4be628` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x4be628` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x4be628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 1011 | `0x4be62c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1012 | `0x4be62c` | **CBRANCH** | `` | `(ram, 0x4be688, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1013 | `0x4be638` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000233, 4), (const, 0xbe4ccccd, 4)` | Floating-point less-than |
| 1014 | `0x4be63c` | **CBRANCH** | `` | `(ram, 0x4be688, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1015 | `0x4be640` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1016 | `0x4be640` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbf8, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x4be644` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1018 | `0x4be644` | **CBRANCH** | `` | `(ram, 0x4be688, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1019 | `0x4be648` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x4a100, 1)` | Sign-extend integer to a larger bit-width |
| 1020 | `0x4be64c` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x7c200, 4)` | P-code operation |
| 1021 | `0x4be664` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| 1022 | `0x4be668` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1023 | `0x4be668` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1024 | `0x4be668` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x4be668` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x4be66c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1027 | `0x4be674` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1028 | `0x4be674` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1029 | `0x4be678` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 1030 | `0x4be678` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1031 | `0x4be67c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 1032 | `0x4be67c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1033 | `0x4be680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aff, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1034 | `0x4be680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1035 | `0x4be680` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x4be680` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x4be680` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x4be680` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x4be680` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x4be680` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x4be680` | **PTRSUB** | `(unique, 0x1000079f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x4be680` | **PTRSUB** | `(unique, 0x100007af, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x4be680` | **PTRSUB** | `(unique, 0x100007b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x4be680` | **PTRSUB** | `(unique, 0x10000aff, 8)` | `(unique, 0x100007af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x4be680` | **PTRSUB** | `(unique, 0x10000b07, 8)` | `(unique, 0x1000079f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x4be680` | **PTRSUB** | `(unique, 0x10000b17, 8)` | `(unique, 0x100007b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x4be680` | **PTRSUB** | `(unique, 0x10000d9f, 8)` | `(unique, 0x10000b07, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x4be680` | **PTRSUB** | `(unique, 0x10000daf, 8)` | `(unique, 0x10000b17, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x4be680` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000d9f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x4be680` | **PTRSUB** | `(unique, 0x10000fbf, 8)` | `(unique, 0x10000daf, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x4be680` | **PTRSUB** | `(unique, 0x1000114f, 8)` | `(unique, 0x10000fbf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x4be680` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000114f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x4be684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1054 | `0x4be684` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x4be684` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x4be684` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x4be684` | **PTRSUB** | `(unique, 0x100007c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x4be684` | **PTRSUB** | `(unique, 0x10000b27, 8)` | `(unique, 0x100007c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x4be684` | **PTRSUB** | `(unique, 0x10000dbf, 8)` | `(unique, 0x10000b27, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x4be684` | **PTRSUB** | `(unique, 0x10000fcf, 8)` | `(unique, 0x10000dbf, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x4be684` | **PTRSUB** | `(unique, 0x1000115f, 8)` | `(unique, 0x10000fcf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x4be684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000115f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x4be688` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1064 | `0x4be688` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000233, 4), (unique, 0x10000233, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x4be688` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x4be688` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x4be688` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x4be688` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbf8, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x4be68c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1070 | `0x4be68c` | **CBRANCH** | `` | `(ram, 0x4be6cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1071 | `0x4be690` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1072 | `0x4be690` | **PTRSUB** | `(unique, 0x100007df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x4be690` | **PTRSUB** | `(unique, 0x10000b37, 8)` | `(unique, 0x100007df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1074 | `0x4be690` | **PTRSUB** | `(unique, 0x10000dcf, 8)` | `(unique, 0x10000b37, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x4be690` | **PTRSUB** | `(unique, 0x10000fdf, 8)` | `(unique, 0x10000dcf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x4be690` | **PTRSUB** | `(unique, 0x1000116f, 8)` | `(unique, 0x10000fdf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x4be690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000116f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x4be694` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x4be698` | **PTRSUB** | `(unique, 0x1000139a, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x4be698` | **PTRSUB** | `(unique, 0x100013a2, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x4be698` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 1082 | `0x4be698` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000139a, 8)` | Load value from memory address |
| 1083 | `0x4be698` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100013a2, 8)` | Load value from memory address |
| 1084 | `0x4be69c` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1085 | `0x4be6a4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10001506, 8)` | Direct function call |
| 1086 | `0x4be6a4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x4be6a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x4be6a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x4be6a4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x4be6a4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x4be6a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x4be6a4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x4be6a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x4be6a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x4be6a4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x4be6a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x4be6a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x4040, 8), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x4be6a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x4be6a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x4be6a4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x4be6a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x4be6a4` | **PTRSUB** | `(unique, 0x10001506, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1103 | `0x4be6a8` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1104 | `0x4be6a8` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1105 | `0x4be6ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b47, 8)` | Load value from memory address |
| 1106 | `0x4be6ac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1107 | `0x4be6ac` | **PTRSUB** | `(unique, 0x100007ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1108 | `0x4be6ac` | **PTRSUB** | `(unique, 0x1000080f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x4be6ac` | **PTRSUB** | `(unique, 0x10000817, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x4be6ac` | **PTRSUB** | `(unique, 0x10000b47, 8)` | `(unique, 0x1000080f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x4be6ac` | **PTRSUB** | `(unique, 0x10000b4f, 8)` | `(unique, 0x100007ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x4be6ac` | **PTRSUB** | `(unique, 0x10000b5f, 8)` | `(unique, 0x10000817, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x4be6ac` | **PTRSUB** | `(unique, 0x10000ddf, 8)` | `(unique, 0x10000b4f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x4be6ac` | **PTRSUB** | `(unique, 0x10000def, 8)` | `(unique, 0x10000b5f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x4be6ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000ddf, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x4be6ac` | **PTRSUB** | `(unique, 0x10000ff7, 8)` | `(unique, 0x10000def, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x4be6ac` | **PTRSUB** | `(unique, 0x1000117f, 8)` | `(unique, 0x10000ff7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x4be6ac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000117f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x4be6b4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1120 | `0x4be6b4` | **PTRSUB** | `(unique, 0x10000827, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x4be6b4` | **PTRSUB** | `(unique, 0x10000b6f, 8)` | `(unique, 0x10000827, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1122 | `0x4be6b4` | **PTRSUB** | `(unique, 0x10000dff, 8)` | `(unique, 0x10000b6f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1123 | `0x4be6b4` | **PTRSUB** | `(unique, 0x10001007, 8)` | `(unique, 0x10000dff, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1124 | `0x4be6b4` | **PTRSUB** | `(unique, 0x1000118f, 8)` | `(unique, 0x10001007, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x4be6b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000118f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x4be6b8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff64, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1127 | `0x4be6bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point multiplication |
| 1128 | `0x4be6bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1129 | `0x4be6c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point multiplication |
| 1130 | `0x4be6c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1131 | `0x4be6c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1132 | `0x4be6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1133 | `0x4be6c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x4be6c8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x4be6c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x4be6c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x4be6cc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x4be6cc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1139 | `0x4be6cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x4be6cc` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x4be6cc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x4be6d8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1143 | `0x4be6e8` | **CBRANCH** | `` | `(ram, 0x4be6ec, 1), (unique, 0x100002e1, 1)` | Conditional branch based on boolean condition |
| 1144 | `0x4be6e8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1145 | `0x4be6e8` | **BOOL_OR** | `(unique, 0x100002e1, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 1146 | `0x4be6ec` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x4be6f0` | **CBRANCH** | `` | `(ram, 0x4be6f4, 1), (unique, 0x100002e4, 1)` | Conditional branch based on boolean condition |
| 1148 | `0x4be6f0` | **BOOL_AND** | `(unique, 0x100002e4, 1)` | `(register, 0x100, 1), (unique, 0x100002e6, 1)` | Boolean AND |
| 1149 | `0x4be6f0` | **BOOL_NEGATE** | `(unique, 0x100002e6, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 1150 | `0x4be6f0` | **COPY** | `(unique, 0x10001416, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1151 | `0x4be6f0` | **COPY** | `(unique, 0x1000141a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1152 | `0x4be6f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1153 | `0x4be6f4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001416, 4), (unique, 0x1000141a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x4be6f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x4be6f4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x4be6f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x4be718` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1158 | `0x4be718` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1159 | `0x4be718` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 1160 | `0x4be718` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_REM | Unsigned integer remainder / modulo |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_ABS | Floating-point absolute value |
| BOOL_OR | Boolean OR |
| BOOL_AND | Boolean AND |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_a0 | (register, 0x4040, 8) | ? | — | 7233 | 8317 | 1084 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7221 | 7221 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7221 | 7222 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7222 | 7223 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7223 | 7224 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7224 | 7225 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7225 | 7226 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7226 | 7227 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7227 | 7237 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7215 | 7237 | 22 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7229 | 7237 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7229 | 7230 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7216 | 7230 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 7217 | 7233 | 16 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 3039 | 7782 | 4743 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 3036 | 8355 | 5319 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 3038 | 7854 | 4816 |
| pCVar1 | (unique, 0x100013ca, 8) | ? | — | 3036 | 8324 | 5288 |
| pCVar1 | (unique, 0x100013d2, 8) | ? | — | 3036 | 8325 | 5289 |
| pCVar1 | (unique, 0x100013da, 8) | ? | — | 3038 | 8326 | 5288 |
| pCVar1 | (unique, 0x100013e2, 8) | ? | — | 3038 | 8327 | 5289 |
| pCVar1 | (unique, 0x100013ea, 8) | ? | — | 3039 | 8328 | 5289 |
| pCVar1 | (unique, 0x100013f2, 8) | ? | — | 3039 | 8329 | 5290 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 8233 | 8328 | 95 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 8242 | 8326 | 84 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3034 | 8360 | 5326 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3031 | 8282 | 5251 |
| pCVar2 | (unique, 0x100013aa, 8) | ? | — | 3031 | 8320 | 5289 |
| pCVar2 | (unique, 0x100013b2, 8) | ? | — | 3031 | 8321 | 5290 |
| pCVar2 | (unique, 0x100013ba, 8) | ? | — | 3034 | 8322 | 5288 |
| pCVar2 | (unique, 0x100013c2, 8) | ? | — | 3034 | 8323 | 5289 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 1309 | 6895 | 5586 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 46 | 6895 | 6849 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 1302 | 6895 | 5593 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 2324 | 2387 | 63 |
| pCVar4 | (unique, 0x10000a27, 8) | ? | — | 7992 | 8272 | 280 |
| pCVar4 | (unique, 0x10000a3f, 8) | ? | — | 7995 | 8292 | 297 |
| pCVar4 | (unique, 0x10000a6f, 8) | ? | — | 8001 | 8303 | 302 |
| uVar13 | (register, 0x5004, 4) | ? | — | 8278 | 8366 | 88 |
| fVar14 | (unique, 0x1000083f, 4) | ? | — | 1538 | 7927 | 6389 |
| fVar14 | (unique, 0x10000844, 4) | ? | — | 1596 | 7927 | 6331 |
| fVar14 | (register, 0x5000, 4) | ? | — | 308 | 8342 | 8034 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1300 | 6517 | 5217 |
| fVar14 | (register, 0x5000, 4) | ? | — | 4251 | 6517 | 2266 |
| fVar14 | (register, 0x5000, 4) | ? | — | 6517 | 6518 | 1 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1404 | 6940 | 5536 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1596 | 7927 | 6331 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1518 | 7925 | 6407 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1547 | 7925 | 6378 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1536 | 8363 | 6827 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1866 | 8371 | 6505 |
| fVar14 | (register, 0x5020, 4) | ? | — | 90 | 113 | 23 |
| fVar14 | (register, 0x5020, 4) | ? | — | 2186 | 2439 | 253 |
| fVar14 | (register, 0x5060, 4) | ? | — | 2055 | 6756 | 4701 |
| fVar14 | (register, 0x5060, 4) | ? | — | 2038 | 6756 | 4718 |
| fVar14 | (register, 0x5060, 4) | ? | — | 6756 | 6757 | 1 |
| fVar14 | (register, 0x5080, 4) | ? | — | 1620 | 8332 | 6712 |
| fVar15 | (unique, 0x100001b3, 4) | ? | — | 1760 | 6657 | 4897 |
| fVar15 | (unique, 0x100013fe, 4) | ? | — | 6657 | 8331 | 1674 |
| fVar15 | (unique, 0x10001402, 4) | ? | — | 6657 | 8332 | 1675 |
| fVar15 | (register, 0x5040, 4) | ? | — | 520 | 570 | 50 |
| fVar15 | (register, 0x5060, 4) | ? | — | 2198 | 2443 | 245 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 1834 | 1845 | 11 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 1866 | 6686 | 4820 |
| fVar15 | (register, 0x50c0, 4) | ? | — | 6631 | 8331 | 1700 |
| fVar15 | (register, 0x50c0, 4) | ? | — | 6631 | 6632 | 1 |
| fVar15 | (register, 0x5180, 4) | ? | — | 6069 | 6631 | 562 |
| fVar16 | (unique, 0x10000233, 4) | ? | — | 2357 | 6848 | 4491 |
| fVar16 | (unique, 0x100013fa, 4) | ? | — | 6619 | 8330 | 1711 |
| fVar16 | (unique, 0x1000140e, 4) | ? | — | 6843 | 8335 | 1492 |
| fVar16 | (unique, 0x10001412, 4) | ? | — | 6843 | 8336 | 1493 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1715 | 6623 | 4908 |
| fVar16 | (register, 0x5000, 4) | ? | — | 6619 | 6620 | 1 |
| fVar16 | (register, 0x5000, 4) | ? | — | 6645 | 8338 | 1693 |
| fVar16 | (register, 0x5000, 4) | ? | — | 6644 | 6645 | 1 |
| fVar16 | (register, 0x5000, 4) | ? | — | 2349 | 8335 | 5986 |
| fVar16 | (register, 0x5000, 4) | ? | — | 2164 | 6643 | 4479 |
| fVar16 | (register, 0x5000, 4) | ? | — | 2055 | 6698 | 4643 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1887 | 6641 | 4754 |
| fVar16 | (register, 0x5000, 4) | ? | — | 2699 | 6641 | 3942 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1724 | 6640 | 4916 |
| fVar16 | (register, 0x5000, 4) | ? | — | 2686 | 6640 | 3954 |
| fVar16 | (register, 0x5000, 4) | ? | — | 2055 | 6642 | 4587 |
| fVar16 | (register, 0x5000, 4) | ? | — | 2136 | 6642 | 4506 |
| fVar16 | (register, 0x5000, 4) | ? | — | 2165 | 6643 | 4478 |
| fVar16 | (register, 0x5000, 4) | ? | — | 2518 | 6645 | 4127 |
| fVar16 | (register, 0x5000, 4) | ? | — | 2517 | 2518 | 1 |
| fVar16 | (register, 0x5060, 4) | ? | — | 526 | 552 | 26 |
| fVar16 | (register, 0x50a4, 4) | ? | — | 1835 | 1846 | 11 |
| uVar17 | (register, 0x5060, 4) | ? | — | 8308 | 8372 | 64 |
| uVar18 | (register, 0x5064, 4) | ? | — | 8309 | 8374 | 65 |
| uVar19 | (register, 0x5080, 4) | ? | — | 8313 | 8373 | 60 |
| fVar20 | (register, 0x5080, 4) | ? | — | 2246 | 8334 | 6088 |
| fVar20 | (register, 0x50e0, 4) | ? | — | 2422 | 2440 | 18 |
| bVar5 | (register, 0x103, 1) | ? | — | 1729 | 3358 | 1629 |
| bVar5 | (register, 0x103, 1) | ? | — | 1709 | 3358 | 1649 |
| bVar5 | (register, 0x103, 1) | ? | — | 1714 | 3358 | 1644 |
| bVar5 | (register, 0x103, 1) | ? | — | 1722 | 3358 | 1636 |
| bVar6 | (register, 0x100, 1) | ? | — | 1729 | 3175 | 1446 |
| bVar6 | (register, 0x100, 1) | ? | — | 1703 | 3175 | 1472 |
| bVar6 | (register, 0x100, 1) | ? | — | 1711 | 3175 | 1464 |
| bVar6 | (register, 0x100, 1) | ? | — | 1719 | 3175 | 1456 |
| bVar6 | (register, 0x4000, 1) | ? | — | 435 | 440 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 677 | 682 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 852 | 7524 | 6672 |
| bVar6 | (register, 0x4000, 1) | ? | — | 909 | 914 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1126 | 7526 | 6400 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1190 | 1195 | 5 |
| uVar7 | (register, 0x4000, 4) | ? | — | 1461 | 1482 | 21 |
| uVar7 | (register, 0x4050, 4) | ? | — | 171 | 3745 | 3574 |
| CVar8 | (register, 0x4040, 8) | ? | — | 538 | 8349 | 7811 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 684 | 8264 | 7580 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 702 | 7808 | 7106 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 982 | 7826 | 6844 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1324 | 7846 | 6522 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1340 | 7851 | 6511 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 2078 | 8311 | 6233 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 2184 | 7904 | 5720 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 2456 | 8316 | 5860 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 210 | 7771 | 7561 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 1771 | 7866 | 6095 |
| pfVar10 | (register, 0x40a0, 8) | ? | — | 2073 | 7874 | 5801 |
| fVar11 | (unique, 0x10000849, 4) | ? | — | 1946 | 7933 | 5987 |
| fVar11 | (unique, 0x10000853, 4) | ? | — | 1978 | 7933 | 5955 |
| fVar11 | (unique, 0x10001406, 4) | ? | — | 6839 | 8333 | 1494 |
| fVar11 | (unique, 0x1000140a, 4) | ? | — | 6839 | 8334 | 1495 |
| fVar11 | (register, 0x5000, 4) | ? | — | 87 | 8343 | 8256 |
| fVar11 | (register, 0x5000, 4) | ? | — | 96 | 108 | 12 |
| fVar11 | (register, 0x5000, 4) | ? | — | 300 | 8340 | 8040 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1286 | 6479 | 5193 |
| fVar11 | (register, 0x5000, 4) | ? | — | 4116 | 6479 | 2363 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1256 | 6479 | 5223 |
| fVar11 | (register, 0x5000, 4) | ? | — | 2702 | 6479 | 3777 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1338 | 1920 | 582 |
| fVar11 | (register, 0x5020, 4) | ? | — | 2164 | 8376 | 6212 |
| fVar11 | (register, 0x5080, 4) | ? | — | 1987 | 7933 | 5946 |
| fVar11 | (register, 0x5080, 4) | ? | — | 1920 | 7929 | 6009 |
| fVar11 | (register, 0x5080, 4) | ? | — | 1946 | 7929 | 5983 |
| fVar11 | (register, 0x5080, 4) | ? | — | 2339 | 6839 | 4500 |
| fVar11 | (register, 0x5080, 4) | ? | — | 2245 | 8377 | 6132 |
| fVar11 | (register, 0x5080, 4) | ? | — | 2427 | 2442 | 15 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 6833 | 8333 | 1500 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 5334 | 6833 | 1499 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 6833 | 6834 | 1 |
| uVar12 | (register, 0x5000, 4) | ? | — | 8277 | 8365 | 88 |
| uVar21 | (register, 0x5084, 4) | ? | — | 8314 | 8375 | 61 |
| local_d8 | (register, 0x5000, 4) | ? | — | 1091 | 7061 | 5970 |
| local_d8 | (register, 0x5000, 4) | ? | — | 804 | 7059 | 6255 |
| local_d8 | (register, 0x5000, 4) | ? | — | 615 | 7057 | 6442 |
| local_d8 | (register, 0x5000, 4) | ? | — | 380 | 7056 | 6676 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7070 | 7070 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7056 | 7056 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7057 | 7068 | 11 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7058 | 7058 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7059 | 7060 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7060 | 7060 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7061 | 7067 | 6 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7062 | 7067 | 5 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7067 | 7068 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7068 | 7070 | 2 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7063 | 7070 | 7 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7063 | 7064 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7064 | 7065 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 7065 | 7065 | 0 |
| uVar22 | (register, 0x50a0, 4) | ? | — | 8286 | 8367 | 81 |
| pHeli | (register, 0x4000, 8) | ? | — | 7754 | 7924 | 170 |
| uVar23 | (register, 0x50a4, 4) | ? | — | 8287 | 8368 | 81 |
| local_e8 | (register, 0x4040, 8) | ? | — | 7022 | 8265 | 1243 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7017 | 7034 | 17 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7017 | 7018 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7018 | 7019 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7019 | 7020 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7020 | 7021 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7021 | 7032 | 11 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7013 | 7023 | 10 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7023 | 7033 | 10 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7024 | 7033 | 9 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7014 | 7033 | 19 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7025 | 7031 | 6 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7026 | 7031 | 5 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7031 | 7032 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7032 | 7034 | 2 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7027 | 7034 | 7 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7027 | 7028 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7028 | 7029 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 7029 | 7029 | 0 |
| uVar24 | (register, 0x50c0, 4) | ? | — | 8297 | 8369 | 72 |
| Distance | (register, 0x5020, 4) | ? | — | 87 | 1763 | 1676 |
| uVar25 | (register, 0x50c4, 4) | ? | — | 8298 | 8370 | 72 |
| Orientation | (register, 0x5000, 4) | ? | — | 142 | 6323 | 6181 |
| Orientation | (register, 0x5100, 4) | ? | — | 300 | 6323 | 6023 |
| Orientation | (register, 0x5100, 4) | ? | — | 142 | 6323 | 6181 |
| fVar26 | (unique, 0x10001416, 4) | ? | — | 6893 | 8337 | 1444 |
| fVar26 | (unique, 0x1000141a, 4) | ? | — | 6893 | 8338 | 1445 |
| fVar26 | (register, 0x5000, 4) | ? | — | 2601 | 6893 | 4292 |
| fVar26 | (register, 0x5020, 4) | ? | — | 4465 | 8337 | 3872 |
| fVar26 | (register, 0x5020, 4) | ? | — | 2572 | 4465 | 1893 |
| fVar26 | (register, 0x5180, 4) | ? | — | 1286 | 6396 | 5110 |
| fVar26 | (register, 0x5180, 4) | ? | — | 6056 | 6396 | 340 |
| fVar26 | (register, 0x5180, 4) | ? | — | 975 | 6396 | 5421 |
| fVar26 | (register, 0x5180, 4) | ? | — | 2709 | 6396 | 3687 |
| fVar26 | (register, 0x5180, 4) | ? | — | 4465 | 6613 | 2148 |
| local_b8 | (register, 0x5000, 4) | ? | — | 289 | 7197 | 6908 |
| local_b8 | (register, 0x5040, 4) | ? | — | 790 | 7203 | 6413 |
| local_b8 | (register, 0x5060, 4) | ? | — | 1066 | 7205 | 6139 |
| local_b8 | (stack, 0xffffffffffffff50, 4) | ? | — | 7214 | 7214 | 0 |
| local_b8 | (stack, 0xffffffffffffff50, 4) | ? | — | 7197 | 7198 | 1 |
| local_b8 | (stack, 0xffffffffffffff50, 4) | ? | — | 7198 | 7199 | 1 |
| local_b8 | (stack, 0xffffffffffffff50, 4) | ? | — | 384 | 7200 | 6816 |
| local_b8 | (stack, 0xffffffffffffff50, 4) | ? | — | 619 | 7201 | 6582 |
| local_b8 | (stack, 0xffffffffffffff50, 4) | ? | — | 7201 | 7212 | 11 |
| local_b8 | (stack, 0xffffffffffffff50, 4) | ? | — | 7202 | 7202 | 0 |
| local_b8 | (stack, 0xffffffffffffff50, 4) | ? | — | 7203 | 7204 | 1 |
| local_b8 | (stack, 0xffffffffffffff50, 4) | ? | — | 966 | 7204 | 6238 |
| local_b8 | (stack, 0xffffffffffffff50, 4) | ? | — | 7205 | 7211 | 6 |
| local_b8 | (stack, 0xffffffffffffff50, 4) | ? | — | 1247 | 7211 | 5964 |
| local_b8 | (stack, 0xffffffffffffff50, 4) | ? | — | 7211 | 7212 | 1 |
| local_b8 | (stack, 0xffffffffffffff50, 4) | ? | — | 7212 | 7214 | 2 |
| local_b8 | (stack, 0xffffffffffffff50, 4) | ? | — | 7207 | 7214 | 7 |
| local_b8 | (stack, 0xffffffffffffff50, 4) | ? | — | 7207 | 7208 | 1 |
| local_b8 | (stack, 0xffffffffffffff50, 4) | ? | — | 7208 | 7209 | 1 |
| local_b8 | (stack, 0xffffffffffffff50, 4) | ? | — | 7209 | 7209 | 0 |
| fVar27 | (register, 0x5000, 4) | ? | — | 613 | 6405 | 5792 |
| fVar27 | (register, 0x5000, 4) | ? | — | 4227 | 6405 | 2178 |
| fVar27 | (register, 0x5000, 4) | ? | — | 6405 | 6406 | 1 |
| fVar27 | (register, 0x5020, 4) | ? | — | 1442 | 4473 | 3031 |
| fVar27 | (register, 0x5020, 4) | ? | — | 1437 | 4473 | 3036 |
| fVar27 | (register, 0x5040, 4) | ? | — | 1913 | 2163 | 250 |
| fVar27 | (register, 0x5040, 4) | ? | — | 1493 | 1913 | 420 |
| fVar27 | (register, 0x5040, 4) | ? | — | 2192 | 2441 | 249 |
| fVar27 | (register, 0x51a0, 4) | ? | — | 613 | 1094 | 481 |
| fVar27 | (register, 0x51a0, 4) | ? | — | 4473 | 6534 | 2061 |
| bSlowDownAtTarget | (register, 0x4008, 1) | ? | — | 1769 | 1769 | 0 |
| local_c8 | (unique, 0x1000141e, 4) | ? | — | 7109 | 8339 | 1230 |
| local_c8 | (unique, 0x10001422, 4) | ? | — | 7111 | 8340 | 1229 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7124 | 7124 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 379 | 7110 | 6731 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7110 | 7110 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7111 | 7122 | 11 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 803 | 7113 | 6310 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7113 | 7123 | 10 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7114 | 7123 | 9 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1090 | 7123 | 6033 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7115 | 7121 | 6 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7116 | 7121 | 5 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7121 | 7122 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7122 | 7124 | 2 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7117 | 7124 | 7 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7117 | 7118 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7118 | 7119 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7119 | 7119 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pHeli | CHeli * | 1 |
| Distance | float | 1 |
| Orientation | float | 3 |
| bSlowDownAtTarget | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x4be20c | INDIRECT@0x4be288 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4bdf6c | PTRSUB@0x4bdf7c, PTRSUB@0x4bdf7c, PTRSUB@0x4bdf80 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4be11c | PTRSUB@0x4be120, PTRSUB@0x4be120, PTRSUB@0x4be124, PTRSUB@0x4be188 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4be354 | PTRSUB@0x4be360 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4be224 | PTRSUB@0x4be228, PTRSUB@0x4be228, PTRSUB@0x4be22c, PTRSUB@0x4be288 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4be478 | PTRSUB@0x4be47c, PTRSUB@0x4be47c |
| cVar3 | (unique, 0x4a100, 1) | 0x4be320 | INT_EQUAL@0x4be320 |
| fVar14 | (unique, 0x1000083f, 4) | 0x4be3d8 | FLOAT_LESS@0x4be3d8, FLOAT_ADD@0x4be3e4, MULTIEQUAL@0x4be3fc |
| fVar14 | (unique, 0x10000844, 4) | 0x4be3fc | FLOAT_LESS@0x4be3f8, FLOAT_ADD@0x4be408, FLOAT_MULT@0x4be418 |
| fVar14 | (register, 0x5000, 4) | 0x4be318 | STORE@0x4be318 |
| fVar14 | (register, 0x5060, 4) | 0x4be54c | FLOAT_MULT@0x4be54c |
| fVar15 | (unique, 0x100001b3, 4) | 0x4be44c | STORE@0x4be454 |
| fVar15 | (register, 0x50c0, 4) | 0x4be43c | COPY@0x4be448 |
| fVar16 | (unique, 0x10000233, 4) | 0x4be628 | STORE@0x4be628, FLOAT_LESS@0x4be638, MULTIEQUAL@0x4be688, MULTIEQUAL@0x4be688, MULTIEQU... |
| fVar16 | (register, 0x5000, 4) | 0x4be428 | FLOAT_LESSEQUAL@0x4be42c, FLOAT_NAN@0x4be440, FLOAT_LESS@0x4be440 |
| fVar16 | (register, 0x5000, 4) | 0x4be6cc | FLOAT_LESSEQUAL@0x4be6cc, FLOAT_LESSEQUAL@0x4be6d8, COPY@0x4be6f0 |
| fVar16 | (register, 0x5000, 4) | 0x4be688 | MULTIEQUAL@0x4be6cc |
| fVar16 | (register, 0x5000, 4) | 0x4be5b0 | FLOAT_LESS@0x4be5b0, FLOAT_LESSEQUAL@0x4be624, COPY@0x4be624, MULTIEQUAL@0x4be688 |
| fVar16 | (register, 0x5000, 4) | 0x4be59c | FLOAT_MULT@0x4be5a8, FLOAT_SUB@0x4be5a8, MULTIEQUAL@0x4be5b0 |
| fVar16 | (register, 0x5000, 4) | 0x4be4e0 | FLOAT_LESS@0x4be4e0, FLOAT_MULT@0x4be54c, MULTIEQUAL@0x4be59c |
| fVar16 | (register, 0x5000, 4) | 0x4be4d8 | STORE@0x4be4dc, MULTIEQUAL@0x4be4e0 |
| bVar5 | (register, 0x103, 1) | 0x4be444 | INT_EQUAL@0x4be448 |
| bVar6 | (register, 0x100, 1) | 0x4be444 | INT_EQUAL@0x4be448 |
| fVar11 | (unique, 0x10000849, 4) | 0x4be4f4 | FLOAT_LESS@0x4be4f0, FLOAT_ADD@0x4be500, MULTIEQUAL@0x4be510 |
| fVar11 | (unique, 0x10000853, 4) | 0x4be510 | FLOAT_LESS@0x4be510, FLOAT_ADD@0x4be51c, FLOAT_ABS@0x4be534 |
| fVar11 | (register, 0x5000, 4) | 0x4be308 | FLOAT_LESSEQUAL@0x4be314 |
| fVar11 | (register, 0x5080, 4) | 0x4be620 | FLOAT_NEG@0x4be620 |
| fVar11 | (register, 0x50a0, 4) | 0x4be614 | COPY@0x4be61c |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x4be308 | MULTIEQUAL@0x4be31c |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x4be31c | MULTIEQUAL@0x4be320 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x4be320 | INDIRECT@0x4be338 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x4be20c | SUBPIECE@0x4be210, SUBPIECE@0x4be210, INDIRECT@0x4be288 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x4be308 | MULTIEQUAL@0x4be31c |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x4be31c | MULTIEQUAL@0x4be320 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x4be320 | INDIRECT@0x4be338 |
| Orientation | (register, 0x5100, 4) | 0x4bdf00 | CALL@0x4bdf9c, CALL@0x4bdfa8, FLOAT_SUB@0x4be3cc, FLOAT_SUB@0x4be4ec |
| fVar26 | (register, 0x5000, 4) | 0x4be6f4 | STORE@0x4be6f4 |
| fVar26 | (register, 0x5020, 4) | 0x4be6ec | COPY@0x4be6f0 |
| fVar26 | (register, 0x5180, 4) | 0x4be20c | FLOAT_LESSEQUAL@0x4be314 |
| local_b8 | (stack, 0xffffffffffffff50, 4) | 0x4be308 | MULTIEQUAL@0x4be31c |
| local_b8 | (stack, 0xffffffffffffff50, 4) | 0x4be31c | MULTIEQUAL@0x4be320 |
| local_b8 | (stack, 0xffffffffffffff50, 4) | 0x4be320 | INDIRECT@0x4be338 |
| fVar27 | (register, 0x5000, 4) | 0x4be090 | FLOAT_ADD@0x4be09c |
| fVar27 | (register, 0x5020, 4) | 0x4be380 | FLOAT_DIV@0x4be380 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x4be20c | FLOAT_MULT@0x4be254, INDIRECT@0x4be288 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x4be308 | MULTIEQUAL@0x4be31c |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x4be31c | MULTIEQUAL@0x4be320 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x4be320 | INDIRECT@0x4be338 |

### SSA Def-Use Graph

Nodes: 251 | Edges: 689

## Decompiler AST

Nodes: 2411 | Edges: 2410

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4bde78 | — |
| block_1 | BlockNode | B1 | 0x4bdeb8 | — |
| block_2 | BlockNode | B2 | 0x4bdec8 | — |
| block_3 | BlockNode | B3 | 0x4bdee8 | — |
| block_4 | BlockNode | B4 | 0x4bdf00 | — |
| block_5 | BlockNode | B5 | 0x4bdf50 | — |
| block_6 | BlockNode | B6 | 0x4bdf6c | — |
| block_7 | BlockNode | B7 | 0x4bdf6c | — |
| block_8 | BlockNode | B8 | 0x4be02c | — |
| block_9 | BlockNode | B9 | 0x4be054 | — |
| block_10 | BlockNode | B10 | 0x4be08c | — |
| block_11 | BlockNode | B11 | 0x4be090 | — |
| block_12 | BlockNode | B12 | 0x4be1f8 | — |
| block_13 | BlockNode | B13 | 0x4be0ec | — |
| block_14 | BlockNode | B14 | 0x4be11c | — |
| block_15 | BlockNode | B15 | 0x4be11c | — |
| block_16 | BlockNode | B16 | 0x4be190 | — |
| block_17 | BlockNode | B17 | 0x4be204 | — |
| block_18 | BlockNode | B18 | 0x4be1c8 | — |
| block_19 | BlockNode | B19 | 0x4be20c | — |
| block_20 | BlockNode | B20 | 0x4be224 | — |
| block_21 | BlockNode | B21 | 0x4be224 | — |
| block_22 | BlockNode | B22 | 0x4be294 | — |
| block_23 | BlockNode | B23 | 0x4be300 | — |
| block_24 | BlockNode | B24 | 0x4be2d0 | — |
| block_25 | BlockNode | B25 | 0x4be308 | — |
| block_26 | BlockNode | B26 | 0x4be314 | — |
| block_27 | BlockNode | B27 | 0x4be318 | — |
| block_28 | BlockNode | B28 | 0x4be31c | — |
| block_29 | BlockNode | B29 | 0x4be320 | — |
| block_30 | BlockNode | B30 | 0x4be328 | — |
| block_31 | BlockNode | B31 | 0x4be330 | — |
| block_32 | BlockNode | B32 | 0x4be354 | — |
| block_33 | BlockNode | B33 | 0x4be354 | — |
| block_34 | BlockNode | B34 | 0x4be37c | — |
| block_35 | BlockNode | B35 | 0x4be380 | — |
| block_36 | BlockNode | B36 | 0x4be3d8 | — |
| block_37 | BlockNode | B37 | 0x4be3e4 | — |
| block_38 | BlockNode | B38 | 0x4be3fc | — |
| block_39 | BlockNode | B39 | 0x4be408 | — |
| block_40 | BlockNode | B40 | 0x4be414 | — |
| block_41 | BlockNode | B41 | 0x4be424 | — |
| block_42 | BlockNode | B42 | 0x4be428 | — |
| block_43 | BlockNode | B43 | 0x4be438 | — |
| block_44 | BlockNode | B44 | 0x4be43c | — |
| block_45 | BlockNode | B45 | 0x4be440 | — |
| block_46 | BlockNode | B46 | 0x4be440 | — |
| block_47 | BlockNode | B47 | 0x4be444 | — |
| block_48 | BlockNode | B48 | 0x4be448 | — |
| block_49 | BlockNode | B49 | 0x4be44c | — |
| block_50 | BlockNode | B50 | 0x4be45c | — |
| block_51 | BlockNode | B51 | 0x4be460 | — |
| block_52 | BlockNode | B52 | 0x4be478 | — |
| block_53 | BlockNode | B53 | 0x4be478 | — |
| block_54 | BlockNode | B54 | 0x4be4b8 | — |
| block_55 | BlockNode | B55 | 0x4be4c4 | — |
| block_56 | BlockNode | B56 | 0x4be4d8 | — |
| block_57 | BlockNode | B57 | 0x4be4e0 | — |
| block_58 | BlockNode | B58 | 0x4be4ec | — |
| block_59 | BlockNode | B59 | 0x4be4f4 | — |
| block_60 | BlockNode | B60 | 0x4be500 | — |
| block_61 | BlockNode | B61 | 0x4be510 | — |
| block_62 | BlockNode | B62 | 0x4be51c | — |
| block_63 | BlockNode | B63 | 0x4be528 | — |
| block_64 | BlockNode | B64 | 0x4be548 | — |
| block_65 | BlockNode | B65 | 0x4be54c | — |
| block_66 | BlockNode | B66 | 0x4be55c | — |
| block_67 | BlockNode | B67 | 0x4be588 | — |
| block_68 | BlockNode | B68 | 0x4be59c | — |
| block_69 | BlockNode | B69 | 0x4be5a4 | — |
| block_70 | BlockNode | B70 | 0x4be5b0 | — |
| block_71 | BlockNode | B71 | 0x4be5b8 | — |
| block_72 | BlockNode | B72 | 0x4be610 | — |
| block_73 | BlockNode | B73 | 0x4be614 | — |
| block_74 | BlockNode | B74 | 0x4be61c | — |
| block_75 | BlockNode | B75 | 0x4be620 | — |
| block_76 | BlockNode | B76 | 0x4be624 | — |
| block_77 | BlockNode | B77 | 0x4be628 | — |
| block_78 | BlockNode | B78 | 0x4be630 | — |
| block_79 | BlockNode | B79 | 0x4be640 | — |
| block_80 | BlockNode | B80 | 0x4be648 | — |
| block_81 | BlockNode | B81 | 0x4be688 | — |
| block_82 | BlockNode | B82 | 0x4be690 | — |
| block_83 | BlockNode | B83 | 0x4be6cc | — |
| block_84 | BlockNode | B84 | 0x4be6e8 | — |
| block_85 | BlockNode | B85 | 0x4be6ec | — |
| block_86 | BlockNode | B86 | 0x4be6f0 | — |
| block_87 | BlockNode | B87 | 0x4be6f4 | — |
| stmt_0 | StmtNode | load | 0x4bdea0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4bdea0 | 1 |
| expr_3 | ExprNode | (unique, 0x100002e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4bdea0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000857, 8) (unique, 0x100002e7, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4bdea0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000b7f, 8) (unique, 0x10000857, 8), (const, 0x4c0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4bdea0 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000b7f, 8), (const, 0x2a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4bdeb0 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x29, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x4bdeb4 | 6 |
| expr_13 | ExprNode | None (ram, 0x4bdefc, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x4bdeb8 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4bdeb8 | 8 |
| expr_17 | ExprNode | (unique, 0x100002f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4bdeb8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000867, 8) (unique, 0x100002f7, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4bdeb8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000b8f, 8) (unique, 0x10000867, 8), (const, 0x4c0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4bdeb8 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000b8f, 8), (const, 0x4f, 8) | — | — |
| stmt_24 | StmtNode | call | 0x4bdebc | 12 |
| expr_25 | ExprNode | (unique, 0x1000142e, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4bdebc | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4bdebc | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (unique, 0x1000142e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4bdec4 | 15 |
| expr_31 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4bdec4 | 16 |
| expr_33 | ExprNode | None (ram, 0x4bdefc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_34 | StmtNode | load | 0x4bdec8 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000877, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4bdec8 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4bdec8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000307, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4bdec8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000317, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4bdec8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000031f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4bdec8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000877, 8) (unique, 0x10000317, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4bdec8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000087f, 8) (unique, 0x10000307, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4bdec8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000088f, 8) (unique, 0x1000031f, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4bdec8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000b9f, 8) (unique, 0x1000087f, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4bdec8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000baf, 8) (unique, 0x1000088f, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4bdec8 | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000b9f, 8), (const, 0x68, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4bdec8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000e27, 8) (unique, 0x10000baf, 8), (const, 0x68, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4bdec8 | 29 |
| expr_59 | ExprNode | (unique, 0x10001017, 8) (unique, 0x10000e27, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4bdec8 | 30 |
| expr_61 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10001017, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4bded4 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4bded8 | 32 |
| expr_65 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4bded8 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4bdedc | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4bdee0 | 35 |
| expr_71 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x4bdee4 | 36 |
| expr_73 | ExprNode | None (ram, 0x4bdefc, 1), (register, 0x100, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4bdef4 | 37 |
| expr_75 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x4bdef8 | 38 |
| expr_77 | ExprNode | None (ram, 0x4bdf00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4bdf00 | 39 |
| expr_79 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_80 | StmtNode | load | 0x4bdf0c | 40 |
| expr_81 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4bdf0c | 41 |
| expr_83 | ExprNode | (unique, 0x1000032f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4bdf0c | 42 |
| expr_85 | ExprNode | (unique, 0x1000089f, 8) (unique, 0x1000032f, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4bdf0c | 43 |
| expr_87 | ExprNode | (unique, 0x10000bbf, 8) (unique, 0x1000089f, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4bdf0c | 44 |
| expr_89 | ExprNode | (unique, 0x10000e37, 8) (unique, 0x10000bbf, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4bdf0c | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000e37, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4bdf28 | 46 |
| expr_93 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (register, 0x4050, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4bdf28 | 47 |
| expr_95 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x4bdf2c | 48 |
| expr_97 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc564, 4), (register, 0x4050, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4bdf40 | 49 |
| expr_99 | ExprNode | (unique, 0x55700, 4) (unique, 0x23d00, 4), (const, 0x1f4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4bdf44 | 50 |
| expr_101 | ExprNode | (unique, 0x55700, 4) (unique, 0x23d00, 4), (const, 0x1f4, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4bdf48 | 51 |
| expr_103 | ExprNode | (register, 0x105, 1) (unique, 0x55700, 4), (unique, 0x55700, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x4bdf4c | 52 |
| expr_105 | ExprNode | None (ram, 0x4be320, 1), (register, 0x105, 1) | — | — |
| stmt_106 | StmtNode | load | 0x4bdf50 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4bdf50 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbe8, 8) | — | — |
| stmt_110 | StmtNode | load | 0x4bdf54 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4bdf54 | 56 |
| expr_113 | ExprNode | (unique, 0x10000347, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4bdf54 | 57 |
| expr_115 | ExprNode | (unique, 0x100008af, 8) (unique, 0x10000347, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4bdf54 | 58 |
| expr_117 | ExprNode | (unique, 0x10000bcf, 8) (unique, 0x100008af, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4bdf54 | 59 |
| expr_119 | ExprNode | (unique, 0x10000e47, 8) (unique, 0x10000bcf, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4bdf54 | 60 |
| expr_121 | ExprNode | (unique, 0x1000102f, 8) (unique, 0x10000e47, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4bdf54 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000102f, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4bdf58 | 62 |
| expr_125 | ExprNode | (unique, 0x10000357, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4bdf58 | 63 |
| expr_127 | ExprNode | (unique, 0x100008bf, 8) (unique, 0x10000357, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4bdf58 | 64 |
| expr_129 | ExprNode | (unique, 0x10000bdf, 8) (unique, 0x100008bf, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4bdf58 | 65 |
| expr_131 | ExprNode | (unique, 0x10000e57, 8) (unique, 0x10000bdf, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4bdf58 | 66 |
| expr_133 | ExprNode | (unique, 0x1000103f, 8) (unique, 0x10000e57, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4bdf58 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000103f, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | store | 0x4bdf60 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4bdf60 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdc, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4bdf60 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0xdc, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4bdf60 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xdc, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4bdf60 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbec, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4bdf64 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4bdf68 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x4bdf6c | 75 |
| expr_151 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4bdf6c | 76 |
| expr_153 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100013ea, 8), (unique, 0x100013f2, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4bdf6c | 77 |
| expr_155 | ExprNode | (unique, 0x100013ea, 8) (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4bdf6c | 78 |
| expr_157 | ExprNode | (unique, 0x100013f2, 8) (unique, 0x10001432, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4bdf6c | 79 |
| expr_159 | ExprNode | (unique, 0x10001432, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | load | 0x4bdf74 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100008cf, 8) | — | — |
| stmt_162 | StmtNode | load | 0x4bdf74 | 81 |
| expr_163 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4bdf74 | 82 |
| expr_165 | ExprNode | (unique, 0x10000377, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4bdf74 | 83 |
| expr_167 | ExprNode | (unique, 0x10000387, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4bdf74 | 84 |
| expr_169 | ExprNode | (unique, 0x1000038f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4bdf74 | 85 |
| expr_171 | ExprNode | (unique, 0x100008cf, 8) (unique, 0x10000387, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4bdf74 | 86 |
| expr_173 | ExprNode | (unique, 0x100008d7, 8) (unique, 0x10000377, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4bdf74 | 87 |
| expr_175 | ExprNode | (unique, 0x100008e7, 8) (unique, 0x1000038f, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4bdf74 | 88 |
| expr_177 | ExprNode | (unique, 0x10000bef, 8) (unique, 0x100008d7, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4bdf74 | 89 |
| expr_179 | ExprNode | (unique, 0x10000bff, 8) (unique, 0x100008e7, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4bdf74 | 90 |
| expr_181 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000bef, 8), (const, 0x68, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4bdf74 | 91 |
| expr_183 | ExprNode | (unique, 0x10000e6f, 8) (unique, 0x10000bff, 8), (const, 0x68, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4bdf74 | 92 |
| expr_185 | ExprNode | (unique, 0x1000104f, 8) (unique, 0x10000e6f, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4bdf74 | 93 |
| expr_187 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000104f, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | load | 0x4bdf78 | 94 |
| expr_189 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4bdf78 | 95 |
| expr_191 | ExprNode | (unique, 0x1000039f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4bdf78 | 96 |
| expr_193 | ExprNode | (unique, 0x100008f7, 8) (unique, 0x1000039f, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4bdf78 | 97 |
| expr_195 | ExprNode | (unique, 0x10000c0f, 8) (unique, 0x100008f7, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4bdf78 | 98 |
| expr_197 | ExprNode | (unique, 0x10000e7f, 8) (unique, 0x10000c0f, 8), (const, 0x68, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4bdf78 | 99 |
| expr_199 | ExprNode | (unique, 0x1000105f, 8) (unique, 0x10000e7f, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4bdf78 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000105f, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | load | 0x4bdf7c | 101 |
| expr_203 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000125f, 8) | — | — |
| stmt_204 | StmtNode | load | 0x4bdf7c | 102 |
| expr_205 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4bdf7c | 103 |
| expr_207 | ExprNode | (unique, 0x100003af, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4bdf7c | 104 |
| expr_209 | ExprNode | (unique, 0x100003b7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4bdf7c | 105 |
| expr_211 | ExprNode | (unique, 0x10000907, 8) (unique, 0x100003af, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4bdf7c | 106 |
| expr_213 | ExprNode | (unique, 0x1000125f, 8) (unique, 0x10000907, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4bdf7c | 107 |
| expr_215 | ExprNode | (unique, 0x10001267, 8) (unique, 0x100003b7, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4bdf7c | 108 |
| expr_217 | ExprNode | (unique, 0x10001442, 8) (unique, 0x1000143a, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4bdf7c | 109 |
| expr_219 | ExprNode | (unique, 0x1000143a, 8) (unique, 0x10001267, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4bdf7c | 110 |
| expr_221 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10001442, 8) | — | — |
| stmt_222 | StmtNode | load | 0x4bdf80 | 111 |
| expr_223 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4bdf80 | 112 |
| expr_225 | ExprNode | (unique, 0x100003c7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4bdf80 | 113 |
| expr_227 | ExprNode | (unique, 0x10001277, 8) (unique, 0x100003c7, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4bdf80 | 114 |
| expr_229 | ExprNode | (unique, 0x10001452, 8) (unique, 0x1000144a, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4bdf80 | 115 |
| expr_231 | ExprNode | (unique, 0x1000144a, 8) (unique, 0x10001277, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4bdf80 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001452, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4bdf84 | 117 |
| expr_235 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4bdf84 | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4bdf88 | 119 |
| expr_239 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x42480000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4bdf88 | 120 |
| expr_241 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4bdf8c | 121 |
| expr_243 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x42480000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4bdf8c | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_246 | StmtNode | call | 0x4bdf9c | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4bdf9c | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x12c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4bdf9c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x12c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4bdf9c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff48, 4) (register, 0x5020, 4), (const, 0x12c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4bdf9c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff4c, 4) (register, 0x5040, 4), (const, 0x12c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4bdf9c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5000, 4), (const, 0x12c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4bdf9c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x12c, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4bdf9c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x12c, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4bdf9c | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12c, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4bdf9c | 132 |
| expr_265 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x12c, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4bdf9c | 133 |
| expr_267 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x12c, 4) | — | — |
| stmt_268 | StmtNode | call | 0x4bdfa8 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4bdfa8 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x134, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4bdfa8 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x134, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4bdfa8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x134, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4bdfa8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x134, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4bdfa8 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x134, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4bdfa8 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x134, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4bdfa8 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x134, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4bdfa8 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x134, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4bdfa8 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x134, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4bdfa8 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x134, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4bdfb4 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4bdfbc | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff40, 4) (const, 0xbf800000, 4) | — | — |
| stmt_294 | StmtNode | call | 0x4bdfc0 | 147 |
| expr_295 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4bdfc0 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x147, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4bdfc0 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x147, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4bdfc0 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff38, 4) (unique, 0x1000141e, 4), (const, 0x147, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4bdfc0 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff3c, 4) (unique, 0x10001426, 4), (const, 0x147, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4bdfc0 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x147, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4bdfc0 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x147, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4bdfc0 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x147, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4bdfc0 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x147, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4bdfc0 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x147, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4bdfc0 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x147, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4bdfc0 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x147, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4bdfc0 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x147, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4bdfc0 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x147, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4bdfc0 | 161 |
| expr_323 | ExprNode | (unique, 0x1000141e, 4) (register, 0x5000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4bdfc0 | 162 |
| expr_325 | ExprNode | (unique, 0x10001426, 4) (register, 0x5000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4bdfe0 | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4bdfe4 | 164 |
| expr_329 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff38, 4), (const, 0x42700000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4bdfe4 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff48, 4), (unique, 0x176400, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4bdfe8 | 166 |
| expr_333 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x42700000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4bdfe8 | 167 |
| expr_335 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff4c, 4), (unique, 0x176400, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4bdfec | 168 |
| expr_337 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff40, 4), (const, 0x42700000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4bdfec | 169 |
| expr_339 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4bdff0 | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4bdff4 | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4bdff8 | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_346 | StmtNode | call | 0x4be024 | 173 |
| expr_347 | ExprNode | (register, 0x4000, 1) (ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_348 | StmtNode | assignment | 0x4be024 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x1b3, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4be024 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x1b3, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4be024 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff28, 4) (register, 0x5000, 4), (const, 0x1b3, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4be024 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff2c, 4) (register, 0x5020, 4), (const, 0x1b3, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4be024 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff30, 4) (register, 0x5040, 4), (const, 0x1b3, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4be024 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x1b3, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4be024 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x1b3, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4be024 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x1b3, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4be024 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x1b3, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4be024 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x1b3, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4be024 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1b3, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4be024 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x1b3, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4be024 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1b3, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4be024 | 187 |
| expr_375 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b3, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4be024 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x1b3, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4be024 | 189 |
| expr_379 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1b3, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x4be028 | 190 |
| expr_381 | ExprNode | None (ram, 0x4be054, 1), (register, 0x4000, 1) | — | — |
| stmt_382 | StmtNode | load | 0x4be034 | 191 |
| expr_383 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4be034 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbec, 8) | — | — |
| stmt_386 | StmtNode | store | 0x4be050 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4be050 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1fe, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4be050 | 195 |
| expr_391 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x1fe, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4be050 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1fe, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4be050 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbec, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4be054 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4be054 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4be054 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4be058 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff40, 4) (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | load | 0x4be060 | 202 |
| expr_405 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000091f, 8) | — | — |
| stmt_406 | StmtNode | load | 0x4be060 | 203 |
| expr_407 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4be060 | 204 |
| expr_409 | ExprNode | (unique, 0x1000040f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4be060 | 205 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4bdea0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4bdea0 | (unique, 0x100002e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4bdea0 | (unique, 0x10000857, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x0, 8)) | (unique, 0x10000857, 8) | (unique, 0x100002e7, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4bdea0 | (unique, 0x10000b7f, 8) = ptrsub((unique, 0x10000857, 8), (const, 0x4c0, 8)) | (unique, 0x10000b7f, 8) | (unique, 0x10000857, 8), (const, 0x4c0, 8) | inferred |
| 4 | 0x4bdea0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000b7f, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000b7f, 8), (const, 0x2a, 8) | inferred |
| 5 | 0x4bdeb0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x29, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x29, 1) | inferred |
| 6 | 0x4bdeb4 | if ((register, 0x108, 1)) goto (ram, 0x4bdefc, 1) |  | (ram, 0x4bdefc, 1), (register, 0x108, 1) | inferred |
| 7 | 0x4bdeb8 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x4bdeb8 | (unique, 0x100002f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4bdeb8 | (unique, 0x10000867, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x0, 8)) | (unique, 0x10000867, 8) | (unique, 0x100002f7, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4bdeb8 | (unique, 0x10000b8f, 8) = ptrsub((unique, 0x10000867, 8), (const, 0x4c0, 8)) | (unique, 0x10000b8f, 8) | (unique, 0x10000867, 8), (const, 0x4c0, 8) | inferred |
| 11 | 0x4bdeb8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000b8f, 8), (const, 0x4f, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000b8f, 8), (const, 0x4f, 8) | inferred |
| 12 | 0x4bdebc | (unique, 0x1000142e, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x1000142e, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 13 | 0x4bdebc | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 14 | 0x4bdebc | (register, 0x5000, 4) = cast((unique, 0x1000142e, 4)) | (register, 0x5000, 4) | (unique, 0x1000142e, 4) | inferred |
| 15 | 0x4bdec4 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x4bdec4 | if ((unique, 0x2b00, 1)) goto (ram, 0x4bdefc, 1) |  | (ram, 0x4bdefc, 1), (unique, 0x2b00, 1) | inferred |
| 17 | 0x4bdec8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000877, 8) | exact |
| 18 | 0x4bdec8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 19 | 0x4bdec8 | (unique, 0x10000307, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4bdec8 | (unique, 0x10000317, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4bdec8 | (unique, 0x1000031f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4bdec8 | (unique, 0x10000877, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x0, 8)) | (unique, 0x10000877, 8) | (unique, 0x10000317, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4bdec8 | (unique, 0x1000087f, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x0, 8)) | (unique, 0x1000087f, 8) | (unique, 0x10000307, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4bdec8 | (unique, 0x1000088f, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x0, 8)) | (unique, 0x1000088f, 8) | (unique, 0x1000031f, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4bdec8 | (unique, 0x10000b9f, 8) = ptrsub((unique, 0x1000087f, 8), (const, 0x0, 8)) | (unique, 0x10000b9f, 8) | (unique, 0x1000087f, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4bdec8 | (unique, 0x10000baf, 8) = ptrsub((unique, 0x1000088f, 8), (const, 0x0, 8)) | (unique, 0x10000baf, 8) | (unique, 0x1000088f, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4bdec8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000b9f, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000b9f, 8), (const, 0x68, 8) | inferred |
| 28 | 0x4bdec8 | (unique, 0x10000e27, 8) = ptrsub((unique, 0x10000baf, 8), (const, 0x68, 8)) | (unique, 0x10000e27, 8) | (unique, 0x10000baf, 8), (const, 0x68, 8) | inferred |
| 29 | 0x4bdec8 | (unique, 0x10001017, 8) = ptrsub((unique, 0x10000e27, 8), (const, 0x0, 8)) | (unique, 0x10001017, 8) | (unique, 0x10000e27, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4bdec8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10001017, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10001017, 8), (const, 0x4, 8) | inferred |
| 31 | 0x4bded4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x4bded8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 33 | 0x4bded8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 34 | 0x4bdedc | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 35 | 0x4bdee0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 36 | 0x4bdee4 | if ((register, 0x100, 1)) goto (ram, 0x4bdefc, 1) |  | (ram, 0x4bdefc, 1), (register, 0x100, 1) | inferred |
| 37 | 0x4bdef4 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (const, 0x3fc90fdb, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | inferred |
| 38 | 0x4bdef8 | branch((ram, 0x4bdf00, 1)) |  | (ram, 0x4bdf00, 1) | inferred |
| 39 | 0x4bdf00 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 40 | 0x4bdf0c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 41 | 0x4bdf0c | (unique, 0x1000032f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4bdf0c | (unique, 0x1000089f, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x0, 8)) | (unique, 0x1000089f, 8) | (unique, 0x1000032f, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4bdf0c | (unique, 0x10000bbf, 8) = ptrsub((unique, 0x1000089f, 8), (const, 0x0, 8)) | (unique, 0x10000bbf, 8) | (unique, 0x1000089f, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4bdf0c | (unique, 0x10000e37, 8) = ptrsub((unique, 0x10000bbf, 8), (const, 0x0, 8)) | (unique, 0x10000e37, 8) | (unique, 0x10000bbf, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4bdf0c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000e37, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000e37, 8), (const, 0x30, 8) | inferred |
| 46 | 0x4bdf28 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (register, 0x4050, 4) | exact |
| 47 | 0x4bdf28 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 48 | 0x4bdf2c | (unique, 0x23d00, 4) = (ram, 0xcdc564, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc564, 4), (register, 0x4050, 4) | exact |
| 49 | 0x4bdf40 | (unique, 0x55700, 4) = int_rem((unique, 0x23d00, 4), (const, 0x1f4, 4)) | (unique, 0x55700, 4) | (unique, 0x23d00, 4), (const, 0x1f4, 4) | inferred |
| 50 | 0x4bdf44 | (unique, 0x55700, 4) = int_rem((unique, 0x23d00, 4), (const, 0x1f4, 4)) | (unique, 0x55700, 4) | (unique, 0x23d00, 4), (const, 0x1f4, 4) | inferred |
| 51 | 0x4bdf48 | (register, 0x105, 1) = int_less((unique, 0x55700, 4), (unique, 0x55700, 4)) | (register, 0x105, 1) | (unique, 0x55700, 4), (unique, 0x55700, 4) | inferred |
| 52 | 0x4bdf4c | if ((register, 0x105, 1)) goto (ram, 0x4be320, 1) |  | (ram, 0x4be320, 1), (register, 0x105, 1) | inferred |
| 53 | 0x4bdf50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x4bdf50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbe8, 8) | inferred |
| 55 | 0x4bdf54 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x4bdf54 | (unique, 0x10000347, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000347, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4bdf54 | (unique, 0x100008af, 8) = ptrsub((unique, 0x10000347, 8), (const, 0x0, 8)) | (unique, 0x100008af, 8) | (unique, 0x10000347, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4bdf54 | (unique, 0x10000bcf, 8) = ptrsub((unique, 0x100008af, 8), (const, 0x0, 8)) | (unique, 0x10000bcf, 8) | (unique, 0x100008af, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4bdf54 | (unique, 0x10000e47, 8) = ptrsub((unique, 0x10000bcf, 8), (const, 0x0, 8)) | (unique, 0x10000e47, 8) | (unique, 0x10000bcf, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4bdf54 | (unique, 0x1000102f, 8) = ptrsub((unique, 0x10000e47, 8), (const, 0x0, 8)) | (unique, 0x1000102f, 8) | (unique, 0x10000e47, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4bdf54 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000102f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000102f, 8), (const, 0x18, 8) | inferred |
| 62 | 0x4bdf58 | (unique, 0x10000357, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000357, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4bdf58 | (unique, 0x100008bf, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x0, 8)) | (unique, 0x100008bf, 8) | (unique, 0x10000357, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4bdf58 | (unique, 0x10000bdf, 8) = ptrsub((unique, 0x100008bf, 8), (const, 0x0, 8)) | (unique, 0x10000bdf, 8) | (unique, 0x100008bf, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4bdf58 | (unique, 0x10000e57, 8) = ptrsub((unique, 0x10000bdf, 8), (const, 0x0, 8)) | (unique, 0x10000e57, 8) | (unique, 0x10000bdf, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4bdf58 | (unique, 0x1000103f, 8) = ptrsub((unique, 0x10000e57, 8), (const, 0x0, 8)) | (unique, 0x1000103f, 8) | (unique, 0x10000e57, 8), (const, 0x0, 8) | inferred |
| 67 | 0x4bdf58 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000103f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000103f, 8), (const, 0x8, 8) | inferred |
| 68 | 0x4bdf60 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 69 | 0x4bdf60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdc, 4) | inferred |
| 70 | 0x4bdf60 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xdc, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xdc, 4) | inferred |
| 71 | 0x4bdf60 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xdc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xdc, 4) | inferred |
| 72 | 0x4bdf60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbec, 8) | inferred |
| 73 | 0x4bdf64 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 74 | 0x4bdf68 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4bdf6c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 76 | 0x4bdf6c | (unique, 0x3b500, 8) = phi((unique, 0x100013ea, 8), (unique, 0x100013f2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100013ea, 8), (unique, 0x100013f2, 8) | inferred |
| 77 | 0x4bdf6c | (unique, 0x100013ea, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100013ea, 8) | (unique, 0x23700, 8) | inferred |
| 78 | 0x4bdf6c | (unique, 0x100013f2, 8) = copy((unique, 0x10001432, 8)) | (unique, 0x100013f2, 8) | (unique, 0x10001432, 8) | inferred |
| 79 | 0x4bdf6c | (unique, 0x10001432, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001432, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x4bdf74 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100008cf, 8) | exact |
| 81 | 0x4bdf74 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 82 | 0x4bdf74 | (unique, 0x10000377, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4bdf74 | (unique, 0x10000387, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4bdf74 | (unique, 0x1000038f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4bdf74 | (unique, 0x100008cf, 8) = ptrsub((unique, 0x10000387, 8), (const, 0x0, 8)) | (unique, 0x100008cf, 8) | (unique, 0x10000387, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4bdf74 | (unique, 0x100008d7, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x0, 8)) | (unique, 0x100008d7, 8) | (unique, 0x10000377, 8), (const, 0x0, 8) | inferred |
| 87 | 0x4bdf74 | (unique, 0x100008e7, 8) = ptrsub((unique, 0x1000038f, 8), (const, 0x0, 8)) | (unique, 0x100008e7, 8) | (unique, 0x1000038f, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4bdf74 | (unique, 0x10000bef, 8) = ptrsub((unique, 0x100008d7, 8), (const, 0x0, 8)) | (unique, 0x10000bef, 8) | (unique, 0x100008d7, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4bdf74 | (unique, 0x10000bff, 8) = ptrsub((unique, 0x100008e7, 8), (const, 0x0, 8)) | (unique, 0x10000bff, 8) | (unique, 0x100008e7, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4bdf74 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000bef, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000bef, 8), (const, 0x68, 8) | inferred |
| 91 | 0x4bdf74 | (unique, 0x10000e6f, 8) = ptrsub((unique, 0x10000bff, 8), (const, 0x68, 8)) | (unique, 0x10000e6f, 8) | (unique, 0x10000bff, 8), (const, 0x68, 8) | inferred |
| 92 | 0x4bdf74 | (unique, 0x1000104f, 8) = ptrsub((unique, 0x10000e6f, 8), (const, 0x0, 8)) | (unique, 0x1000104f, 8) | (unique, 0x10000e6f, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4bdf74 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000104f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000104f, 8), (const, 0x4, 8) | inferred |
| 94 | 0x4bdf78 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x4bdf78 | (unique, 0x1000039f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4bdf78 | (unique, 0x100008f7, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x0, 8)) | (unique, 0x100008f7, 8) | (unique, 0x1000039f, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4bdf78 | (unique, 0x10000c0f, 8) = ptrsub((unique, 0x100008f7, 8), (const, 0x0, 8)) | (unique, 0x10000c0f, 8) | (unique, 0x100008f7, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4bdf78 | (unique, 0x10000e7f, 8) = ptrsub((unique, 0x10000c0f, 8), (const, 0x68, 8)) | (unique, 0x10000e7f, 8) | (unique, 0x10000c0f, 8), (const, 0x68, 8) | inferred |
| 99 | 0x4bdf78 | (unique, 0x1000105f, 8) = ptrsub((unique, 0x10000e7f, 8), (const, 0x0, 8)) | (unique, 0x1000105f, 8) | (unique, 0x10000e7f, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4bdf78 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000105f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000105f, 8), (const, 0x8, 8) | inferred |
| 101 | 0x4bdf7c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000125f, 8) | exact |
| 102 | 0x4bdf7c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 103 | 0x4bdf7c | (unique, 0x100003af, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 104 | 0x4bdf7c | (unique, 0x100003b7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003b7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4bdf7c | (unique, 0x10000907, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x0, 8)) | (unique, 0x10000907, 8) | (unique, 0x100003af, 8), (const, 0x0, 8) | inferred |
| 106 | 0x4bdf7c | (unique, 0x1000125f, 8) = ptrsub((unique, 0x10000907, 8), (const, 0x0, 8)) | (unique, 0x1000125f, 8) | (unique, 0x10000907, 8), (const, 0x0, 8) | inferred |
| 107 | 0x4bdf7c | (unique, 0x10001267, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x0, 8)) | (unique, 0x10001267, 8) | (unique, 0x100003b7, 8), (const, 0x0, 8) | inferred |
| 108 | 0x4bdf7c | (unique, 0x10001442, 8) = (unique, 0x1000143a, 8) + (const, 0x4, 8) | (unique, 0x10001442, 8) | (unique, 0x1000143a, 8), (const, 0x4, 8) | exact |
| 109 | 0x4bdf7c | (unique, 0x1000143a, 8) = cast((unique, 0x10001267, 8)) | (unique, 0x1000143a, 8) | (unique, 0x10001267, 8) | inferred |
| 110 | 0x4bdf7c | (unique, 0x1a2300, 8) = cast((unique, 0x10001442, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10001442, 8) | inferred |
| 111 | 0x4bdf80 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x4bdf80 | (unique, 0x100003c7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003c7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 113 | 0x4bdf80 | (unique, 0x10001277, 8) = ptrsub((unique, 0x100003c7, 8), (const, 0x0, 8)) | (unique, 0x10001277, 8) | (unique, 0x100003c7, 8), (const, 0x0, 8) | inferred |
| 114 | 0x4bdf80 | (unique, 0x10001452, 8) = (unique, 0x1000144a, 8) + (const, 0x8, 8) | (unique, 0x10001452, 8) | (unique, 0x1000144a, 8), (const, 0x8, 8) | exact |
| 115 | 0x4bdf80 | (unique, 0x1000144a, 8) = cast((unique, 0x10001277, 8)) | (unique, 0x1000144a, 8) | (unique, 0x10001277, 8) | inferred |
| 116 | 0x4bdf80 | (unique, 0xc000, 8) = cast((unique, 0x10001452, 8)) | (unique, 0xc000, 8) | (unique, 0x10001452, 8) | inferred |
| 117 | 0x4bdf84 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x42480000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 118 | 0x4bdf84 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 119 | 0x4bdf88 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x42480000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 120 | 0x4bdf88 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 121 | 0x4bdf8c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x42480000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x42480000, 4) | inferred |
| 122 | 0x4bdf8c | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 123 | 0x4bdf9c | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 124 | 0x4bdf9c | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x12c, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x12c, 4) | inferred |
| 125 | 0x4bdf9c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x12c, 4) | inferred |
| 126 | 0x4bdf9c | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5020, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5020, 4), (const, 0x12c, 4) | inferred |
| 127 | 0x4bdf9c | (stack, 0xffffffffffffff4c, 4) = indirect((register, 0x5040, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff4c, 4) | (register, 0x5040, 4), (const, 0x12c, 4) | inferred |
| 128 | 0x4bdf9c | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5000, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (const, 0x12c, 4) | inferred |
| 129 | 0x4bdf9c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x12c, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x12c, 4) | inferred |
| 130 | 0x4bdf9c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x12c, 4) | inferred |
| 131 | 0x4bdf9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12c, 4) | inferred |
| 132 | 0x4bdf9c | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x12c, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x12c, 4) | inferred |
| 133 | 0x4bdf9c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x12c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x12c, 4) | inferred |
| 134 | 0x4bdfa8 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 135 | 0x4bdfa8 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x134, 4) | inferred |
| 136 | 0x4bdfa8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x134, 4) | inferred |
| 137 | 0x4bdfa8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x134, 4) | inferred |
| 138 | 0x4bdfa8 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x134, 4) | inferred |
| 139 | 0x4bdfa8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x134, 4) | inferred |
| 140 | 0x4bdfa8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x134, 4) | inferred |
| 141 | 0x4bdfa8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x134, 4) | inferred |
| 142 | 0x4bdfa8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x134, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x134, 4) | inferred |
| 143 | 0x4bdfa8 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x134, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x134, 4) | inferred |
| 144 | 0x4bdfa8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x134, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x134, 4) | inferred |
| 145 | 0x4bdfb4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 146 | 0x4bdfbc | (stack, 0xffffffffffffff40, 4) = copy((const, 0xbf800000, 4)) | (stack, 0xffffffffffffff40, 4) | (const, 0xbf800000, 4) | inferred |
| 147 | 0x4bdfc0 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 148 | 0x4bdfc0 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x147, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x147, 4) | inferred |
| 149 | 0x4bdfc0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x147, 4) | inferred |
| 150 | 0x4bdfc0 | (stack, 0xffffffffffffff38, 4) = indirect((unique, 0x1000141e, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff38, 4) | (unique, 0x1000141e, 4), (const, 0x147, 4) | inferred |
| 151 | 0x4bdfc0 | (stack, 0xffffffffffffff3c, 4) = indirect((unique, 0x10001426, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff3c, 4) | (unique, 0x10001426, 4), (const, 0x147, 4) | inferred |
| 152 | 0x4bdfc0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x147, 4) | inferred |
| 153 | 0x4bdfc0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x147, 4) | inferred |
| 154 | 0x4bdfc0 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x147, 4) | inferred |
| 155 | 0x4bdfc0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x147, 4) | inferred |
| 156 | 0x4bdfc0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x147, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x147, 4) | inferred |
| 157 | 0x4bdfc0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x147, 4) | inferred |
| 158 | 0x4bdfc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x147, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x147, 4) | inferred |
| 159 | 0x4bdfc0 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x147, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x147, 4) | inferred |
| 160 | 0x4bdfc0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x147, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x147, 4) | inferred |
| 161 | 0x4bdfc0 | (unique, 0x1000141e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000141e, 4) | (register, 0x5000, 4) | inferred |
| 162 | 0x4bdfc0 | (unique, 0x10001426, 4) = copy((register, 0x5000, 4)) | (unique, 0x10001426, 4) | (register, 0x5000, 4) | inferred |
| 163 | 0x4bdfe0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 164 | 0x4bdfe4 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff38, 4), (const, 0x42700000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x42700000, 4) | inferred |
| 165 | 0x4bdfe4 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff48, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff48, 4), (unique, 0x176400, 4) | inferred |
| 166 | 0x4bdfe8 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff3c, 4), (const, 0x42700000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x42700000, 4) | inferred |
| 167 | 0x4bdfe8 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffff4c, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff4c, 4), (unique, 0x176400, 4) | inferred |
| 168 | 0x4bdfec | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff40, 4), (const, 0x42700000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x42700000, 4) | inferred |
| 169 | 0x4bdfec | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4) | inferred |
| 170 | 0x4bdff0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 171 | 0x4bdff4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 172 | 0x4bdff8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 173 | 0x4be024 | (register, 0x4000, 1) = (ram, 0x324b40, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 174 | 0x4be024 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x1b3, 4) | inferred |
| 175 | 0x4be024 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1b3, 4) | inferred |
| 176 | 0x4be024 | (stack, 0xffffffffffffff28, 4) = indirect((register, 0x5000, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff28, 4) | (register, 0x5000, 4), (const, 0x1b3, 4) | inferred |
| 177 | 0x4be024 | (stack, 0xffffffffffffff2c, 4) = indirect((register, 0x5020, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff2c, 4) | (register, 0x5020, 4), (const, 0x1b3, 4) | inferred |
| 178 | 0x4be024 | (stack, 0xffffffffffffff30, 4) = indirect((register, 0x5040, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff30, 4) | (register, 0x5040, 4), (const, 0x1b3, 4) | inferred |
| 179 | 0x4be024 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1b3, 4) | inferred |
| 180 | 0x4be024 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1b3, 4) | inferred |
| 181 | 0x4be024 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1b3, 4) | inferred |
| 182 | 0x4be024 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1b3, 4) | inferred |
| 183 | 0x4be024 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1b3, 4) | inferred |
| 184 | 0x4be024 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1b3, 4) | inferred |
| 185 | 0x4be024 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1b3, 4) | inferred |
| 186 | 0x4be024 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1b3, 4) | inferred |
| 187 | 0x4be024 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b3, 4) | inferred |
| 188 | 0x4be024 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x1b3, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x1b3, 4) | inferred |
| 189 | 0x4be024 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b3, 4) | inferred |
| 190 | 0x4be028 | if ((register, 0x4000, 1)) goto (ram, 0x4be054, 1) |  | (ram, 0x4be054, 1), (register, 0x4000, 1) | inferred |
| 191 | 0x4be034 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 192 | 0x4be034 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbec, 8) | inferred |
| 193 | 0x4be050 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 194 | 0x4be050 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fe, 4) | inferred |
| 195 | 0x4be050 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x1fe, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x1fe, 4) | inferred |
| 196 | 0x4be050 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1fe, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1fe, 4) | inferred |
| 197 | 0x4be050 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbec, 8) | inferred |
| 198 | 0x4be054 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 199 | 0x4be054 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 200 | 0x4be054 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 201 | 0x4be058 | (stack, 0xffffffffffffff40, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff40, 4) | (const, 0x0, 4) | inferred |
| 202 | 0x4be060 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000091f, 8) | exact |
| 203 | 0x4be060 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 204 | 0x4be060 | (unique, 0x1000040f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 205 | 0x4be060 | (unique, 0x1000041f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 206 | 0x4be060 | (unique, 0x10000427, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000427, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 207 | 0x4be060 | (unique, 0x1000091f, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x0, 8)) | (unique, 0x1000091f, 8) | (unique, 0x1000041f, 8), (const, 0x0, 8) | inferred |
| 208 | 0x4be060 | (unique, 0x10000927, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x0, 8)) | (unique, 0x10000927, 8) | (unique, 0x1000040f, 8), (const, 0x0, 8) | inferred |
| 209 | 0x4be060 | (unique, 0x10000937, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x0, 8)) | (unique, 0x10000937, 8) | (unique, 0x10000427, 8), (const, 0x0, 8) | inferred |
| 210 | 0x4be060 | (unique, 0x10000c1f, 8) = ptrsub((unique, 0x10000927, 8), (const, 0x0, 8)) | (unique, 0x10000c1f, 8) | (unique, 0x10000927, 8), (const, 0x0, 8) | inferred |
| 211 | 0x4be060 | (unique, 0x10000c2f, 8) = ptrsub((unique, 0x10000937, 8), (const, 0x0, 8)) | (unique, 0x10000c2f, 8) | (unique, 0x10000937, 8), (const, 0x0, 8) | inferred |
| 212 | 0x4be060 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000c1f, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000c1f, 8), (const, 0x68, 8) | inferred |
| 213 | 0x4be060 | (unique, 0x10000e97, 8) = ptrsub((unique, 0x10000c2f, 8), (const, 0x68, 8)) | (unique, 0x10000e97, 8) | (unique, 0x10000c2f, 8), (const, 0x68, 8) | inferred |
| 214 | 0x4be060 | (unique, 0x1000106f, 8) = ptrsub((unique, 0x10000e97, 8), (const, 0x0, 8)) | (unique, 0x1000106f, 8) | (unique, 0x10000e97, 8), (const, 0x0, 8) | inferred |
| 215 | 0x4be060 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000106f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000106f, 8), (const, 0x4, 8) | inferred |
| 216 | 0x4be068 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 217 | 0x4be068 | (unique, 0x10000437, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000437, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x4be068 | (unique, 0x10000947, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x0, 8)) | (unique, 0x10000947, 8) | (unique, 0x10000437, 8), (const, 0x0, 8) | inferred |
| 219 | 0x4be068 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000947, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000947, 8), (const, 0x568, 8) | inferred |
| 220 | 0x4be074 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 221 | 0x4be074 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x227, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x227, 4) | inferred |
| 222 | 0x4be074 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x227, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x227, 4) | inferred |
| 223 | 0x4be074 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x227, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x227, 4) | inferred |
| 224 | 0x4be074 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbf8, 8) | inferred |
| 225 | 0x4be078 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 226 | 0x4be07c | (unique, 0x7e500, 8) = int_and((unique, 0x1000145a, 8), (const, 0x8000000000, 8)) | (unique, 0x7e500, 8) | (unique, 0x1000145a, 8), (const, 0x8000000000, 8) | inferred |
| 227 | 0x4be07c | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 228 | 0x4be07c | (unique, 0x1000145a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000145a, 8) | (register, 0x4040, 8) | inferred |
| 229 | 0x4be080 | (register, 0x5180, 4) = copy((const, 0x0, 4)) | (register, 0x5180, 4) | (const, 0x0, 4) | inferred |
| 230 | 0x4be084 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 231 | 0x4be084 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 232 | 0x4be08c | if ((register, 0x108, 1)) goto (ram, 0x4be090, 1) |  | (ram, 0x4be090, 1), (register, 0x108, 1) | inferred |
| 233 | 0x4be08c | (register, 0x5000, 4) = copy((const, 0x41f00000, 4)) | (register, 0x5000, 4) | (const, 0x41f00000, 4) | inferred |
| 234 | 0x4be08c | (register, 0x5000, 4) = copy((const, 0x40a00000, 4)) | (register, 0x5000, 4) | (const, 0x40a00000, 4) | inferred |
| 235 | 0x4be090 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 236 | 0x4be094 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 237 | 0x4be098 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 238 | 0x4be09c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x42c80000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x42c80000, 4) | inferred |
| 239 | 0x4be09c | (register, 0x51a0, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 240 | 0x4be0a0 | (unique, 0x176400, 4) = float_mult((register, 0x51a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 241 | 0x4be0a0 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff48, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff48, 4), (unique, 0x176400, 4) | inferred |
| 242 | 0x4be0a4 | (unique, 0x176400, 4) = float_mult((register, 0x51a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 243 | 0x4be0a4 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffff4c, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff4c, 4), (unique, 0x176400, 4) | inferred |
| 244 | 0x4be0a8 | (unique, 0x176400, 4) = float_mult((register, 0x51a0, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x51a0, 4), (const, 0x0, 4) | inferred |
| 245 | 0x4be0a8 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4) | inferred |
| 246 | 0x4be0ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 247 | 0x4be0b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 248 | 0x4be0b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 249 | 0x4be0b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 250 | 0x4be0e4 | (register, 0x4000, 1) = (ram, 0x324b40, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 251 | 0x4be0e4 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x2a5, 4) | inferred |
| 252 | 0x4be0e4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x2a5, 4) | inferred |
| 253 | 0x4be0e4 | (stack, 0xffffffffffffff28, 4) = indirect((register, 0x5000, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff28, 4) | (register, 0x5000, 4), (const, 0x2a5, 4) | inferred |
| 254 | 0x4be0e4 | (stack, 0xffffffffffffff2c, 4) = indirect((register, 0x5040, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff2c, 4) | (register, 0x5040, 4), (const, 0x2a5, 4) | inferred |
| 255 | 0x4be0e4 | (stack, 0xffffffffffffff30, 4) = indirect((register, 0x5020, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff30, 4) | (register, 0x5020, 4), (const, 0x2a5, 4) | inferred |
| 256 | 0x4be0e4 | (stack, 0xffffffffffffff38, 4) = indirect((unique, 0x10001422, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff38, 4) | (unique, 0x10001422, 4), (const, 0x2a5, 4) | inferred |
| 257 | 0x4be0e4 | (stack, 0xffffffffffffff3c, 4) = indirect((unique, 0x1000142a, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff3c, 4) | (unique, 0x1000142a, 4), (const, 0x2a5, 4) | inferred |
| 258 | 0x4be0e4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x2a5, 4) | inferred |
| 259 | 0x4be0e4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2a5, 4) | inferred |
| 260 | 0x4be0e4 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x2a5, 4) | inferred |
| 261 | 0x4be0e4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2a5, 4) | inferred |
| 262 | 0x4be0e4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x2a5, 4) | inferred |
| 263 | 0x4be0e4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x2a5, 4) | inferred |
| 264 | 0x4be0e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a5, 4) | inferred |
| 265 | 0x4be0e4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x2a5, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x2a5, 4) | inferred |
| 266 | 0x4be0e4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2a5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2a5, 4) | inferred |
| 267 | 0x4be0e4 | (unique, 0x10001422, 4) = copy((register, 0x5000, 4)) | (unique, 0x10001422, 4) | (register, 0x5000, 4) | inferred |
| 268 | 0x4be0e4 | (unique, 0x1000142a, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000142a, 4) | (register, 0x5000, 4) | inferred |
| 269 | 0x4be0e8 | if ((register, 0x4000, 1)) goto (ram, 0x4be1f8, 1) |  | (ram, 0x4be1f8, 1), (register, 0x4000, 1) | inferred |
| 270 | 0x4be0ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 271 | 0x4be0ec | (unique, 0x1000046f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000046f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 272 | 0x4be0ec | (unique, 0x10000957, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x0, 8)) | (unique, 0x10000957, 8) | (unique, 0x1000046f, 8), (const, 0x0, 8) | inferred |
| 273 | 0x4be0ec | (unique, 0x10000c47, 8) = ptrsub((unique, 0x10000957, 8), (const, 0x0, 8)) | (unique, 0x10000c47, 8) | (unique, 0x10000957, 8), (const, 0x0, 8) | inferred |
| 274 | 0x4be0ec | (unique, 0x10000ea7, 8) = ptrsub((unique, 0x10000c47, 8), (const, 0x0, 8)) | (unique, 0x10000ea7, 8) | (unique, 0x10000c47, 8), (const, 0x0, 8) | inferred |
| 275 | 0x4be0ec | (unique, 0x1000107f, 8) = ptrsub((unique, 0x10000ea7, 8), (const, 0x0, 8)) | (unique, 0x1000107f, 8) | (unique, 0x10000ea7, 8), (const, 0x0, 8) | inferred |
| 276 | 0x4be0ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000107f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000107f, 8), (const, 0x18, 8) | inferred |
| 277 | 0x4be0f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 278 | 0x4be0f4 | (unique, 0x1000128a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000128a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 279 | 0x4be0f4 | (unique, 0x10001292, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10001292, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 280 | 0x4be0f4 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 281 | 0x4be0f4 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000128a, 8) | exact |
| 282 | 0x4be0f4 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10001292, 8) | exact |
| 283 | 0x4be0f8 | (stack, 0xffffffffffffff20, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff20, 4) | (const, 0x0, 4) | inferred |
| 284 | 0x4be100 | (ram, 0x32b8a0, 8)((unique, 0x10001462, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x10001462, 8) | inferred |
| 285 | 0x4be100 | (stack, 0xffffffffffffff18, 8) = indirect((register, 0x4040, 8), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff18, 8) | (register, 0x4040, 8), (const, 0x2bc, 4) | inferred |
| 286 | 0x4be100 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x2bc, 4) | inferred |
| 287 | 0x4be100 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x2bc, 4) | inferred |
| 288 | 0x4be100 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x2bc, 4) | inferred |
| 289 | 0x4be100 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x2bc, 4) | inferred |
| 290 | 0x4be100 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x2bc, 4) | inferred |
| 291 | 0x4be100 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x2bc, 4) | inferred |
| 292 | 0x4be100 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x2bc, 4) | inferred |
| 293 | 0x4be100 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2bc, 4) | inferred |
| 294 | 0x4be100 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x2bc, 4) | inferred |
| 295 | 0x4be100 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2bc, 4) | inferred |
| 296 | 0x4be100 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x2bc, 4) | inferred |
| 297 | 0x4be100 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x2bc, 4) | inferred |
| 298 | 0x4be100 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2bc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2bc, 4) | inferred |
| 299 | 0x4be100 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x2bc, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x2bc, 4) | inferred |
| 300 | 0x4be100 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2bc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2bc, 4) | inferred |
| 301 | 0x4be100 | (unique, 0x10001462, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001462, 8) | (unique, 0x23700, 8) | inferred |
| 302 | 0x4be104 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 303 | 0x4be104 | (unique, 0x10000487, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000487, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 304 | 0x4be104 | (unique, 0x10000967, 8) = ptrsub((unique, 0x10000487, 8), (const, 0x0, 8)) | (unique, 0x10000967, 8) | (unique, 0x10000487, 8), (const, 0x0, 8) | inferred |
| 305 | 0x4be104 | (unique, 0x10000c57, 8) = ptrsub((unique, 0x10000967, 8), (const, 0x0, 8)) | (unique, 0x10000c57, 8) | (unique, 0x10000967, 8), (const, 0x0, 8) | inferred |
| 306 | 0x4be104 | (unique, 0x10000eb7, 8) = ptrsub((unique, 0x10000c57, 8), (const, 0x0, 8)) | (unique, 0x10000eb7, 8) | (unique, 0x10000c57, 8), (const, 0x0, 8) | inferred |
| 307 | 0x4be104 | (unique, 0x1000108f, 8) = ptrsub((unique, 0x10000eb7, 8), (const, 0x0, 8)) | (unique, 0x1000108f, 8) | (unique, 0x10000eb7, 8), (const, 0x0, 8) | inferred |
| 308 | 0x4be104 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000108f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000108f, 8), (const, 0x18, 8) | inferred |
| 309 | 0x4be108 | (stack, 0xffffffffffffff18, 4) = subpiece((stack, 0xffffffffffffff18, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 8), (const, 0x0, 8) | inferred |
| 310 | 0x4be108 | (stack, 0xffffffffffffff1c, 4) = subpiece((stack, 0xffffffffffffff18, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff18, 8), (const, 0x4, 8) | inferred |
| 311 | 0x4be114 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 312 | 0x4be118 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 313 | 0x4be11c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 314 | 0x4be11c | (unique, 0x3b500, 8) = phi((unique, 0x100013ca, 8), (unique, 0x100013d2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100013ca, 8), (unique, 0x100013d2, 8) | inferred |
| 315 | 0x4be11c | (unique, 0x100013ca, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100013ca, 8) | (unique, 0x23700, 8) | inferred |
| 316 | 0x4be11c | (unique, 0x100013d2, 8) = copy((unique, 0x1000146a, 8)) | (unique, 0x100013d2, 8) | (unique, 0x1000146a, 8) | inferred |
| 317 | 0x4be11c | (unique, 0x1000146a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000146a, 8) | (unique, 0x23700, 8) | inferred |
| 318 | 0x4be120 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000977, 8) | exact |
| 319 | 0x4be120 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 320 | 0x4be120 | (unique, 0x10001472, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10001472, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 321 | 0x4be120 | (unique, 0x1000147a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000147a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 322 | 0x4be120 | (unique, 0x10000977, 8) = ptrsub((unique, 0x1000049f, 8), (const, 0x0, 8)) | (unique, 0x10000977, 8) | (unique, 0x1000049f, 8), (const, 0x0, 8) | inferred |
| 323 | 0x4be120 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004a7, 8), (const, 0x4, 8) | inferred |
| 324 | 0x4be120 | (unique, 0x1000049f, 8) = ptrsub((unique, 0x10001472, 8), (const, 0x0, 4)) | (unique, 0x1000049f, 8) | (unique, 0x10001472, 8), (const, 0x0, 4) | inferred |
| 325 | 0x4be120 | (unique, 0x100004a7, 8) = ptrsub((unique, 0x1000147a, 8), (const, 0x0, 4)) | (unique, 0x100004a7, 8) | (unique, 0x1000147a, 8), (const, 0x0, 4) | inferred |
| 326 | 0x4be124 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 327 | 0x4be124 | (unique, 0x10001482, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10001482, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 328 | 0x4be124 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b7, 8), (const, 0x8, 8) | inferred |
| 329 | 0x4be124 | (unique, 0x100004b7, 8) = ptrsub((unique, 0x10001482, 8), (const, 0x0, 4)) | (unique, 0x100004b7, 8) | (unique, 0x10001482, 8), (const, 0x0, 4) | inferred |
| 330 | 0x4be12c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 331 | 0x4be130 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff18, 4), (const, 0x41200000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x41200000, 4) | inferred |
| 332 | 0x4be130 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 333 | 0x4be134 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff1c, 4), (const, 0x41200000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x41200000, 4) | inferred |
| 334 | 0x4be134 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 335 | 0x4be13c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff20, 4), (const, 0x41200000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x41200000, 4) | inferred |
| 336 | 0x4be13c | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 337 | 0x4be14c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff38, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff38, 4), (register, 0x51a0, 4) | inferred |
| 338 | 0x4be14c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 339 | 0x4be150 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff3c, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff3c, 4), (register, 0x51a0, 4) | inferred |
| 340 | 0x4be150 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 341 | 0x4be154 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff40, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff40, 4), (register, 0x51a0, 4) | inferred |
| 342 | 0x4be154 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 343 | 0x4be158 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 344 | 0x4be15c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 345 | 0x4be188 | (register, 0x4000, 1) = (ram, 0x324b40, 8)((unique, 0x1000148a, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (unique, 0x1000148a, 8), (unique, 0x23700, 8), ... | inferred |
| 346 | 0x4be188 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x354, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x354, 4) | inferred |
| 347 | 0x4be188 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x354, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x354, 4) | inferred |
| 348 | 0x4be188 | (stack, 0xffffffffffffff28, 4) = indirect((register, 0x5000, 4), (const, 0x354, 4)) | (stack, 0xffffffffffffff28, 4) | (register, 0x5000, 4), (const, 0x354, 4) | inferred |
| 349 | 0x4be188 | (stack, 0xffffffffffffff2c, 4) = indirect((register, 0x5020, 4), (const, 0x354, 4)) | (stack, 0xffffffffffffff2c, 4) | (register, 0x5020, 4), (const, 0x354, 4) | inferred |
| 350 | 0x4be188 | (stack, 0xffffffffffffff30, 4) = indirect((register, 0x5040, 4), (const, 0x354, 4)) | (stack, 0xffffffffffffff30, 4) | (register, 0x5040, 4), (const, 0x354, 4) | inferred |
| 351 | 0x4be188 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x354, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x354, 4) | inferred |
| 352 | 0x4be188 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x354, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x354, 4) | inferred |
| 353 | 0x4be188 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x354, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x354, 4) | inferred |
| 354 | 0x4be188 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5000, 4), (const, 0x354, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5000, 4), (const, 0x354, 4) | inferred |
| 355 | 0x4be188 | (stack, 0xffffffffffffff4c, 4) = indirect((register, 0x5020, 4), (const, 0x354, 4)) | (stack, 0xffffffffffffff4c, 4) | (register, 0x5020, 4), (const, 0x354, 4) | inferred |
| 356 | 0x4be188 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5040, 4), (const, 0x354, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5040, 4), (const, 0x354, 4) | inferred |
| 357 | 0x4be188 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x354, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x354, 4) | inferred |
| 358 | 0x4be188 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x354, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x354, 4) | inferred |
| 359 | 0x4be188 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x354, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x354, 4) | inferred |
| 360 | 0x4be188 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x354, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x354, 4) | inferred |
| 361 | 0x4be188 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x354, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x354, 4) | inferred |
| 362 | 0x4be188 | (unique, 0x1000148a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000148a, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 363 | 0x4be18c | if ((unique, 0x1000028b, 1)) goto (ram, 0x4be20c, 1) |  | (ram, 0x4be20c, 1), (unique, 0x1000028b, 1) | inferred |
| 364 | 0x4be18c | (unique, 0x1000028b, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000028b, 1) | (register, 0x4000, 1) | inferred |
| 365 | 0x4be190 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 366 | 0x4be194 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 367 | 0x4be198 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 368 | 0x4be19c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 369 | 0x4be1c0 | (register, 0x4000, 1) = (ram, 0x324b40, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 370 | 0x4be1c0 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x38d, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x38d, 4) | inferred |
| 371 | 0x4be1c0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x38d, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x38d, 4) | inferred |
| 372 | 0x4be1c0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x38d, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x38d, 4) | inferred |
| 373 | 0x4be1c0 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x38d, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x38d, 4) | inferred |
| 374 | 0x4be1c0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x38d, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x38d, 4) | inferred |
| 375 | 0x4be1c0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x38d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x38d, 4) | inferred |
| 376 | 0x4be1c0 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x38d, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x38d, 4) | inferred |
| 377 | 0x4be1c0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x38d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x38d, 4) | inferred |
| 378 | 0x4be1c0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x38d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x38d, 4) | inferred |
| 379 | 0x4be1c0 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x38d, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x38d, 4) | inferred |
| 380 | 0x4be1c0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x38d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x38d, 4) | inferred |
| 381 | 0x4be1c0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x38d, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x38d, 4) | inferred |
| 382 | 0x4be1c0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x38d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x38d, 4) | inferred |
| 383 | 0x4be1c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38d, 4) | inferred |
| 384 | 0x4be1c0 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x38d, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x38d, 4) | inferred |
| 385 | 0x4be1c0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x38d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x38d, 4) | inferred |
| 386 | 0x4be1c4 | if ((register, 0x4000, 1)) goto (ram, 0x4be204, 1) |  | (ram, 0x4be204, 1), (register, 0x4000, 1) | inferred |
| 387 | 0x4be1c8 | (stack, 0xffffffffffffff60, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x0, 8) | inferred |
| 388 | 0x4be1c8 | (stack, 0xffffffffffffff64, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x4, 8) | inferred |
| 389 | 0x4be1d8 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff48, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 390 | 0x4be1dc | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff4c, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 391 | 0x4be1e0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 392 | 0x4be1e4 | (register, 0x5040, 4) = float_sub((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff50, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 393 | 0x4be1e8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 394 | 0x4be1e8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 395 | 0x4be1ec | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 396 | 0x4be1ec | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 397 | 0x4be1f0 | (register, 0x5180, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4) | inferred |
| 398 | 0x4be1f4 | branch((ram, 0x4be20c, 1)) |  | (ram, 0x4be20c, 1) | inferred |
| 399 | 0x4be1f8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 400 | 0x4be1f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa9d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa9d, 4) | inferred |
| 401 | 0x4be1f8 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xa9d, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xa9d, 4) | inferred |
| 402 | 0x4be1f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa9d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa9d, 4) | inferred |
| 403 | 0x4be1f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbf8, 8) | inferred |
| 404 | 0x4be1fc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 405 | 0x4be1fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaa0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaa0, 4) | inferred |
| 406 | 0x4be1fc | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xaa0, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xaa0, 4) | inferred |
| 407 | 0x4be1fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xaa0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xaa0, 4) | inferred |
| 408 | 0x4be1fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd4, 8) | inferred |
| 409 | 0x4be200 | branch((ram, 0x4be31c, 1)) |  | (ram, 0x4be31c, 1) | inferred |
| 410 | 0x4be208 | (register, 0x5180, 4) = copy((const, 0x447a0000, 4)) | (register, 0x5180, 4) | (const, 0x447a0000, 4) | inferred |
| 411 | 0x4be20c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 412 | 0x4be20c | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 413 | 0x4be20c | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (st... | inferred |
| 414 | 0x4be20c | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 415 | 0x4be20c | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 416 | 0x4be20c | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (st... | inferred |
| 417 | 0x4be20c | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 418 | 0x4be20c | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 419 | 0x4be20c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 420 | 0x4be20c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 421 | 0x4be20c | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 422 | 0x4be20c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 423 | 0x4be20c | (unique, 0x1000050f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000050f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 424 | 0x4be20c | (unique, 0x1000098f, 8) = ptrsub((unique, 0x1000050f, 8), (const, 0x0, 8)) | (unique, 0x1000098f, 8) | (unique, 0x1000050f, 8), (const, 0x0, 8) | inferred |
| 425 | 0x4be20c | (unique, 0x10000c67, 8) = ptrsub((unique, 0x1000098f, 8), (const, 0x0, 8)) | (unique, 0x10000c67, 8) | (unique, 0x1000098f, 8), (const, 0x0, 8) | inferred |
| 426 | 0x4be20c | (unique, 0x10000ec7, 8) = ptrsub((unique, 0x10000c67, 8), (const, 0x0, 8)) | (unique, 0x10000ec7, 8) | (unique, 0x10000c67, 8), (const, 0x0, 8) | inferred |
| 427 | 0x4be20c | (unique, 0x1000109f, 8) = ptrsub((unique, 0x10000ec7, 8), (const, 0x0, 8)) | (unique, 0x1000109f, 8) | (unique, 0x10000ec7, 8), (const, 0x0, 8) | inferred |
| 428 | 0x4be20c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000109f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000109f, 8), (const, 0x18, 8) | inferred |
| 429 | 0x4be210 | (stack, 0xffffffffffffff18, 4) = subpiece((stack, 0xffffffffffffff18, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 8), (const, 0x0, 8) | inferred |
| 430 | 0x4be210 | (stack, 0xffffffffffffff1c, 4) = subpiece((stack, 0xffffffffffffff18, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff18, 8), (const, 0x4, 8) | inferred |
| 431 | 0x4be218 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 432 | 0x4be21c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 433 | 0x4be220 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 434 | 0x4be224 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 435 | 0x4be224 | (unique, 0x3b500, 8) = phi((unique, 0x100013ba, 8), (unique, 0x100013c2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100013ba, 8), (unique, 0x100013c2, 8) | inferred |
| 436 | 0x4be224 | (unique, 0x100013ba, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100013ba, 8) | (unique, 0x23700, 8) | inferred |
| 437 | 0x4be224 | (unique, 0x100013c2, 8) = copy((unique, 0x10001492, 8)) | (unique, 0x100013c2, 8) | (unique, 0x10001492, 8) | inferred |
| 438 | 0x4be224 | (unique, 0x10001492, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001492, 8) | (unique, 0x23700, 8) | inferred |
| 439 | 0x4be228 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000099f, 8) | exact |
| 440 | 0x4be228 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 441 | 0x4be228 | (unique, 0x1000149a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000149a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 442 | 0x4be228 | (unique, 0x100014a2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100014a2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 443 | 0x4be228 | (unique, 0x1000099f, 8) = ptrsub((unique, 0x1000052f, 8), (const, 0x0, 8)) | (unique, 0x1000099f, 8) | (unique, 0x1000052f, 8), (const, 0x0, 8) | inferred |
| 444 | 0x4be228 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000537, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000537, 8), (const, 0x4, 8) | inferred |
| 445 | 0x4be228 | (unique, 0x1000052f, 8) = ptrsub((unique, 0x1000149a, 8), (const, 0x0, 4)) | (unique, 0x1000052f, 8) | (unique, 0x1000149a, 8), (const, 0x0, 4) | inferred |
| 446 | 0x4be228 | (unique, 0x10000537, 8) = ptrsub((unique, 0x100014a2, 8), (const, 0x0, 4)) | (unique, 0x10000537, 8) | (unique, 0x100014a2, 8), (const, 0x0, 4) | inferred |
| 447 | 0x4be22c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 448 | 0x4be22c | (unique, 0x100014aa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100014aa, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 449 | 0x4be22c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000547, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000547, 8), (const, 0x8, 8) | inferred |
| 450 | 0x4be22c | (unique, 0x10000547, 8) = ptrsub((unique, 0x100014aa, 8), (const, 0x0, 4)) | (unique, 0x10000547, 8) | (unique, 0x100014aa, 8), (const, 0x0, 4) | inferred |
| 451 | 0x4be230 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 452 | 0x4be234 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 453 | 0x4be238 | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffff18, 4), (const, 0x41200000, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x41200000, 4) | inferred |
| 454 | 0x4be238 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 455 | 0x4be23c | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffff1c, 4), (const, 0x41200000, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x41200000, 4) | inferred |
| 456 | 0x4be23c | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x190f00, 4) | inferred |
| 457 | 0x4be240 | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffff20, 4), (const, 0x41200000, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x41200000, 4) | inferred |
| 458 | 0x4be240 | (register, 0x5060, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 459 | 0x4be254 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff38, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff38, 4), (register, 0x51a0, 4) | inferred |
| 460 | 0x4be254 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 461 | 0x4be258 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff3c, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff3c, 4), (register, 0x51a0, 4) | inferred |
| 462 | 0x4be258 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 463 | 0x4be25c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff40, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff40, 4), (register, 0x51a0, 4) | inferred |
| 464 | 0x4be25c | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 465 | 0x4be288 | (register, 0x4000, 1) = (ram, 0x324b40, 8)((unique, 0x100014b2, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (unique, 0x100014b2, 8), (unique, 0x23700, 8), ... | inferred |
| 466 | 0x4be288 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x466, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x466, 4) | inferred |
| 467 | 0x4be288 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x466, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x466, 4) | inferred |
| 468 | 0x4be288 | (stack, 0xffffffffffffff28, 4) = indirect((register, 0x5000, 4), (const, 0x466, 4)) | (stack, 0xffffffffffffff28, 4) | (register, 0x5000, 4), (const, 0x466, 4) | inferred |
| 469 | 0x4be288 | (stack, 0xffffffffffffff2c, 4) = indirect((register, 0x5020, 4), (const, 0x466, 4)) | (stack, 0xffffffffffffff2c, 4) | (register, 0x5020, 4), (const, 0x466, 4) | inferred |
| 470 | 0x4be288 | (stack, 0xffffffffffffff30, 4) = indirect((register, 0x5040, 4), (const, 0x466, 4)) | (stack, 0xffffffffffffff30, 4) | (register, 0x5040, 4), (const, 0x466, 4) | inferred |
| 471 | 0x4be288 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x466, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x466, 4) | inferred |
| 472 | 0x4be288 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x466, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x466, 4) | inferred |
| 473 | 0x4be288 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x466, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x466, 4) | inferred |
| 474 | 0x4be288 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5000, 4), (const, 0x466, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5000, 4), (const, 0x466, 4) | inferred |
| 475 | 0x4be288 | (stack, 0xffffffffffffff4c, 4) = indirect((register, 0x5020, 4), (const, 0x466, 4)) | (stack, 0xffffffffffffff4c, 4) | (register, 0x5020, 4), (const, 0x466, 4) | inferred |
| 476 | 0x4be288 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5060, 4), (const, 0x466, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5060, 4), (const, 0x466, 4) | inferred |
| 477 | 0x4be288 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x466, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x466, 4) | inferred |
| 478 | 0x4be288 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x466, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x466, 4) | inferred |
| 479 | 0x4be288 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x466, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x466, 4) | inferred |
| 480 | 0x4be288 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x466, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x466, 4) | inferred |
| 481 | 0x4be288 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x466, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x466, 4) | inferred |
| 482 | 0x4be288 | (unique, 0x100014b2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100014b2, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 483 | 0x4be28c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 484 | 0x4be290 | if ((unique, 0x1000028d, 1)) goto (ram, 0x4be308, 1) |  | (ram, 0x4be308, 1), (unique, 0x1000028d, 1) | inferred |
| 485 | 0x4be290 | (unique, 0x1000028d, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000028d, 1) | (register, 0x4000, 1) | inferred |
| 486 | 0x4be298 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 487 | 0x4be29c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 488 | 0x4be2a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 489 | 0x4be2a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 490 | 0x4be2c8 | (register, 0x4000, 1) = (ram, 0x324b40, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 491 | 0x4be2c8 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x4a6, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x4a6, 4) | inferred |
| 492 | 0x4be2c8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x4a6, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x4a6, 4) | inferred |
| 493 | 0x4be2c8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x4a6, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x4a6, 4) | inferred |
| 494 | 0x4be2c8 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x4a6, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x4a6, 4) | inferred |
| 495 | 0x4be2c8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x4a6, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x4a6, 4) | inferred |
| 496 | 0x4be2c8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x4a6, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x4a6, 4) | inferred |
| 497 | 0x4be2c8 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x4a6, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x4a6, 4) | inferred |
| 498 | 0x4be2c8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x4a6, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x4a6, 4) | inferred |
| 499 | 0x4be2c8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4a6, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4a6, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -272 | local_110 | undefined1 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined1 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined1 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined1 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 88 | **Edges:** 133

```mermaid
flowchart TD
    BB0["Block 0\n0x4bde78\n0x4bdeb4"]
    BB1["Block 1\n0x4bdeb8\n0x4bdec4"]
    BB2["Block 2\n0x4bdec8\n0x4bdee4"]
    BB3["Block 3\n0x4bdee8\n0x4bdef8"]
    BB4["Block 4\n0x4bdf00\n0x4bdf4c"]
    BB5["Block 5\n0x4bdf50\n0x4bdf6c"]
    BB6["Block 6\n0x4bdf6c\n0x4bdf6c"]
    BB7["Block 7\n0x4bdf6c\n0x4be028"]
    BB8["Block 8\n0x4be02c\n0x4be050"]
    BB9["Block 9\n0x4be054\n0x4be08c"]
    BB10["Block 10\n0x4be08c\n0x4be08c"]
    BB11["Block 11\n0x4be090\n0x4be0e8"]
    BB12["Block 12\n0x4be1f8\n0x4be200"]
    BB13["Block 13\n0x4be0ec\n0x4be11c"]
    BB14["Block 14\n0x4be11c\n0x4be11c"]
    BB15["Block 15\n0x4be11c\n0x4be18c"]
    BB16["Block 16\n0x4be190\n0x4be1c4"]
    BB17["Block 17\n0x4be204\n0x4be208"]
    BB18["Block 18\n0x4be1c8\n0x4be1f4"]
    BB19["Block 19\n0x4be20c\n0x4be224"]
    BB20["Block 20\n0x4be224\n0x4be224"]
    BB21["Block 21\n0x4be224\n0x4be290"]
    BB22["Block 22\n0x4be294\n0x4be2cc"]
    BB23["Block 23\n0x4be300\n0x4be304"]
    BB24["Block 24\n0x4be2d0\n0x4be2fc"]
    BB25["Block 25\n0x4be308\n0x4be314"]
    BB26["Block 26\n0x4be314\n0x4be314"]
    BB27["Block 27\n0x4be318\n0x4be318"]
    BB28["Block 28\n0x4be31c\n0x4be31c"]
    BB29["Block 29\n0x4be320\n0x4be324"]
    BB30["Block 30\n0x4be328\n0x4be32c"]
    BB31["Block 31\n0x4be330\n0x4be354"]
    BB32["Block 32\n0x4be354\n0x4be354"]
    BB33["Block 33\n0x4be354\n0x4be37c"]
    BB34["Block 34\n0x4be37c\n0x4be37c"]
    BB35["Block 35\n0x4be380\n0x4be3d8"]
    BB36["Block 36\n0x4be3d8\n0x4be3d8"]
    BB37["Block 37\n0x4be3e4\n0x4be3ec"]
    BB38["Block 38\n0x4be3fc\n0x4be3fc"]
    BB39["Block 39\n0x4be408\n0x4be410"]
    BB40["Block 40\n0x4be414\n0x4be424"]
    BB41["Block 41\n0x4be424\n0x4be424"]
    BB42["Block 42\n0x4be428\n0x4be438"]
    BB43["Block 43\n0x4be438\n0x4be438"]
    BB44["Block 44\n0x4be43c\n0x4be440"]
    BB45["Block 45\n0x4be440\n0x4be440"]
    BB46["Block 46\n0x4be440\n0x4be440"]
    BB47["Block 47\n0x4be444\n0x4be448"]
    BB48["Block 48\n0x4be448\n0x4be448"]
    BB49["Block 49\n0x4be44c\n0x4be458"]
    BB50["Block 50\n0x4be45c\n0x4be45c"]
    BB51["Block 51\n0x4be460\n0x4be478"]
    BB52["Block 52\n0x4be478\n0x4be478"]
    BB53["Block 53\n0x4be478\n0x4be4b4"]
    BB54["Block 54\n0x4be4b8\n0x4be4c0"]
    BB55["Block 55\n0x4be4c4\n0x4be4d4"]
    BB56["Block 56\n0x4be4d8\n0x4be4dc"]
    BB57["Block 57\n0x4be4e0\n0x4be4e8"]
    BB58["Block 58\n0x4be4ec\n0x4be4f4"]
    BB59["Block 59\n0x4be4f4\n0x4be4f4"]
    BB60["Block 60\n0x4be500\n0x4be508"]
    BB61["Block 61\n0x4be510\n0x4be510"]
    BB62["Block 62\n0x4be51c\n0x4be524"]
    BB63["Block 63\n0x4be528\n0x4be548"]
    BB64["Block 64\n0x4be548\n0x4be548"]
    BB65["Block 65\n0x4be54c\n0x4be558"]
    BB66["Block 66\n0x4be55c\n0x4be584"]
    BB67["Block 67\n0x4be588\n0x4be598"]
    BB68["Block 68\n0x4be59c\n0x4be5a0"]
    BB69["Block 69\n0x4be5a4\n0x4be5ac"]
    BB70["Block 70\n0x4be5b0\n0x4be5b4"]
    BB71["Block 71\n0x4be5b8\n0x4be610"]
    BB72["Block 72\n0x4be610\n0x4be610"]
    BB73["Block 73\n0x4be614\n0x4be61c"]
    BB74["Block 74\n0x4be61c\n0x4be61c"]
    BB75["Block 75\n0x4be620\n0x4be624"]
    BB76["Block 76\n0x4be624\n0x4be624"]
    BB77["Block 77\n0x4be628\n0x4be62c"]
    BB78["Block 78\n0x4be630\n0x4be63c"]
    BB79["Block 79\n0x4be640\n0x4be644"]
    BB80["Block 80\n0x4be648\n0x4be684"]
    BB81["Block 81\n0x4be688\n0x4be68c"]
    BB82["Block 82\n0x4be690\n0x4be6c8"]
    BB83["Block 83\n0x4be6cc\n0x4be6e8"]
    BB84["Block 84\n0x4be6e8\n0x4be6e8"]
    BB85["Block 85\n0x4be6ec\n0x4be6f0"]
    BB86["Block 86\n0x4be6f0\n0x4be6f0"]
    BB87["Block 87\n0x4be6f4\n0x4be718"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB29
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB28
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB36
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB38
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB56
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB56
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB57
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB68
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB59
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB61
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB68
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB81
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB81
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB81
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB87
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bde78 | 0x4bdeb4 | 0 | 2 |
| 1 | 0x4bdeb8 | 0x4bdec4 | 1 | 2 |
| 2 | 0x4bdec8 | 0x4bdee4 | 1 | 2 |
| 3 | 0x4bdee8 | 0x4bdef8 | 1 | 1 |
| 4 | 0x4bdf00 | 0x4bdf4c | 4 | 2 |
| 5 | 0x4bdf50 | 0x4bdf6c | 1 | 2 |
| 6 | 0x4bdf6c | 0x4bdf6c | 1 | 1 |
| 7 | 0x4bdf6c | 0x4be028 | 2 | 2 |
| 8 | 0x4be02c | 0x4be050 | 1 | 1 |
| 9 | 0x4be054 | 0x4be08c | 2 | 2 |
| 10 | 0x4be08c | 0x4be08c | 1 | 1 |
| 11 | 0x4be090 | 0x4be0e8 | 2 | 2 |
| 12 | 0x4be1f8 | 0x4be200 | 1 | 1 |
| 13 | 0x4be0ec | 0x4be11c | 1 | 2 |
| 14 | 0x4be11c | 0x4be11c | 1 | 1 |
| 15 | 0x4be11c | 0x4be18c | 2 | 2 |
| 16 | 0x4be190 | 0x4be1c4 | 1 | 2 |
| 17 | 0x4be204 | 0x4be208 | 1 | 1 |
| 18 | 0x4be1c8 | 0x4be1f4 | 1 | 1 |
| 19 | 0x4be20c | 0x4be224 | 3 | 2 |
| 20 | 0x4be224 | 0x4be224 | 1 | 1 |
| 21 | 0x4be224 | 0x4be290 | 2 | 2 |
| 22 | 0x4be294 | 0x4be2cc | 1 | 2 |
| 23 | 0x4be300 | 0x4be304 | 1 | 1 |
| 24 | 0x4be2d0 | 0x4be2fc | 1 | 1 |
| 25 | 0x4be308 | 0x4be314 | 3 | 2 |
| 26 | 0x4be314 | 0x4be314 | 1 | 1 |
| 27 | 0x4be318 | 0x4be318 | 2 | 1 |
| 28 | 0x4be31c | 0x4be31c | 2 | 1 |
| 29 | 0x4be320 | 0x4be324 | 2 | 2 |
| 30 | 0x4be328 | 0x4be32c | 1 | 1 |
| 31 | 0x4be330 | 0x4be354 | 2 | 2 |
| 32 | 0x4be354 | 0x4be354 | 1 | 1 |
| 33 | 0x4be354 | 0x4be37c | 2 | 2 |
| 34 | 0x4be37c | 0x4be37c | 1 | 1 |
| 35 | 0x4be380 | 0x4be3d8 | 2 | 1 |
| 36 | 0x4be3d8 | 0x4be3d8 | 2 | 2 |
| 37 | 0x4be3e4 | 0x4be3ec | 1 | 1 |
| 38 | 0x4be3fc | 0x4be3fc | 2 | 2 |
| 39 | 0x4be408 | 0x4be410 | 1 | 1 |
| 40 | 0x4be414 | 0x4be424 | 1 | 2 |
| 41 | 0x4be424 | 0x4be424 | 1 | 1 |
| 42 | 0x4be428 | 0x4be438 | 2 | 2 |
| 43 | 0x4be438 | 0x4be438 | 1 | 1 |
| 44 | 0x4be43c | 0x4be440 | 2 | 2 |
| 45 | 0x4be440 | 0x4be440 | 1 | 2 |
| 46 | 0x4be440 | 0x4be440 | 1 | 1 |
| 47 | 0x4be444 | 0x4be448 | 3 | 2 |
| 48 | 0x4be448 | 0x4be448 | 1 | 1 |
| 49 | 0x4be44c | 0x4be458 | 2 | 2 |
| 50 | 0x4be45c | 0x4be45c | 1 | 2 |
| 51 | 0x4be460 | 0x4be478 | 1 | 2 |
| 52 | 0x4be478 | 0x4be478 | 1 | 1 |
| 53 | 0x4be478 | 0x4be4b4 | 2 | 2 |
| 54 | 0x4be4b8 | 0x4be4c0 | 1 | 1 |
| 55 | 0x4be4c4 | 0x4be4d4 | 1 | 1 |
| 56 | 0x4be4d8 | 0x4be4dc | 3 | 1 |
| 57 | 0x4be4e0 | 0x4be4e8 | 2 | 2 |
| 58 | 0x4be4ec | 0x4be4f4 | 1 | 1 |
| 59 | 0x4be4f4 | 0x4be4f4 | 2 | 2 |
| 60 | 0x4be500 | 0x4be508 | 1 | 1 |
| 61 | 0x4be510 | 0x4be510 | 2 | 2 |
| 62 | 0x4be51c | 0x4be524 | 1 | 1 |
| 63 | 0x4be528 | 0x4be548 | 1 | 2 |
| 64 | 0x4be548 | 0x4be548 | 1 | 1 |
| 65 | 0x4be54c | 0x4be558 | 2 | 2 |
| 66 | 0x4be55c | 0x4be584 | 1 | 2 |
| 67 | 0x4be588 | 0x4be598 | 1 | 1 |
| 68 | 0x4be59c | 0x4be5a0 | 4 | 2 |
| 69 | 0x4be5a4 | 0x4be5ac | 1 | 1 |
| 70 | 0x4be5b0 | 0x4be5b4 | 2 | 2 |
| 71 | 0x4be5b8 | 0x4be610 | 1 | 2 |
| 72 | 0x4be610 | 0x4be610 | 1 | 1 |
| 73 | 0x4be614 | 0x4be61c | 2 | 2 |
| 74 | 0x4be61c | 0x4be61c | 1 | 1 |
| 75 | 0x4be620 | 0x4be624 | 2 | 2 |
| 76 | 0x4be624 | 0x4be624 | 1 | 1 |
| 77 | 0x4be628 | 0x4be62c | 2 | 2 |
| 78 | 0x4be630 | 0x4be63c | 1 | 2 |
| 79 | 0x4be640 | 0x4be644 | 1 | 2 |
| 80 | 0x4be648 | 0x4be684 | 1 | 1 |
| 81 | 0x4be688 | 0x4be68c | 5 | 2 |
| 82 | 0x4be690 | 0x4be6c8 | 1 | 1 |
| 83 | 0x4be6cc | 0x4be6e8 | 2 | 2 |
| 84 | 0x4be6e8 | 0x4be6e8 | 1 | 1 |
| 85 | 0x4be6ec | 0x4be6f0 | 2 | 2 |
| 86 | 0x4be6f0 | 0x4be6f0 | 1 | 1 |
| 87 | 0x4be6f4 | 0x4be718 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 54 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x4bde78\n0x4bdeb7"]
    BB1["Block 1\n0x4bdeb8\n0x4bdec7"]
    BB2["Block 2\n0x4bdec8\n0x4bdee7"]
    BB3["Block 3\n0x4bdee8\n0x4bdefb"]
    BB4["Block 4\n0x4bdefc\n0x4bdeff"]
    BB5["Block 5\n0x4bdf00\n0x4bdf4f"]
    BB6["Block 6\n0x4bdf50\n0x4be02b"]
    BB7["Block 7\n0x4be02c\n0x4be053"]
    BB8["Block 8\n0x4be054\n0x4be0eb"]
    BB9["Block 9\n0x4be0ec\n0x4be18f"]
    BB10["Block 10\n0x4be190\n0x4be1c7"]
    BB11["Block 11\n0x4be1c8\n0x4be1f7"]
    BB12["Block 12\n0x4be1f8\n0x4be203"]
    BB13["Block 13\n0x4be204\n0x4be20b"]
    BB14["Block 14\n0x4be20c\n0x4be293"]
    BB15["Block 15\n0x4be294\n0x4be2cf"]
    BB16["Block 16\n0x4be2d0\n0x4be2ff"]
    BB17["Block 17\n0x4be300\n0x4be307"]
    BB18["Block 18\n0x4be308\n0x4be31b"]
    BB19["Block 19\n0x4be31c\n0x4be31f"]
    BB20["Block 20\n0x4be320\n0x4be327"]
    BB21["Block 21\n0x4be328\n0x4be32f"]
    BB22["Block 22\n0x4be330\n0x4be3db"]
    BB23["Block 23\n0x4be3dc\n0x4be3e3"]
    BB24["Block 24\n0x4be3e4\n0x4be3ef"]
    BB25["Block 25\n0x4be3f0\n0x4be3ff"]
    BB26["Block 26\n0x4be400\n0x4be407"]
    BB27["Block 27\n0x4be408\n0x4be413"]
    BB28["Block 28\n0x4be414\n0x4be45b"]
    BB29["Block 29\n0x4be45c\n0x4be45f"]
    BB30["Block 30\n0x4be460\n0x4be4b7"]
    BB31["Block 31\n0x4be4b8\n0x4be4c3"]
    BB32["Block 32\n0x4be4c4\n0x4be4d7"]
    BB33["Block 33\n0x4be4d8\n0x4be4df"]
    BB34["Block 34\n0x4be4e0\n0x4be4eb"]
    BB35["Block 35\n0x4be4ec\n0x4be4f7"]
    BB36["Block 36\n0x4be4f8\n0x4be4ff"]
    BB37["Block 37\n0x4be500\n0x4be50b"]
    BB38["Block 38\n0x4be50c\n0x4be513"]
    BB39["Block 39\n0x4be514\n0x4be51b"]
    BB40["Block 40\n0x4be51c\n0x4be527"]
    BB41["Block 41\n0x4be528\n0x4be55b"]
    BB42["Block 42\n0x4be55c\n0x4be587"]
    BB43["Block 43\n0x4be588\n0x4be59b"]
    BB44["Block 44\n0x4be59c\n0x4be5a3"]
    BB45["Block 45\n0x4be5a4\n0x4be5af"]
    BB46["Block 46\n0x4be5b0\n0x4be5b7"]
    BB47["Block 47\n0x4be5b8\n0x4be62f"]
    BB48["Block 48\n0x4be630\n0x4be63f"]
    BB49["Block 49\n0x4be640\n0x4be647"]
    BB50["Block 50\n0x4be648\n0x4be687"]
    BB51["Block 51\n0x4be688\n0x4be68f"]
    BB52["Block 52\n0x4be690\n0x4be6cb"]
    BB53["Block 53\n0x4be6cc\n0x4be71b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB20
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"UNCONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB44
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB51
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB51
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4bde78 | 0x4bdeb7 | 16 |
| 1 | 0x4bdeb8 | 0x4bdec7 | 4 |
| 2 | 0x4bdec8 | 0x4bdee7 | 8 |
| 3 | 0x4bdee8 | 0x4bdefb | 5 |
| 4 | 0x4bdefc | 0x4bdeff | 1 |
| 5 | 0x4bdf00 | 0x4bdf4f | 20 |
| 6 | 0x4bdf50 | 0x4be02b | 55 |
| 7 | 0x4be02c | 0x4be053 | 10 |
| 8 | 0x4be054 | 0x4be0eb | 38 |
| 9 | 0x4be0ec | 0x4be18f | 41 |
| 10 | 0x4be190 | 0x4be1c7 | 14 |
| 11 | 0x4be1c8 | 0x4be1f7 | 12 |
| 12 | 0x4be1f8 | 0x4be203 | 3 |
| 13 | 0x4be204 | 0x4be20b | 2 |
| 14 | 0x4be20c | 0x4be293 | 34 |
| 15 | 0x4be294 | 0x4be2cf | 15 |
| 16 | 0x4be2d0 | 0x4be2ff | 12 |
| 17 | 0x4be300 | 0x4be307 | 2 |
| 18 | 0x4be308 | 0x4be31b | 5 |
| 19 | 0x4be31c | 0x4be31f | 1 |
| 20 | 0x4be320 | 0x4be327 | 2 |
| 21 | 0x4be328 | 0x4be32f | 2 |
| 22 | 0x4be330 | 0x4be3db | 43 |
| 23 | 0x4be3dc | 0x4be3e3 | 2 |
| 24 | 0x4be3e4 | 0x4be3ef | 3 |
| 25 | 0x4be3f0 | 0x4be3ff | 4 |
| 26 | 0x4be400 | 0x4be407 | 2 |
| 27 | 0x4be408 | 0x4be413 | 3 |
| 28 | 0x4be414 | 0x4be45b | 18 |
| 29 | 0x4be45c | 0x4be45f | 1 |
| 30 | 0x4be460 | 0x4be4b7 | 22 |
| 31 | 0x4be4b8 | 0x4be4c3 | 3 |
| 32 | 0x4be4c4 | 0x4be4d7 | 5 |
| 33 | 0x4be4d8 | 0x4be4df | 2 |
| 34 | 0x4be4e0 | 0x4be4eb | 3 |
| 35 | 0x4be4ec | 0x4be4f7 | 3 |
| 36 | 0x4be4f8 | 0x4be4ff | 2 |
| 37 | 0x4be500 | 0x4be50b | 3 |
| 38 | 0x4be50c | 0x4be513 | 2 |
| 39 | 0x4be514 | 0x4be51b | 2 |
| 40 | 0x4be51c | 0x4be527 | 3 |
| 41 | 0x4be528 | 0x4be55b | 13 |
| 42 | 0x4be55c | 0x4be587 | 11 |
| 43 | 0x4be588 | 0x4be59b | 5 |
| 44 | 0x4be59c | 0x4be5a3 | 2 |
| 45 | 0x4be5a4 | 0x4be5af | 3 |
| 46 | 0x4be5b0 | 0x4be5b7 | 2 |
| 47 | 0x4be5b8 | 0x4be62f | 30 |
| 48 | 0x4be630 | 0x4be63f | 4 |
| 49 | 0x4be640 | 0x4be647 | 2 |
| 50 | 0x4be648 | 0x4be687 | 16 |
| 51 | 0x4be688 | 0x4be68f | 2 |
| 52 | 0x4be690 | 0x4be6cb | 15 |
| 53 | 0x4be6cc | 0x4be71b | 20 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 15 | 19 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 21 | 25 |
| 25 | 26 |
| 25 | 27 |
| 29 | 30 |
| 29 | 31 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 42 | 44 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 50 | 51 |
| 53 | 54 |
| 53 | 55 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 59 | 61 |
| 61 | 62 |
| 61 | 63 |
| 63 | 64 |
| 63 | 65 |
| 65 | 66 |
| 66 | 67 |
| 57 | 68 |
| 68 | 69 |
| 68 | 70 |
| 70 | 71 |
| 71 | 72 |
| 71 | 73 |
| 73 | 74 |
| 73 | 75 |
| 75 | 76 |
| 75 | 77 |
| 77 | 78 |
| 78 | 79 |
| 79 | 80 |
| 70 | 81 |
| 81 | 82 |
| 81 | 83 |
| 83 | 84 |
| 83 | 85 |
| 85 | 86 |
| 85 | 87 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pHeli | CHeli * |
| parameter | Distance | float |
| parameter | Orientation | float |
| parameter | bSlowDownAtTarget | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (const, 0xa9, 4) |

## Call Graph

```mermaid
flowchart LR
    FlyAIHeliInCertainDirection["FlyAIHeliInCertainDirection"]
    SteerAICarWithPhysics_OnlyMission_caller["SteerAICarWithPhysics_OnlyMission"]
    SteerAICarWithPhysics_OnlyMission_caller --> FlyAIHeliInCertainDirection
    SteerAIHeliFlyingAwayFromPlayer_caller["SteerAIHeliFlyingAwayFromPlayer"]
    SteerAIHeliFlyingAwayFromPlayer_caller --> FlyAIHeliInCertainDirection
    SteerAIHeliToFollowEntity_caller["SteerAIHeliToFollowEntity"]
    SteerAIHeliToFollowEntity_caller --> FlyAIHeliInCertainDirection
    SteerAIHeliToLand_caller["SteerAIHeliToLand"]
    SteerAIHeliToLand_caller --> FlyAIHeliInCertainDirection
    GetAIHeliToAttackPlayer_caller["GetAIHeliToAttackPlayer"]
    GetAIHeliToAttackPlayer_caller --> FlyAIHeliInCertainDirection
    SteerAIHeliAsPoliceHeli_caller["SteerAIHeliAsPoliceHeli"]
    SteerAIHeliAsPoliceHeli_caller --> FlyAIHeliInCertainDirection
    GetAIHeliToFlyInDirection_caller["GetAIHeliToFlyInDirection"]
    GetAIHeliToFlyInDirection_caller --> FlyAIHeliInCertainDirection
    SteerAIHeliTowardsTargetCoors_caller["SteerAIHeliTowardsTargetCoors"]
    SteerAIHeliTowardsTargetCoors_caller --> FlyAIHeliInCertainDirection
    None_callee[""]
    FlyAIHeliInCertainDirection -->|"call"| None_callee
    cosf_callee["cosf"]
    FlyAIHeliInCertainDirection -->|"call"| cosf_callee
    sinf_callee["sinf"]
    FlyAIHeliInCertainDirection -->|"call"| sinf_callee
    Normalise_callee["Normalise"]
    FlyAIHeliInCertainDirection -->|"call"| Normalise_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    FlyAIHeliInCertainDirection -->|"call"| ProcessLineOfSight_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    FlyAIHeliInCertainDirection -->|"call"| ProcessLineOfSight_callee
    Normalise_callee["Normalise"]
    FlyAIHeliInCertainDirection -->|"call"| Normalise_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    FlyAIHeliInCertainDirection -->|"call"| ProcessLineOfSight_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    FlyAIHeliInCertainDirection -->|"call"| ProcessLineOfSight_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    FlyAIHeliInCertainDirection -->|"call"| ProcessLineOfSight_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    FlyAIHeliInCertainDirection -->|"call"| ProcessLineOfSight_callee
    GetATanOfXY_callee["GetATanOfXY"]
    FlyAIHeliInCertainDirection -->|"call"| GetATanOfXY_callee
    rand_callee["rand"]
    FlyAIHeliInCertainDirection -->|"call"| rand_callee
    None_callee[""]
    FlyAIHeliInCertainDirection -->|"call"| None_callee
    None_callee[""]
    FlyAIHeliInCertainDirection -->|"call"| None_callee
    None_callee[""]
    FlyAIHeliInCertainDirection -->|"call"| None_callee
    None_callee[""]
    FlyAIHeliInCertainDirection -->|"call"| None_callee
    Normalise_callee["Normalise"]
    FlyAIHeliInCertainDirection -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAICarWithPhysics_OnlyMission` | `CCarCtrl` | `0x4b67d8` |
| `SteerAIHeliFlyingAwayFromPlayer` | `CCarCtrl` | `0x4baedc` |
| `SteerAIHeliToFollowEntity` | `CCarCtrl` | `0x4baaf8` |
| `SteerAIHeliToLand` | `CCarCtrl` | `0x4bb534` |
| `GetAIHeliToAttackPlayer` | `CCarCtrl` | `0x4ba92c` |
| `SteerAIHeliAsPoliceHeli` | `CCarCtrl` | `0x4badcc` |
| `GetAIHeliToFlyInDirection` | `CCarCtrl` | `0x4baae4` |
| `SteerAIHeliTowardsTargetCoors` | `CCarCtrl` | `0x4b9acc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4bdebc` | No | No |  |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x4bdf9c` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x4bdfa8` | No | Yes | sinf |
| `Normalise` | `CVector` | `0x32b8a0` | `0x4bdfc0` | No | Yes | Normalise |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x4be024` | No | Yes | ProcessLineOfSight |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x4be0e4` | No | Yes | ProcessLineOfSight |
| `Normalise` | `CVector` | `0x32b8a0` | `0x4be100` | No | Yes | Normalise |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x4be188` | No | Yes | ProcessLineOfSight |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x4be1c0` | No | Yes | ProcessLineOfSight |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x4be288` | No | Yes | ProcessLineOfSight |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x4be2c8` | No | Yes | ProcessLineOfSight |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4be338` | No | Yes | GetATanOfXY |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4be390` | No | Yes | rand |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4be3c4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4be4a8` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4be5a4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4be5e4` | No | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x4be6a4` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871580` | — | — | INDIRECTION | No | Yes |
| `0x8b3540` | — | — | DATA | No | Yes |
| `0x4baaa8` | CCarCtrl::GetAIHeliToAttackPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bac48` | CCarCtrl::SteerAIHeliToFollowEntity | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4baeb0` | CCarCtrl::SteerAIHeliAsPoliceHeli | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb5b0` | CCarCtrl::SteerAIHeliToLand | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9b54` | CCarCtrl::SteerAIHeliTowardsTargetCoors | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4baaf4` | CCarCtrl::GetAIHeliToFlyInDirection | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4baf64` | CCarCtrl::SteerAIHeliFlyingAwayFromPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b7134` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

